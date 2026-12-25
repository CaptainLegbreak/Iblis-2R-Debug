// iblis: lang:c
// vp9/encoder/vp9_mcomp.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <assert.h>
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>

struct search_site_config;
struct mv;
typedef struct mv {
  int16_t row;
  int16_t col;
} MV;
typedef struct search_site_config {
  MV ss_mv[8 * 11];
  intptr_t ss_os[8 * 11];
  int searches_per_step;
  int total_steps;
} search_site_config;

// 0x00000001444261E0
void vp9_init3smotion_compensation(search_site_config *cfg, int stride) {
  int len;
  int ss_count = 0;
  for (len = (1 << (11 - 1)); len > 0; len /= 2) {
    const MV ss_mvs[8] = { { -len, 0 }, { len, 0 }, { 0, -len },
                           { 0, len }, { -len, -len }, { -len, len },
                           { len, -len }, { len, len } };
    int i;
    for (i = 0; i < 8; ++i, ++ss_count) {
      cfg->ss_mv[ss_count] = ss_mvs[i];
      cfg->ss_os[ss_count] = ss_mvs[i].row * stride + ss_mvs[i].col;
    }
  }
  cfg->searches_per_step = 8;
  cfg->total_steps = ss_count / cfg->searches_per_step;
}
