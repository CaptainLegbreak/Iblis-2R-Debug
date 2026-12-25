// iblis: lang:c
// vpx_dsp/inv_txfm.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <string.h>
#include <stddef.h>
#include <stdint.h>
#include <assert.h>

typedef int32_t tran_high_t;
typedef int16_t tran_low_t;
tran_high_t check_range(tran_high_t input);   // 0x00000001443582B0
uint8_t clip_pixel_add(uint8_t dest, tran_high_t trans);   // 0x000000014435F3F0
// iblis: differs this is the library's own prototype

// 0x0000000144357CB0
void vpx_iwht4x4_16_add_c(const tran_low_t *input, uint8_t *dest, int stride) {
  int i;
  tran_low_t output[16];
  tran_high_t a1, b1, c1, d1, e1;
  const tran_low_t *ip = input;
  tran_low_t *op = output;
  for (i = 0; i < 4; i++) {
    a1 = ip[0] >> 2;
    c1 = ip[1] >> 2;
    d1 = ip[2] >> 2;
    b1 = ip[3] >> 2;
    a1 += c1;
    d1 -= b1;
    e1 = (a1 - d1) >> 1;
    b1 = e1 - b1;
    c1 = e1 - c1;
    a1 -= b1;
    d1 += c1;
    op[0] = ((int32_t)check_range(a1));
    op[1] = ((int32_t)check_range(b1));
    op[2] = ((int32_t)check_range(c1));
    op[3] = ((int32_t)check_range(d1));
    ip += 4;
    op += 4;
  }
  ip = output;
  for (i = 0; i < 4; i++) {
    a1 = ip[4 * 0];
    c1 = ip[4 * 1];
    d1 = ip[4 * 2];
    b1 = ip[4 * 3];
    a1 += c1;
    d1 -= b1;
    e1 = (a1 - d1) >> 1;
    b1 = e1 - b1;
    c1 = e1 - c1;
    a1 -= b1;
    d1 += c1;
    dest[stride * 0] = clip_pixel_add(dest[stride * 0], ((int32_t)check_range(a1)));
    dest[stride * 1] = clip_pixel_add(dest[stride * 1], ((int32_t)check_range(b1)));
    dest[stride * 2] = clip_pixel_add(dest[stride * 2], ((int32_t)check_range(c1)));
    dest[stride * 3] = clip_pixel_add(dest[stride * 3], ((int32_t)check_range(d1)));
    ip++;
    dest++;
  }
}
