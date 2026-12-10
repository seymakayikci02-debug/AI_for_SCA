#ifndef TEST_DATA_H_
#define TEST_DATA_H_

#include <stdint.h>

#define NUM_TEST_SAMPLES 256
#define INPUT_SIZE 20000

extern const float g_test_x[NUM_TEST_SAMPLES][INPUT_SIZE];
extern const uint8_t g_test_y[NUM_TEST_SAMPLES];

#endif
