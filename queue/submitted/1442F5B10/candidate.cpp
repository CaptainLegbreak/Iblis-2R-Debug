// iblis: lang:c
// vp8/common/mfqe.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>



// 0x00000001442F5B10
void filter_by_weight(unsigned char *src, int src_stride, unsigned char *dst, int dst_stride, int block_size, int src_weight) {
  int dst_weight = (1 << 4) - src_weight;
  int rounding_bit = 1 << (4 - 1);
  int r, c;
  for (r = 0; r < block_size; ++r) {
    for (c = 0; c < block_size; ++c) {
      dst[c] = (src[c] * src_weight + dst[c] * dst_weight + rounding_bit) >>
               4;
    }
    src += src_stride;
    dst += dst_stride;
  }
}
