#include <stdint.h>
#include <stddef.h>
#include <string.h>

#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include "tensorflow/lite/micro/micro_interpreter.h"
#include "tensorflow/lite/schema/schema_generated.h"

#include "model_16x8_data.h"
#include "test_data_256shard_1trace.h"

#ifndef TEST_OUTPUT_SIZE
#define TEST_OUTPUT_SIZE 256
#endif

constexpr int kTensorArenaSize = 64 * 1024 * 1024;
alignas(16) static uint8_t tensor_arena[kTensorArenaSize];

extern "C" uint32_t begin_signature;

#define SIG_DONE              0xC0DECAFEu
#define SIG_STAGE_START       0x11110000u
#define SIG_STAGE_MODEL       0x11110001u
#define SIG_STAGE_ALLOC       0x11110002u
#define SIG_STAGE_READY       0x11110003u
#define SIG_STAGE_INVOKE      0x11110004u

#define SIG_ERROR_MODEL       0xBAD00001u
#define SIG_ERROR_ALLOC       0xBAD00002u
#define SIG_ERROR_INPUT       0xBAD00003u
#define SIG_ERROR_OUTPUT      0xBAD00004u
#define SIG_ERROR_INVOKE      0xBAD00005u
#define SIG_ERROR_DATA_PTR    0xBAD00006u
#define SIG_ERROR_DIMS        0xBAD00007u

static volatile uint32_t* sig_ptr() {
  return (volatile uint32_t*)(&begin_signature);
}

static void halt_forever() {
  while (1) {
    asm volatile("nop");
  }
}

static int tensor_size_safe(const TfLiteTensor* tensor) {
  if (tensor == nullptr || tensor->dims == nullptr) {
    return 0;
  }

  int size = 1;
  for (int i = 0; i < tensor->dims->size; i++) {
    size *= tensor->dims->data[i];
  }

  return size;
}

static int argmax_float(const float* data, int n) {
  int best_i = 0;
  float best_v = data[0];

  for (int i = 1; i < n; i++) {
    if (data[i] > best_v) {
      best_v = data[i];
      best_i = i;
    }
  }

  return best_i;
}

int main() {
  volatile uint32_t* sig = sig_ptr();

  for (int i = 0; i < 2048; i++) {
    sig[i] = 0;
  }

  sig[0] = SIG_STAGE_START;

  const tflite::Model* model = tflite::GetModel(tflite_16x8_model_tflite);

  sig[0] = SIG_STAGE_MODEL;

  if (model->version() != TFLITE_SCHEMA_VERSION) {
    sig[0] = SIG_ERROR_MODEL;
    sig[1] = (uint32_t)model->version();
    sig[2] = (uint32_t)TFLITE_SCHEMA_VERSION;
    halt_forever();
  }

  tflite::MicroMutableOpResolver<32> resolver;

  resolver.AddConv2D();
  resolver.AddDepthwiseConv2D();
  resolver.AddFullyConnected();
  resolver.AddMaxPool2D();
  resolver.AddAveragePool2D();
  resolver.AddReshape();
  resolver.AddSoftmax();
  resolver.AddQuantize();
  resolver.AddDequantize();
  resolver.AddAdd();
  resolver.AddMul();
  resolver.AddPad();
  resolver.AddSqueeze();
  resolver.AddMean();
  resolver.AddExpandDims();

  tflite::MicroInterpreter interpreter(
      model,
      resolver,
      tensor_arena,
      kTensorArenaSize
  );

  sig[0] = SIG_STAGE_ALLOC;

  if (interpreter.AllocateTensors() != kTfLiteOk) {
    sig[0] = SIG_ERROR_ALLOC;
    halt_forever();
  }

  TfLiteTensor* input = interpreter.input(0);
  TfLiteTensor* output = interpreter.output(0);

  if (input == nullptr || output == nullptr) {
    sig[0] = SIG_ERROR_DIMS;
    sig[1] = 1;
    halt_forever();
  }

  int input_len = tensor_size_safe(input);
  int output_len = tensor_size_safe(output);

  if (input_len == 0) {
    input_len = INPUT_SIZE;
  }

  if (output_len == 0) {
    output_len = TEST_OUTPUT_SIZE;
  }

  sig[0] = SIG_STAGE_READY;
  sig[1] = (uint32_t)input_len;
  sig[2] = (uint32_t)output_len;
  sig[3] = (uint32_t)NUM_TEST_SAMPLES;
  sig[4] = (uint32_t)input->type;
  sig[5] = (uint32_t)output->type;
  sig[6] = (uint32_t)(uintptr_t)input->data.f;
  sig[7] = (uint32_t)(uintptr_t)output->data.f;
  sig[8] = (input->dims != nullptr) ? 1u : 0u;
  sig[9] = (output->dims != nullptr) ? 1u : 0u;

  if (input_len != INPUT_SIZE) {
    sig[0] = SIG_ERROR_INPUT;
    sig[1] = (uint32_t)input_len;
    sig[2] = (uint32_t)INPUT_SIZE;
    halt_forever();
  }

  if (output_len != TEST_OUTPUT_SIZE) {
    sig[0] = SIG_ERROR_OUTPUT;
    sig[1] = (uint32_t)output_len;
    sig[2] = (uint32_t)TEST_OUTPUT_SIZE;
    halt_forever();
  }

  float* input_data = input->data.f;
  float* output_data = output->data.f;

  if (input_data == nullptr) {
    sig[0] = SIG_ERROR_DATA_PTR;
    sig[1] = 5;
    halt_forever();
  }

  if (output_data == nullptr) {
    sig[0] = SIG_ERROR_DATA_PTR;
    sig[1] = 6;
    halt_forever();
  }

  uint32_t correct = 0;
  uint32_t last_pred = 0;

  for (uint32_t sample = 0; sample < NUM_TEST_SAMPLES; sample++) {
    memcpy(input_data, g_test_x[sample], INPUT_SIZE * sizeof(float));

    sig[0] = SIG_STAGE_INVOKE;
    sig[1] = sample;

    if (interpreter.Invoke() != kTfLiteOk) {
      sig[0] = SIG_ERROR_INVOKE;
      sig[1] = sample;
      halt_forever();
    }

    int pred = argmax_float(output_data, TEST_OUTPUT_SIZE);

    last_pred = (uint32_t)pred;

    if ((uint32_t)pred == (uint32_t)g_test_y[sample]) {
      correct++;
    }

    sig[1] = correct;
    sig[2] = sample + 1;
    sig[3] = last_pred;
  }

  uint32_t acc_x10000 =
      (uint32_t)(((uint64_t)correct * 10000u) / NUM_TEST_SAMPLES);

  sig[0] = SIG_DONE;
  sig[1] = correct;
  sig[2] = NUM_TEST_SAMPLES;
  sig[3] = acc_x10000;
  sig[4] = last_pred;

  halt_forever();
  return 0;
}