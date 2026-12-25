// iblis: lang:c
// vpx_dsp/x86/loopfilter_sse2.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>

void vpx_lpf_horizontal_4_dual_sse2(unsigned char *s, int p, const unsigned char *_blimit0, const unsigned char *_limit0, const unsigned char *_thresh0, const unsigned char *_blimit1, const unsigned char *_limit1, const unsigned char *_thresh1);   // 0x0000000144397090
// iblis: differs this is the library's own prototype
void transpose8x16(unsigned char *in0, unsigned char *in1, int in_p, unsigned char *out, int out_p);   // 0x000000014439EC50
void transpose(unsigned char *src[], int in_p, unsigned char *dst[], int out_p, int num_8x8_to_transpose);   // 0x000000014439F1D0

// 0x000000014439E6E0
void vpx_lpf_vertical_4_dual_sse2(uint8_t *s, int p, const uint8_t *blimit0, const uint8_t *limit0, const uint8_t *thresh0, const uint8_t *blimit1, const uint8_t *limit1, const uint8_t *thresh1) {
  __declspec(align(16)) unsigned char t_dst[16 * 8];
  unsigned char *src[2];
  unsigned char *dst[2];
  transpose8x16(s - 4, s - 4 + p * 8, p, t_dst, 16);
  vpx_lpf_horizontal_4_dual_sse2(t_dst + 4 * 16, 16, blimit0, limit0, thresh0,
                                 blimit1, limit1, thresh1);
  src[0] = t_dst;
  src[1] = t_dst + 8;
  dst[0] = s - 4;
  dst[1] = s - 4 + p * 8;
  transpose(src, 16, dst, p, 2);
}
