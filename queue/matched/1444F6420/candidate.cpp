// iblis: lang:c
// vp9/encoder/vp9_encodemv.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>
#include <limits.h>

typedef uint8_t vpx_prob;
typedef int8_t vpx_tree_index;
typedef const vpx_tree_index vpx_tree[];
typedef enum {
  MV_CLASS_0 = 0,
  MV_CLASS_1 = 1,
  MV_CLASS_2 = 2,
  MV_CLASS_3 = 3,
  MV_CLASS_4 = 4,
  MV_CLASS_5 = 5,
  MV_CLASS_6 = 6,
  MV_CLASS_7 = 7,
  MV_CLASS_8 = 8,
  MV_CLASS_9 = 9,
  MV_CLASS_10 = 10,
} MV_CLASS_TYPE;
extern const vpx_tree_index vp9_mv_class_tree[];   // 0x0000000148A302A0
// iblis: differs this is the library's own prototype
extern const vpx_tree_index vp9_mv_class0_tree[];   // 0x0000000148A302B4
// iblis: differs this is the library's own prototype
extern const vpx_tree_index vp9_mv_fp_tree[];   // 0x0000000148A302B8
// iblis: differs this is the library's own prototype
typedef struct {
  vpx_prob sign;
  vpx_prob classes[11 - 1];
  vpx_prob class0[(1 << 1) - 1];
  vpx_prob bits[(11 + 1 - 2)];
  vpx_prob class0_fp[(1 << 1)][4 - 1];
  vpx_prob fp[4 - 1];
  vpx_prob class0_hp;
  vpx_prob hp;
} nmv_component;
extern const uint16_t vp9_prob_cost[256];   // 0x0000000148A48AC0
void vp9_cost_tokens(int *costs, const vpx_prob *probs, vpx_tree tree);   // 0x00000001444C8E00
// iblis: differs this is the library's own prototype

// 0x00000001444F6420
void build_nmv_component_cost_table(int *mvcost, const nmv_component *const mvcomp, int usehp) {
  int sign_cost[2], class_cost[11], class0_cost[(1 << 1)];
  int bits_cost[(11 + 1 - 2)][2];
  int class0_fp_cost[(1 << 1)][4], fp_cost[4];
  int class0_hp_cost[2], hp_cost[2];
  int i;
  int c, o;
  sign_cost[0] = (vp9_prob_cost[mvcomp->sign]);
  sign_cost[1] = (vp9_prob_cost[256 - (mvcomp->sign)]);
  vp9_cost_tokens(class_cost, mvcomp->classes, vp9_mv_class_tree);
  vp9_cost_tokens(class0_cost, mvcomp->class0, vp9_mv_class0_tree);
  for (i = 0; i < (11 + 1 - 2); ++i) {
    bits_cost[i][0] = (vp9_prob_cost[mvcomp->bits[i]]);
    bits_cost[i][1] = (vp9_prob_cost[256 - (mvcomp->bits[i])]);
  }
  for (i = 0; i < (1 << 1); ++i)
    vp9_cost_tokens(class0_fp_cost[i], mvcomp->class0_fp[i], vp9_mv_fp_tree);
  vp9_cost_tokens(fp_cost, mvcomp->fp, vp9_mv_fp_tree);
  class0_hp_cost[0] = (vp9_prob_cost[mvcomp->class0_hp]);
  class0_hp_cost[1] = (vp9_prob_cost[256 - (mvcomp->class0_hp)]);
  hp_cost[0] = (vp9_prob_cost[mvcomp->hp]);
  hp_cost[1] = (vp9_prob_cost[256 - (mvcomp->hp)]);
  mvcost[0] = 0;
  for (o = 0; o < ((1 << 1) << 3); ++o) {
    int d, e, f;
    int cost = class_cost[MV_CLASS_0];
    int v = o + 1;
    d = (o >> 3);
    f = (o >> 1) & 3;
    cost += class0_cost[d];
    cost += class0_fp_cost[d][f];
    if (usehp) {
      e = (o & 1);
      cost += class0_hp_cost[e];
    }
    mvcost[v] = cost + sign_cost[0];
    mvcost[-v] = cost + sign_cost[1];
  }
  for (c = MV_CLASS_1; c < 11; ++c) {
    int d;
    for (d = 0; d < (1 << c); ++d) {
      int f;
      int whole_cost = class_cost[c];
      int b = c + 1 - 1;
      for (i = 0; i < b; ++i) whole_cost += bits_cost[i][((d >> i) & 1)];
      for (f = 0; f < 4; ++f) {
        int cost = whole_cost + fp_cost[f];
        int v = ((1 << 1) << (c + 2)) + d * 8 + f * 2 + 1;
        if (usehp) {
          mvcost[v] = cost + hp_cost[0] + sign_cost[0];
          mvcost[-v] = cost + hp_cost[0] + sign_cost[1];
          if (v + 1 > ((1 << (11 + 1 + 2)) - 1)) break;
          mvcost[v + 1] = cost + hp_cost[1] + sign_cost[0];
          mvcost[-v - 1] = cost + hp_cost[1] + sign_cost[1];
        } else {
          mvcost[v] = cost + sign_cost[0];
          mvcost[-v] = cost + sign_cost[1];
          if (v + 1 > ((1 << (11 + 1 + 2)) - 1)) break;
          mvcost[v + 1] = cost + sign_cost[0];
          mvcost[-v - 1] = cost + sign_cost[1];
        }
      }
    }
  }
}
