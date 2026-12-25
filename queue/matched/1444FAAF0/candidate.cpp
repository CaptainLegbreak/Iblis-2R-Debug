// iblis: lang:c
// vp9/encoder/vp9_segmentation.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <limits.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include <assert.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <errno.h>

typedef uint8_t vpx_prob;
extern const uint16_t vp9_prob_cost[256];   // 0x0000000148A48AC0

// 0x00000001444FAAF0
int cost_segmap(int *segcounts, vpx_prob *probs) {
  const int c01 = segcounts[0] + segcounts[1];
  const int c23 = segcounts[2] + segcounts[3];
  const int c45 = segcounts[4] + segcounts[5];
  const int c67 = segcounts[6] + segcounts[7];
  const int c0123 = c01 + c23;
  const int c4567 = c45 + c67;
  int cost = c0123 * (vp9_prob_cost[probs[0]]) + c4567 * (vp9_prob_cost[256 - (probs[0])]);
  if (c0123 > 0) {
    cost += c01 * (vp9_prob_cost[probs[1]]) + c23 * (vp9_prob_cost[256 - (probs[1])]);
    if (c01 > 0)
      cost += segcounts[0] * (vp9_prob_cost[probs[3]]) +
              segcounts[1] * (vp9_prob_cost[256 - (probs[3])]);
    if (c23 > 0)
      cost += segcounts[2] * (vp9_prob_cost[probs[4]]) +
              segcounts[3] * (vp9_prob_cost[256 - (probs[4])]);
  }
  if (c4567 > 0) {
    cost += c45 * (vp9_prob_cost[probs[2]]) + c67 * (vp9_prob_cost[256 - (probs[2])]);
    if (c45 > 0)
      cost += segcounts[4] * (vp9_prob_cost[probs[5]]) +
              segcounts[5] * (vp9_prob_cost[256 - (probs[5])]);
    if (c67 > 0)
      cost += segcounts[6] * (vp9_prob_cost[probs[6]]) +
              segcounts[7] * (vp9_prob_cost[256 - (probs[6])]);
  }
  return cost;
}
