// iblis: lang:c
// vp8/common/reconinter.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <limits.h>
#include <string.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>

struct blockd;
struct macroblockd;
struct block;
union int_mv;
struct yv12_buffer_config;
typedef void (*vp8_copy_mem16x16_type)(unsigned char *src, int src_pitch, unsigned char *dst, int dst_pitch);
extern vp8_copy_mem16x16_type vp8_copy_mem16x16;   // 0x000000014B8A1800
// iblis: differs this is the library's own prototype
typedef void (*vp8_copy_mem8x8_type)(unsigned char *src, int src_pitch, unsigned char *dst, int dst_pitch);
extern vp8_copy_mem8x8_type vp8_copy_mem8x8;   // 0x000000014B8A17F0
// iblis: differs this is the library's own prototype
typedef enum vpx_color_space {
  VPX_CS_UNKNOWN = 0,
  VPX_CS_BT_601 = 1,
  VPX_CS_BT_709 = 2,
  VPX_CS_SMPTE_170 = 3,
  VPX_CS_SMPTE_240 = 4,
  VPX_CS_BT_2020 = 5,
  VPX_CS_RESERVED = 6,
  VPX_CS_SRGB = 7
} vpx_color_space_t;
typedef enum vpx_color_range {
  VPX_CR_STUDIO_RANGE = 0,
  VPX_CR_FULL_RANGE = 1
} vpx_color_range_t;
typedef struct yv12_buffer_config {
  int y_width;
  int y_height;
  int y_crop_width;
  int y_crop_height;
  int y_stride;
  int uv_width;
  int uv_height;
  int uv_crop_width;
  int uv_crop_height;
  int uv_stride;
  int alpha_width;
  int alpha_height;
  int alpha_stride;
  uint8_t *y_buffer;
  uint8_t *u_buffer;
  uint8_t *v_buffer;
  uint8_t *alpha_buffer;
  uint8_t *buffer_alloc;
  int buffer_alloc_sz;
  int border;
  int frame_size;
  int subsampling_x;
  int subsampling_y;
  unsigned int bit_depth;
  vpx_color_space_t color_space;
  vpx_color_range_t color_range;
  int render_width;
  int render_height;
  int corrupted;
  int flags;
} YV12_BUFFER_CONFIG;
typedef struct {
  short row;
  short col;
} MV;
typedef union int_mv {
  uint32_t as_int;
  MV as_mv;
} int_mv;
typedef unsigned char vp8_prob;
typedef char ENTROPY_CONTEXT;
typedef struct {
  ENTROPY_CONTEXT y1[4];
  ENTROPY_CONTEXT u[2];
  ENTROPY_CONTEXT v[2];
  ENTROPY_CONTEXT y2;
} ENTROPY_CONTEXT_PLANES;
typedef enum { KEY_FRAME = 0, INTER_FRAME = 1 } FRAME_TYPE;
typedef enum {
  MB_LVL_ALT_Q = 0,
  MB_LVL_ALT_LF = 1,
  MB_LVL_MAX = 2
} MB_LVL_FEATURES;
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
typedef struct {
  uint8_t mode, uv_mode;
  uint8_t ref_frame;
  uint8_t is_4x4;
  int_mv mv;
  uint8_t partitioning;
  uint8_t mb_skip_coeff;
  uint8_t need_to_clamp_mvs;
  uint8_t segment_id;
} MB_MODE_INFO;
typedef struct modeinfo {
  MB_MODE_INFO mbmi;
  union b_mode_info bmi[16];
} MODE_INFO;
typedef struct blockd {
  short *qcoeff;
  short *dqcoeff;
  unsigned char *predictor;
  short *dequant;
  int offset;
  char *eob;
  union b_mode_info bmi;
} BLOCKD;
typedef void (*vp8_subpix_fn_t)(unsigned char *src, int src_pitch, int xofst,
                                int yofst, unsigned char *dst, int dst_pitch);
