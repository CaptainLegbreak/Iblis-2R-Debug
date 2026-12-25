// iblis: lang:c
// vp8/common/reconintra4x4.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <string.h>
#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include <stdlib.h>

typedef enum {
  B_DC_PRED,
  B_TM_PRED,
  B_VE_PRED,
  B_HE_PRED,
  B_LD_PRED,
  B_RD_PRED,
  B_VR_PRED,
  B_VL_PRED,
  B_HD_PRED,
  B_HU_PRED,
  LEFT4X4,
  ABOVE4X4,
  ZERO4X4,
  NEW4X4,
  B_MODE_COUNT
} B_PREDICTION_MODE;
typedef void (*intra_pred_fn)(uint8_t *dst, ptrdiff_t stride,
                              const uint8_t *above, const uint8_t *left);
extern intra_pred_fn pred[10];   // 0x000000014B891790
// iblis: differs this is the library's own prototype

// 0x00000001443B4490
void vp8_intra4x4_predict(unsigned char *above, unsigned char *yleft, int left_stride, B_PREDICTION_MODE b_mode, unsigned char *dst, int dst_stride, unsigned char top_left) {
  unsigned char Aboveb[12], *Above = Aboveb + 4;
  unsigned char Left[4];
  Left[0] = yleft[0];
  Left[1] = yleft[left_stride];
  Left[2] = yleft[2 * left_stride];
  Left[3] = yleft[3 * left_stride];
  memcpy(Above, above, 8);
  Above[-1] = top_left;
  pred[b_mode](dst, dst_stride, Above, Left);
}
