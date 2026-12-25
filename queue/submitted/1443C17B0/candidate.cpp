// iblis: lang:c
// vp9/common/vp9_thread_common.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <errno.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>

typedef enum PARTITION_TYPE {
  PARTITION_NONE,
  PARTITION_HORZ,
  PARTITION_VERT,
  PARTITION_SPLIT,
  PARTITION_TYPES,
  PARTITION_INVALID = PARTITION_TYPES
} PARTITION_TYPE;
typedef uint8_t TX_SIZE;
typedef enum { PLANE_TYPE_Y = 0, PLANE_TYPE_UV = 1, PLANE_TYPES } PLANE_TYPE;
typedef unsigned int vp9_coeff_count_model
    [2][6][6][3 + 1];
typedef struct mv {
  int16_t row;
  int16_t col;
} MV;
typedef struct {
  unsigned int sign[2];
  unsigned int classes[11];
  unsigned int class0[(1 << 1)];
  unsigned int bits[(11 + 1 - 2)][2];
  unsigned int class0_fp[(1 << 1)][4];
  unsigned int fp[4];
  unsigned int class0_hp[2];
  unsigned int hp[2];
} nmv_component_counts;
typedef struct {
  unsigned int joints[4];
  nmv_component_counts comps[2];
} nmv_context_counts;
struct tx_counts {
  unsigned int p32x32[2][((TX_SIZE)4)];
  unsigned int p16x16[2][((TX_SIZE)4) - 1];
  unsigned int p8x8[2][((TX_SIZE)4) - 2];
  unsigned int tx_totals[((TX_SIZE)4)];
};
typedef struct FRAME_COUNTS {
  unsigned int y_mode[4][(9 + 1)];
  unsigned int uv_mode[(9 + 1)][(9 + 1)];
  unsigned int partition[(4 * 4)][PARTITION_TYPES];
  vp9_coeff_count_model coef[((TX_SIZE)4)][PLANE_TYPES];
  unsigned int
      eob_branch[((TX_SIZE)4)][PLANE_TYPES][2][6][6];
  unsigned int
      switchable_interp[(3 + 1)][3];
  unsigned int inter_mode[7][(1 + 13 - 10)];
  unsigned int intra_inter[4][2];
  unsigned int comp_inter[5][2];
  unsigned int single_ref[5][2][2];
  unsigned int comp_ref[5][2];
  struct tx_counts tx;
  unsigned int skip[3][2];
  nmv_context_counts mv;
} FRAME_COUNTS;
struct FRAME_COUNTS;
struct mv;

// 0x00000001443C17B0
void vp9_accumulate_frame_counts(FRAME_COUNTS *accum, const FRAME_COUNTS *counts, int is_dec) {
  int i, j, k, l, m;
  for (i = 0; i < 4; i++)
    for (j = 0; j < (9 + 1); j++)
      accum->y_mode[i][j] += counts->y_mode[i][j];
  for (i = 0; i < (9 + 1); i++)
    for (j = 0; j < (9 + 1); j++)
      accum->uv_mode[i][j] += counts->uv_mode[i][j];
  for (i = 0; i < (4 * 4); i++)
    for (j = 0; j < PARTITION_TYPES; j++)
      accum->partition[i][j] += counts->partition[i][j];
  if (is_dec) {
    int n;
    for (i = 0; i < ((TX_SIZE)4); i++)
      for (j = 0; j < PLANE_TYPES; j++)
        for (k = 0; k < 2; k++)
          for (l = 0; l < 6; l++)
            for (m = 0; m < 6; m++) {
              accum->eob_branch[i][j][k][l][m] +=
                  counts->eob_branch[i][j][k][l][m];
              for (n = 0; n < 3 + 1; n++)
                accum->coef[i][j][k][l][m][n] += counts->coef[i][j][k][l][m][n];
            }
  } else {
    for (i = 0; i < ((TX_SIZE)4); i++)
      for (j = 0; j < PLANE_TYPES; j++)
        for (k = 0; k < 2; k++)
          for (l = 0; l < 6; l++)
            for (m = 0; m < 6; m++)
              accum->eob_branch[i][j][k][l][m] +=
                  counts->eob_branch[i][j][k][l][m];
  }
  for (i = 0; i < (3 + 1); i++)
    for (j = 0; j < 3; j++)
      accum->switchable_interp[i][j] += counts->switchable_interp[i][j];
  for (i = 0; i < 7; i++)
    for (j = 0; j < (1 + 13 - 10); j++)
      accum->inter_mode[i][j] += counts->inter_mode[i][j];
  for (i = 0; i < 4; i++)
    for (j = 0; j < 2; j++)
      accum->intra_inter[i][j] += counts->intra_inter[i][j];
  for (i = 0; i < 5; i++)
    for (j = 0; j < 2; j++) accum->comp_inter[i][j] += counts->comp_inter[i][j];
  for (i = 0; i < 5; i++)
    for (j = 0; j < 2; j++)
      for (k = 0; k < 2; k++)
        accum->single_ref[i][j][k] += counts->single_ref[i][j][k];
  for (i = 0; i < 5; i++)
    for (j = 0; j < 2; j++) accum->comp_ref[i][j] += counts->comp_ref[i][j];
  for (i = 0; i < 2; i++) {
    for (j = 0; j < ((TX_SIZE)4); j++)
      accum->tx.p32x32[i][j] += counts->tx.p32x32[i][j];
    for (j = 0; j < ((TX_SIZE)4) - 1; j++)
      accum->tx.p16x16[i][j] += counts->tx.p16x16[i][j];
    for (j = 0; j < ((TX_SIZE)4) - 2; j++)
      accum->tx.p8x8[i][j] += counts->tx.p8x8[i][j];
  }
  for (i = 0; i < ((TX_SIZE)4); i++)
    accum->tx.tx_totals[i] += counts->tx.tx_totals[i];
  for (i = 0; i < 3; i++)
    for (j = 0; j < 2; j++) accum->skip[i][j] += counts->skip[i][j];
  for (i = 0; i < 4; i++) accum->mv.joints[i] += counts->mv.joints[i];
  for (k = 0; k < 2; k++) {
    nmv_component_counts *const comps = &accum->mv.comps[k];
    const nmv_component_counts *const comps_t = &counts->mv.comps[k];
    for (i = 0; i < 2; i++) {
      comps->sign[i] += comps_t->sign[i];
      comps->class0_hp[i] += comps_t->class0_hp[i];
      comps->hp[i] += comps_t->hp[i];
    }
    for (i = 0; i < 11; i++) comps->classes[i] += comps_t->classes[i];
    for (i = 0; i < (1 << 1); i++) {
      comps->class0[i] += comps_t->class0[i];
      for (j = 0; j < 4; j++)
        comps->class0_fp[i][j] += comps_t->class0_fp[i][j];
    }
    for (i = 0; i < (11 + 1 - 2); i++)
      for (j = 0; j < 2; j++) comps->bits[i][j] += comps_t->bits[i][j];
    for (i = 0; i < 4; i++) comps->fp[i] += comps_t->fp[i];
  }
}
