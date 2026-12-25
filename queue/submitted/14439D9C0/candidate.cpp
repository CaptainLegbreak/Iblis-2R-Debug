// iblis: lang:c
// vpx_dsp/x86/loopfilter_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>

void vpx_lpf_horizontal_edge_8_sse2(unsigned char *s, int p, const unsigned char *_blimit, const unsigned char *_limit, const unsigned char *_thresh);   // 0x000000014439BEA0
// iblis: differs this is the library's own prototype
void transpose(unsigned char *src[], int in_p, unsigned char *dst[], int out_p, int num_8x8_to_transpose);   // 0x000000014439F1D0

// 0x000000014439D9C0
void vpx_lpf_vertical_16_sse2(unsigned char *s, int p, const unsigned char *blimit, const unsigned char *limit, const unsigned char *thresh) {
  __declspec(align(8)) unsigned char t_dst[8 * 16];
  unsigned char *src[2];
  unsigned char *dst[2];
  src[0] = s - 8;
  src[1] = s;
  dst[0] = t_dst;
  dst[1] = t_dst + 8 * 8;
  transpose(src, p, dst, 8, 2);
  vpx_lpf_horizontal_edge_8_sse2(t_dst + 8 * 8, 8, blimit, limit, thresh);
  src[0] = t_dst;
  src[1] = t_dst + 8 * 8;
  dst[0] = s - 8;
  dst[1] = s;
  transpose(src, 8, dst, p, 2);
}
