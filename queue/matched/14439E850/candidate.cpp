// iblis: lang:c
// vpx_dsp/x86/loopfilter_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>

void vpx_lpf_horizontal_8_sse2(unsigned char *s, int p, const unsigned char *_blimit, const unsigned char *_limit, const unsigned char *_thresh);   // 0x0000000144397950
// iblis: differs this is the library's own prototype
void transpose(unsigned char *src[], int in_p, unsigned char *dst[], int out_p, int num_8x8_to_transpose);   // 0x000000014439F1D0

// 0x000000014439E850
void vpx_lpf_vertical_8_sse2(unsigned char *s, int p, const unsigned char *blimit, const unsigned char *limit, const unsigned char *thresh) {
  __declspec(align(8)) unsigned char t_dst[8 * 8];
  unsigned char *src[1];
  unsigned char *dst[1];
  src[0] = s - 4;
  dst[0] = t_dst;
  transpose(src, p, dst, 8, 1);
  vpx_lpf_horizontal_8_sse2(t_dst + 4 * 8, 8, blimit, limit, thresh);
  src[0] = t_dst;
  dst[0] = s - 4;
  transpose(src, 8, dst, p, 1);
}
