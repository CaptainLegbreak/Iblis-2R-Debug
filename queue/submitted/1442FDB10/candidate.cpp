// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <immintrin.h>
#include <windows.h>

// 0x00000001442FDB10
int16_t vpx_int_pro_col_c(const uint8_t *ref, const int width) {
  int idx;
  int16_t sum = 0;
  for (idx = 0; idx < width; ++idx) sum += ref[idx];
  return sum;
}
