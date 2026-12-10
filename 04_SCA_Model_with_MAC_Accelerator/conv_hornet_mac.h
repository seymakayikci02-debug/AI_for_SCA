#ifndef CONV_HORNET_MAC_H_
#define CONV_HORNET_MAC_H_

#include <stdint.h>
#include "tensorflow/lite/kernels/internal/reference/integer_ops/conv.h"

namespace tflite {
namespace reference_integer_ops {

namespace hornet_mac {

constexpr uintptr_t BASE = 0x20000000u;

static volatile uint32_t* const control =
    reinterpret_cast<volatile uint32_t*>(BASE + 0x0000);
static volatile uint32_t* const length =
    reinterpret_cast<volatile uint32_t*>(BASE + 0x0004);
static volatile uint32_t* const status =
    reinterpret_cast<volatile uint32_t*>(BASE + 0x0008);
static volatile uint32_t* const result =
    reinterpret_cast<volatile uint32_t*>(BASE + 0x0010);
static volatile uint32_t* const activation =
    reinterpret_cast<volatile uint32_t*>(BASE + 0x1000);
static volatile uint32_t* const weight =
    reinterpret_cast<volatile uint32_t*>(BASE + 0x2000);

inline uint32_t PackWeights(int8_t w0, int8_t w1,
                            int8_t w2, int8_t w3) {
    return static_cast<uint32_t>(static_cast<uint8_t>(w0)) |
          (static_cast<uint32_t>(static_cast<uint8_t>(w1)) << 8) |
          (static_cast<uint32_t>(static_cast<uint8_t>(w2)) << 16) |
          (static_cast<uint32_t>(static_cast<uint8_t>(w3)) << 24);
}

inline int64_t ReadResult(int lane) {
    uint32_t low = result[2 * lane];
    uint32_t high = result[2 * lane + 1];
    return static_cast<int64_t>(
        (static_cast<uint64_t>(high) << 32) | low);
}

inline bool WaitDone() {
    uint32_t timeout = 100000;
    while (!(*status & 1u)) {
        if (--timeout == 0)
            return false;
    }
    return true;
}

}  // namespace hornet_mac

inline bool TryHornetConvPerChannel(
    const ConvParams& params,
    const int32_t* output_multiplier,
    const int32_t* output_shift,
    const RuntimeShape& input_shape,
    const int16_t* input_data,
    const RuntimeShape& filter_shape,
    const int8_t* filter_data,
    const RuntimeShape& bias_shape,
    const int64_t* bias_data,
    const RuntimeShape& output_shape,
    int16_t* output_data) {

    // Tensor dimensions
    if (input_shape.DimensionsCount() != 4 ||
        filter_shape.DimensionsCount() != 4 ||
        output_shape.DimensionsCount() != 4)
        return false;

    const int batches = input_shape.Dims(0);
    const int input_height = input_shape.Dims(1);
    const int input_width = input_shape.Dims(2);
    const int input_depth = input_shape.Dims(3);

    const int output_height = output_shape.Dims(1);
    const int output_width = output_shape.Dims(2);
    const int output_depth = output_shape.Dims(3);

    const int filter_height = filter_shape.Dims(1);
    const int filter_width = filter_shape.Dims(2);
    const int filter_input_depth = filter_shape.Dims(3);

    const int N = filter_height * filter_width *
                  filter_input_depth;

    // Unsupported configurations use the software kernel
    if (N < 16 || N > 512 ||
        input_depth != filter_input_depth ||
        output_depth < 4 || output_depth % 4 != 0 ||
        filter_shape.Dims(0) != output_depth ||
        output_shape.Dims(0) != batches ||
        (bias_data && bias_shape.FlatSize() != output_depth))
        return false;

    // Do not overwrite a running accelerator
    if (*hornet_mac::status & 2u)
        return false;

    const int stride_width = params.stride_width;
    const int stride_height = params.stride_height;
    const int dilation_width = params.dilation_width_factor;
    const int dilation_height = params.dilation_height_factor;
    const int pad_width = params.padding_values.width;
    const int pad_height = params.padding_values.height;

    const int32_t activation_min =
        params.quantized_activation_min;
    const int32_t activation_max =
        params.quantized_activation_max;

    *hornet_mac::length = N;

    // Process four output channels together
    for (int out_c = 0; out_c < output_depth; out_c += 4) {

        // Four contiguous filters in OHWI layout
        const int8_t* w0 = filter_data + (out_c + 0) * N;
        const int8_t* w1 = filter_data + (out_c + 1) * N;
        const int8_t* w2 = filter_data + (out_c + 2) * N;
        const int8_t* w3 = filter_data + (out_c + 3) * N;

        // Load weights ONCE for all output positions
        for (int i = 0; i < N; ++i) {
            hornet_mac::weight[i] =
                hornet_mac::PackWeights(
                    w0[i], w1[i], w2[i], w3[i]);
        }

        for (int batch = 0; batch < batches; ++batch) {
            for (int out_y = 0; out_y < output_height; ++out_y) {
                const int in_y_origin =
                    out_y * stride_height - pad_height;

                for (int out_x = 0; out_x < output_width; ++out_x) {
                    const int in_x_origin =
                        out_x * stride_width - pad_width;

                    int index = 0;

                    // Load the current activation window
                    for (int fy = 0; fy < filter_height; ++fy) {
                        const int in_y =
                            in_y_origin + fy * dilation_height;

                        for (int fx = 0; fx < filter_width; ++fx) {
                            const int in_x =
                                in_x_origin + fx * dilation_width;

                            const bool inside =
                                in_x >= 0 && in_x < input_width &&
                                in_y >= 0 && in_y < input_height;

                            if (inside) {
                                const int16_t* src =
                                    input_data + Offset(
                                        input_shape, batch,
                                        in_y, in_x, 0);

                                for (int ic = 0;
                                     ic < filter_input_depth; ++ic) {
                                    hornet_mac::activation[index++] =
                                        static_cast<uint16_t>(src[ic]);
                                }
                            } else {
                                // Zero padding
                                for (int ic = 0;
                                     ic < filter_input_depth; ++ic) {
                                    hornet_mac::activation[index++] = 0;
                                }
                            }
                        }
                    }

                    // Start four parallel dot products
                    *hornet_mac::control = 1u;

                    if (!hornet_mac::WaitDone())
                        return false;

                    // Output pointer for four adjacent channels
                    int16_t* dst = output_data + Offset(
                        output_shape, batch, out_y, out_x, out_c);

                    for (int lane = 0; lane < 4; ++lane) {
                        const int channel = out_c + lane;

                        int64_t acc = hornet_mac::ReadResult(lane);

                        // Original bias operation
                        if (bias_data)
                            acc += bias_data[channel];

                        // Original TFLite requantization
                        int32_t scaled_acc =
                            MultiplyByQuantizedMultiplier(
                                acc,
                                output_multiplier[channel],
                                output_shift[channel]);

                        // Original activation clipping
                        scaled_acc =
                            std::max(scaled_acc, activation_min);
                        scaled_acc =
                            std::min(scaled_acc, activation_max);

                        dst[lane] = static_cast<int16_t>(scaled_acc);
                    }
                }
            }
        }
    }
    return true;
}

// Accelerated kernel with software fallback
inline void ConvPerChannelHornet(
    const ConvParams& params,
    const int32_t* output_multiplier,
    const int32_t* output_shift,
    const RuntimeShape& input_shape,
    const int16_t* input_data,
    const RuntimeShape& filter_shape,
    const int8_t* filter_data,
    const RuntimeShape& bias_shape,
    const int64_t* bias_data,
    const RuntimeShape& output_shape,
    int16_t* output_data) {

    if (TryHornetConvPerChannel(
            params, output_multiplier, output_shift,
            input_shape, input_data,
            filter_shape, filter_data,
            bias_shape, bias_data,
            output_shape, output_data)) {
        return;
    }

    // Original software implementation
    ConvPerChannel(
        params, output_multiplier, output_shift,
        input_shape, input_data,
        filter_shape, filter_data,
        bias_shape, bias_data,
        output_shape, output_data);
}

}  // namespace reference_integer_ops
}  // namespace tflite

#endif  // CONV_HORNET_MAC_H_