typedef struct macroblockd {
  __declspec(align(16)) unsigned char predictor[384];
  __declspec(align(16)) short qcoeff[400];
  __declspec(align(16)) short dqcoeff[400];
  __declspec(align(16)) char eobs[25];
  __declspec(align(16)) short dequant_y1[16];
  __declspec(align(16)) short dequant_y1_dc[16];
  __declspec(align(16)) short dequant_y2[16];
  __declspec(align(16)) short dequant_uv[16];
  BLOCKD block[25];
  int fullpixel_mask;
  YV12_BUFFER_CONFIG pre;
  YV12_BUFFER_CONFIG dst;
  MODE_INFO *mode_info_context;
  int mode_info_stride;
  FRAME_TYPE frame_type;
  int up_available;
  int left_available;
  unsigned char *recon_above[3];
  unsigned char *recon_left[3];
  int recon_left_stride[2];
  ENTROPY_CONTEXT_PLANES *above_context;
  ENTROPY_CONTEXT_PLANES *left_context;
  unsigned char segmentation_enabled;
  unsigned char update_mb_segmentation_map;
  unsigned char update_mb_segmentation_data;
  unsigned char mb_segement_abs_delta;
  vp8_prob mb_segment_tree_probs[3];
  signed char segment_feature_data[MB_LVL_MAX][4];
  unsigned char mode_ref_lf_delta_enabled;
  unsigned char mode_ref_lf_delta_update;
  signed char
      last_ref_lf_deltas[4];
  signed char ref_lf_deltas[4];
  signed char last_mode_lf_deltas[4];
  signed char
      mode_lf_deltas[4];
  int mb_to_left_edge;
  int mb_to_right_edge;
  int mb_to_top_edge;
  int mb_to_bottom_edge;
  vp8_subpix_fn_t subpixel_predict;
  vp8_subpix_fn_t subpixel_predict8x4;
  vp8_subpix_fn_t subpixel_predict8x8;
  vp8_subpix_fn_t subpixel_predict16x16;
  void *current_bc;
  int corrupted;
  __declspec(align(32)) unsigned char y_buf[22 * 32];
} MACROBLOCKD;
struct macroblockd;
struct modeinfo;
void clamp_mv_to_umv_border(MV *mv, const MACROBLOCKD *xd);   // 0x00000001442DE7D0
// iblis: differs this is the library's own prototype

// 0x00000001442DD840
void vp8_build_inter16x16_predictors_mb(MACROBLOCKD *x, unsigned char *dst_y, unsigned char *dst_u, unsigned char *dst_v, int dst_ystride, int dst_uvstride) {
  int offset;
  unsigned char *ptr;
  unsigned char *uptr, *vptr;
  int_mv _16x16mv;
  unsigned char *ptr_base = x->pre.y_buffer;
  int pre_stride = x->pre.y_stride;
  _16x16mv.as_int = x->mode_info_context->mbmi.mv.as_int;
  if (x->mode_info_context->mbmi.need_to_clamp_mvs) {
    clamp_mv_to_umv_border(&_16x16mv.as_mv, x);
  }
  ptr = ptr_base + (_16x16mv.as_mv.row >> 3) * pre_stride +
        (_16x16mv.as_mv.col >> 3);
  if (_16x16mv.as_int & 0x00070007) {
    x->subpixel_predict16x16(ptr, pre_stride, _16x16mv.as_mv.col & 7,
                             _16x16mv.as_mv.row & 7, dst_y, dst_ystride);
  } else {
    vp8_copy_mem16x16(ptr, pre_stride, dst_y, dst_ystride);
  }
  _16x16mv.as_mv.row +=
      1 | (_16x16mv.as_mv.row >> (sizeof(int) * CHAR_BIT - 1));
  _16x16mv.as_mv.col +=
      1 | (_16x16mv.as_mv.col >> (sizeof(int) * CHAR_BIT - 1));
  _16x16mv.as_mv.row /= 2;
  _16x16mv.as_mv.col /= 2;
  _16x16mv.as_mv.row &= x->fullpixel_mask;
  _16x16mv.as_mv.col &= x->fullpixel_mask;
  pre_stride >>= 1;
  offset = (_16x16mv.as_mv.row >> 3) * pre_stride + (_16x16mv.as_mv.col >> 3);
  uptr = x->pre.u_buffer + offset;
  vptr = x->pre.v_buffer + offset;
  if (_16x16mv.as_int & 0x00070007) {
    x->subpixel_predict8x8(uptr, pre_stride, _16x16mv.as_mv.col & 7,
                           _16x16mv.as_mv.row & 7, dst_u, dst_uvstride);
    x->subpixel_predict8x8(vptr, pre_stride, _16x16mv.as_mv.col & 7,
                           _16x16mv.as_mv.row & 7, dst_v, dst_uvstride);
  } else {
    vp8_copy_mem8x8(uptr, pre_stride, dst_u, dst_uvstride);
    vp8_copy_mem8x8(vptr, pre_stride, dst_v, dst_uvstride);
  }
}
