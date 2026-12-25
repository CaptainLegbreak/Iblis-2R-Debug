// iblis: lang:c
// vp9/common/vp9_idct.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>

typedef int32_t tran_high_t;
typedef int16_t tran_low_t;
void idct4_c(const tran_low_t *input, tran_low_t *output);   // 0x00000001443582F0
// iblis: differs this is the library's own prototype
void iadst4_c(const tran_low_t *input, tran_low_t *output);   // 0x000000014435DA00
// iblis: differs this is the library's own prototype
uint8_t clip_pixel_add(uint8_t dest, tran_high_t trans);   // 0x00000001443B81A0
// iblis: differs this is the library's own prototype
typedef void (*transform_1d)(const tran_low_t *, tran_low_t *);
typedef struct {
  transform_1d cols, rows;
} transform_2d;

// 0x00000001443B7DE0
void vp9_iht4x4_16_add_c(const tran_low_t *input, uint8_t *dest, int stride, int tx_type) {
  const transform_2d IHT_4[] = {
    { idct4_c, idct4_c },
    { iadst4_c, idct4_c },
    { idct4_c, iadst4_c },
    { iadst4_c, iadst4_c }
  };
  int i, j;
  tran_low_t out[4 * 4];
  tran_low_t *outptr = out;
  tran_low_t temp_in[4], temp_out[4];
  for (i = 0; i < 4; ++i) {
    IHT_4[tx_type].rows(input, outptr);
    input += 4;
    outptr += 4;
  }
  for (i = 0; i < 4; ++i) {
    for (j = 0; j < 4; ++j) temp_in[j] = out[j * 4 + i];
    IHT_4[tx_type].cols(temp_in, temp_out);
    for (j = 0; j < 4; ++j) {
      dest[j * stride + i] = clip_pixel_add(dest[j * stride + i],
                                            (((temp_out[j]) + (1 << ((4)-1))) >> (4)));
    }
  }
}
