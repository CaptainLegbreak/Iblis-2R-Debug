// iblis: lang:c
// vpx_dsp/intrapred.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>



// 0x000000014430B2C0
void d135_predictor(uint8_t *dst, ptrdiff_t stride, int bs, const uint8_t *above, const uint8_t *left) {
  int i;
  uint8_t border[32 + 32 - 1];
  for (i = 0; i < bs - 2; ++i) {
    border[i] = (((left[bs - 3 - i]) + 2 * (left[bs - 2 - i]) + (left[bs - 1 - i]) + 2) >> 2);
  }
  border[bs - 2] = (((above[-1]) + 2 * (left[0]) + (left[1]) + 2) >> 2);
  border[bs - 1] = (((left[0]) + 2 * (above[-1]) + (above[0]) + 2) >> 2);
  border[bs - 0] = (((above[-1]) + 2 * (above[0]) + (above[1]) + 2) >> 2);
  for (i = 0; i < bs - 2; ++i) {
    border[bs + 1 + i] = (((above[i]) + 2 * (above[i + 1]) + (above[i + 2]) + 2) >> 2);
  }
  for (i = 0; i < bs; ++i) {
    memcpy(dst + i * stride, border + bs - 1 - i, bs);
  }
}
