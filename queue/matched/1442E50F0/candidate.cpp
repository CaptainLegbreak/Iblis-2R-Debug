// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
struct blockd;
struct block;
struct macroblock;
struct variance_vtable;
union int_mv;
extern void (*vp8_bilinear_predict16x16)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_bilinear_predict8x8)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_copy32xn)(const unsigned char *src_ptr, int source_stride, unsigned char *dst_ptr, int dst_stride, int n);
void vp8_dc_only_idct_add_mmx(short input, unsigned char *pred, int pred_stride, unsigned char *dst, int dst_stride);   // 0x00000001401FB11E
void vp8_dequant_idct_add_mmx(short *input, short *dq, unsigned char *output, int stride);   // 0x00000001401FB292
void vp8_dequant_idct_add_uv_block_mmx(short *q, short *dq, unsigned char *dst_u, unsigned char *dst_v, int stride, char *eobs);
extern int (*vp8_diamond_search_sad)(struct macroblock *x, struct block *b, struct blockd *d, union int_mv *ref_mv, union int_mv *best_mv, int search_param, int sad_per_bit, int *num00, struct variance_vtable *fn_ptr, int *mvcost[2], union int_mv *center_mv);
extern void (*vp8_fast_quantize_b)(struct block *, struct blockd *);
extern int (*vp8_full_search_sad)(struct macroblock *x, struct block *b, struct blockd *d, union int_mv *ref_mv, int sad_per_bit, int distance, struct variance_vtable *fn_ptr, int *mvcost[2], union int_mv *center_mv);
extern int (*vp8_refining_search_sad)(struct macroblock *x, struct block *b, struct blockd *d, union int_mv *ref_mv, int sad_per_bit, int distance, struct variance_vtable *fn_ptr, int *mvcost[2], union int_mv *center_mv);
extern void (*vp8_regular_quantize_b)(struct block *, struct blockd *);
extern void (*vp8_sixtap_predict16x16)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict4x4)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict8x4)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict8x8)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
typedef struct {
  short row;
  short col;
} MV;
typedef union int_mv {
  uint32_t as_int;
  MV as_mv;
} int_mv;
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
union b_mode_info {
  B_PREDICTION_MODE as_mode;
  int_mv mv;
};
typedef struct blockd {
  short *qcoeff;
  short *dqcoeff;
  unsigned char *predictor;
  short *dequant;

  int offset;
  char *eob;

  union b_mode_info bmi;
} BLOCKD;

// 0x00000001442E50F0
void vp8_dequant_idct_add_uv_block_mmx(short *q, short *dq, unsigned char *dstu,
                                       unsigned char *dstv, int stride,
                                       char *eobs) {
  int i;
  for (i = 0; i < 2; ++i) {
    if (eobs[0] > 1) {
      vp8_dequant_idct_add_mmx(q, dq, dstu, stride);
    } else if (eobs[0] == 1) {
      vp8_dc_only_idct_add_mmx(q[0] * dq[0], dstu, stride, dstu, stride);
      memset(q, 0, 2 * sizeof(q[0]));
    }
    if (eobs[1] > 1) {
      vp8_dequant_idct_add_mmx(q + 16, dq, dstu + 4, stride);
    } else if (eobs[1] == 1) {
      vp8_dc_only_idct_add_mmx(q[16] * dq[0], dstu + 4, stride, dstu + 4,
                               stride);
      memset(q + 16, 0, 2 * sizeof(q[0]));
    }
    q += 32;
    dstu += 4 * stride;
    eobs += 2;
  }
  for (i = 0; i < 2; ++i) {
    if (eobs[0] > 1) {
      vp8_dequant_idct_add_mmx(q, dq, dstv, stride);
    } else if (eobs[0] == 1) {
      vp8_dc_only_idct_add_mmx(q[0] * dq[0], dstv, stride, dstv, stride);
      memset(q, 0, 2 * sizeof(q[0]));
    }
    if (eobs[1] > 1) {
      vp8_dequant_idct_add_mmx(q + 16, dq, dstv + 4, stride);
    } else if (eobs[1] == 1) {
      vp8_dc_only_idct_add_mmx(q[16] * dq[0], dstv + 4, stride, dstv + 4,
                               stride);
      memset(q + 16, 0, 2 * sizeof(q[0]));
    }
    q += 32;
    dstv += 4 * stride;
    eobs += 2;
  }
}
