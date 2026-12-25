// iblis: lang:c
// vp8/decoder/decodeframe.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <limits.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <stdlib.h>
#include <errno.h>
#include <assert.h>
#include <string.h>

typedef void (*vpx_decrypt_cb)(void *decrypt_state, const unsigned char *input,
                               unsigned char *output, int count);
typedef size_t VP8_BD_VALUE;
typedef struct {
  const unsigned char *user_buffer_end;
  const unsigned char *user_buffer;
  VP8_BD_VALUE value;
  int count;
  unsigned int range;
  vpx_decrypt_cb decrypt_cb;
  void *decrypt_state;
} BOOL_DECODER;
typedef __declspec(align(16)) const unsigned char vp8_norm_type[256];
extern vp8_norm_type vp8_norm;   // 0x0000000148A38B80
void vp8dx_bool_decoder_fill(BOOL_DECODER *br);   // 0x00000001443EC220
// iblis: differs this is the library's own prototype

// 0x00000001443B1430
int vp8dx_decode_bool(BOOL_DECODER *br, int probability) {
  unsigned int bit = 0;
  VP8_BD_VALUE value;
  unsigned int split;
  VP8_BD_VALUE bigsplit;
  int count;
  unsigned int range;
  split = 1 + (((br->range - 1) * probability) >> 8);
  if (br->count < 0) vp8dx_bool_decoder_fill(br);
  value = br->value;
  count = br->count;
  bigsplit = (VP8_BD_VALUE)split << (((int)sizeof(VP8_BD_VALUE) * CHAR_BIT) - 8);
  range = split;
  if (value >= bigsplit) {
    range = br->range - split;
    value = value - bigsplit;
    bit = 1;
  }
  {
    register int shift = vp8_norm[range];
    range <<= shift;
    value <<= shift;
    count -= shift;
  }
  br->value = value;
  br->count = count;
  br->range = range;
  return bit;
}
