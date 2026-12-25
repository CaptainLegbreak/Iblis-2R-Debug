// iblis: lang:c
// vpx_dsp/x86/vpx_subpixel_8t_intrin_ssse3.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>

typedef int16_t InterpKernel[8];
void filter_horiz_w4_ssse3(const uint8_t *src_ptr, ptrdiff_t src_pitch, uint8_t *dst, const int16_t *filter);   // 0x0000000144305A90
void transpose4x4_to_dst(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride);   // 0x0000000144305D60

// 0x0000000144305EB0
void scaledconvolve_horiz_w4(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const InterpKernel *x_filters, int x0_q4, int x_step_q4, int w, int h) {
  __declspec(align(16)) uint8_t temp[4 * 4];
  int x, y, z;
  src -= 8 / 2 - 1;
  for (y = 0; y < h; y += 4) {
    int x_q4 = x0_q4;
    for (x = 0; x < w; x += 4) {
      for (z = 0; z < 4; ++z) {
        const uint8_t *const src_x = &src[x_q4 >> 4];
        const int16_t *const x_filter = x_filters[x_q4 & ((1 << 4) - 1)];
        if (x_q4 & ((1 << 4) - 1)) {
          filter_horiz_w4_ssse3(src_x, src_stride, temp + (z * 4), x_filter);
        } else {
          int i;
          for (i = 0; i < 4; ++i) {
            temp[z * 4 + i] = src_x[i * src_stride + 3];
          }
        }
        x_q4 += x_step_q4;
      }
      transpose4x4_to_dst(temp, 4, dst + x, dst_stride);
    }
    src += src_stride * 4;
    dst += dst_stride * 4;
  }
}
