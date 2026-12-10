#include <stdint.h>

#ifndef BENCH_HW
#define BENCH_HW 0
#endif

#define N       256
#define LANES   4
#define WINDOWS 8

extern "C" uint32_t begin_signature[];

volatile uint32_t* const sig = begin_signature;


// Accelerator memory map

#define MAC_BASE 0x20000000u

#define REG32(addr) \
    (*(volatile uint32_t*)(addr))

#define MAC_CONTROL REG32(MAC_BASE + 0x0000)
#define MAC_LENGTH  REG32(MAC_BASE + 0x0004)
#define MAC_STATUS  REG32(MAC_BASE + 0x0008)

volatile uint32_t* const MAC_RESULT =
    (volatile uint32_t*)(MAC_BASE + 0x0010);

volatile uint32_t* const MAC_ACT =
    (volatile uint32_t*)(MAC_BASE + 0x1000);

volatile uint32_t* const MAC_WEIGHT =
    (volatile uint32_t*)(MAC_BASE + 0x2000);


// Input activations and weights

static int16_t activation[WINDOWS][N];

static int8_t weight[LANES][N];

static int64_t software_result[WINDOWS][LANES];

static int64_t hardware_result[WINDOWS][LANES];


// Independently calculated reference results

static const int64_t expected[WINDOWS][LANES] = {

    {370120, 470633, 236586, -70901},
    {201819, 484283, 432187,  45531},
    { 82670, 285965, 415820, 211115},
    { 80257, 284255, 414813, 210811},
    { 34836, 201649, 295022, 314955},
    { 58023, 107779, 345215, 248091},
    { 30010,  76373, 310416, 209899},
    { 27597,  74663, 309409, 209595}

};


// Generate deterministic test data

void initialize_data()
{
    for (int p = 0; p < WINDOWS; p++) {

        for (int i = 0; i < N; i++) {

            activation[p][i] =
                (i * 73 + p * 19) % 1024 - 512;

        }
    }

    for (int j = 0; j < LANES; j++) {

        for (int i = 0; i < N; i++) {

            weight[j][i] =
                (i * 13 + j * 37) % 255 - 127;

        }
    }
}


// Signature marker for Verilator

static inline void mark(uint32_t value)
{
    asm volatile("" ::: "memory");

    sig[0] = value;

    asm volatile("" ::: "memory");
}


// Original software dot-product kernel

__attribute__((noinline))
void software_kernel(

    const int16_t* input,

    const int8_t weights[LANES][N],

    int64_t* output

)
{
    for (int j = 0; j < LANES; j++) {

        int64_t acc = 0;

        for (int i = 0; i < N; i++) {

            int32_t product =
                (int32_t)input[i] *
                (int32_t)weights[j][i];

            acc += product;

        }

        output[j] = acc;

    }
}


// Load four weight vectors into accelerator RAM

__attribute__((noinline))
void load_weights()
{
    for (int i = 0; i < N; i++) {

        uint32_t packed =

            ((uint32_t)(uint8_t)weight[0][i])       |

            ((uint32_t)(uint8_t)weight[1][i] << 8)  |

            ((uint32_t)(uint8_t)weight[2][i] << 16) |

            ((uint32_t)(uint8_t)weight[3][i] << 24);

        MAC_WEIGHT[i] = packed;

    }
}


// Load one activation vector

__attribute__((noinline))
void load_activations(const int16_t* input)
{
    for (int i = 0; i < N; i++) {

        MAC_ACT[i] = (uint16_t)input[i];

    }
}


// Read one signed 64-bit result

int64_t read_result(int lane)
{
    uint32_t low  = MAC_RESULT[2 * lane];

    uint32_t high = MAC_RESULT[2 * lane + 1];

    uint64_t result =
        ((uint64_t)high << 32) | low;

    return (int64_t)result;
}


// Accelerator-assisted dot-product kernel

__attribute__((noinline))
bool hardware_kernel(

    const int16_t* input,

    int64_t* output

)
{
    load_activations(input);

    MAC_LENGTH = N;

    // Bit 0 = START
    // Bit 1 = preserve accumulator

    MAC_CONTROL = 1;

    // Wait for DONE

    uint32_t timeout = 100000;

    while (!(MAC_STATUS & 1u)) {

        if (--timeout == 0)
            return false;

    }

    for (int j = 0; j < LANES; j++) {

        output[j] = read_result(j);

    }

    return true;
}


// Main benchmark

int main()
{
    initialize_data();

    sig[4] = N;
    sig[5] = LANES;
    sig[6] = WINDOWS;

    sig[7] = N * LANES * WINDOWS;


    // ===================================
    // SOFTWARE BENCHMARK
    // ===================================

    mark(0x11110001u);

    for (int p = 0; p < WINDOWS; p++) {

        software_kernel(

            activation[p],

            weight,

            software_result[p]

        );

    }

    mark(0x11110002u);


    // Verify software results

    for (int p = 0; p < WINDOWS; p++) {

        for (int j = 0; j < LANES; j++) {

            if (software_result[p][j]
                != expected[p][j]) {

                sig[8] = p;
                sig[9] = j;

                mark(0xBAD00001u);

                return 1;

            }
        }
    }


#if BENCH_HW

    // ===================================
    // HARDWARE BENCHMARK
    // ===================================

    mark(0x22220001u);


    // Weights are loaded only once

    load_weights();


    for (int p = 0; p < WINDOWS; p++) {

        if (!hardware_kernel(

                activation[p],

                hardware_result[p]

            )) {

            sig[8] = p;

            mark(0xBAD00002u);

            return 2;

        }
    }

    mark(0x22220002u);


    // Verify hardware results

    for (int p = 0; p < WINDOWS; p++) {


        for (int j = 0; j < LANES; j++) {

            if (hardware_result[p][j]
                != software_result[p][j]) {

                sig[8] = p;
                sig[9] = j;

                mark(0xBAD00003u);

                return 3;

            }
        }
    }

#endif

    mark(0xC0DECAFEu);

    return 0;
}
