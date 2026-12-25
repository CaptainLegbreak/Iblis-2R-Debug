// iblis: lang:c
// vpx_dsp/intrapred.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>



// 0x000000014430A9E0
void d207_predictor(uint8_t *dst, ptrdiff_t stride, int bs, const uint8_t *above, const uint8_t *left) {
  int r, c;
  (void)above;
  for (r = 0; r < bs - 1; ++r) dst[r * stride] = (((left[r]) + (left[r + 1]) + 1) >> 1);
  dst[(bs - 1) * stride] = left[bs - 1];
  dst++;
  for (r = 0; r < bs - 2; ++r)
    dst[r * stride] = (((left[r]) + 2 * (left[r + 1]) + (left[r + 2]) + 2) >> 2);
  dst[(bs - 2) * stride] = (((left[bs - 2]) + 2 * (left[bs - 1]) + (left[bs - 1]) + 2) >> 2);
  dst[(bs - 1) * stride] = left[bs - 1];
  dst++;
  for (c = 0; c < bs - 2; ++c) dst[(bs - 1) * stride + c] = left[bs - 1];
  for (r = bs - 2; r >= 0; --r)
    for (c = 0; c < bs - 2; ++c)
      dst[r * stride + c] = dst[(r + 1) * stride + c - 2];
}
