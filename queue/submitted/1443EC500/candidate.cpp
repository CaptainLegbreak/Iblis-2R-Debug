// iblis: lang:c
// vp8/decoder/decodemv.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <stdlib.h>
#include <errno.h>
#include <assert.h>

typedef unsigned char vp8_prob;
typedef signed char vp8_tree_index;
typedef const vp8_tree_index vp8_tree[], *vp8_tree_p;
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
int vp8dx_decode_bool(BOOL_DECODER *br, int probability);   // 0x00000001443EEA20
// iblis: differs this is the library's own prototype
typedef BOOL_DECODER vp8_reader;

// 0x00000001443EC500
int vp8_treed_read( vp8_reader *const r, vp8_tree t, const vp8_prob *const p) {
  register vp8_tree_index i = 0;
  while ((i = t[i + vp8dx_decode_bool(r, p[i >> 1])]) > 0) {
  }
  return -i;
}
