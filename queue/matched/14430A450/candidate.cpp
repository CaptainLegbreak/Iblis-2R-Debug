// iblis: lang:c
// vpx_dsp/intrapred.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>



// 0x000000014430A450
void vpx_he_predictor_4x4_c(uint8_t *dst, ptrdiff_t stride, const uint8_t *above, const uint8_t *left) {
  const int H = above[-1];
  const int I = left[0];
  const int J = left[1];
  const int K = left[2];
  const int L = left[3];
  memset(dst + stride * 0, (((H) + 2 * (I) + (J) + 2) >> 2), 4);
  memset(dst + stride * 1, (((I) + 2 * (J) + (K) + 2) >> 2), 4);
  memset(dst + stride * 2, (((J) + 2 * (K) + (L) + 2) >> 2), 4);
  memset(dst + stride * 3, (((K) + 2 * (L) + (L) + 2) >> 2), 4);
}
