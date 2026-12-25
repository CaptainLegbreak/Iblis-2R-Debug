// iblis: lang:c
// vp8/encoder/pickinter.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <limits.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdarg.h>
#include <setjmp.h>
#include <assert.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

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
typedef unsigned char vp8_prob;
typedef struct {
  short row;
  short col;
} MV;
typedef union int_mv {
  uint32_t as_int;
  MV as_mv;
} int_mv;
typedef char ENTROPY_CONTEXT;
typedef struct {
  ENTROPY_CONTEXT y1[4];
  ENTROPY_CONTEXT u[2];
  ENTROPY_CONTEXT v[2];
  ENTROPY_CONTEXT y2;
} ENTROPY_CONTEXT_PLANES;
typedef enum { KEY_FRAME = 0, INTER_FRAME = 1 } FRAME_TYPE;
typedef enum {
  DC_PRED,
  V_PRED,
  H_PRED,
  TM_PRED,
  B_PRED,
  NEARESTMV,
  NEARMV,
  ZEROMV,
  NEWMV,
  SPLITMV,
  MB_MODE_COUNT
} MB_PREDICTION_MODE;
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
typedef enum {
  INTRA_FRAME = 0,
  LAST_FRAME = 1,
  GOLDEN_FRAME = 2,
  ALTREF_FRAME = 3,
  MAX_REF_FRAMES = 4
} MV_REFERENCE_FRAME;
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
enum {
  mv_max = 1023,
  MVvals = (2 * mv_max) + 1,
  mvfp_max = 255,
  MVfpvals = (2 * mvfp_max) + 1,
  mvlong_width = 10,
  mvnum_short = 8,
  mvpis_short = 0,
  MVPsign,
  MVPshort,
  MVPbits = MVPshort + mvnum_short - 1,
  MVPcount = MVPbits + mvlong_width
};
typedef struct mv_context {
  vp8_prob prob[MVPcount];
} MV_CONTEXT;
typedef struct {
  MV mv;
  int offset;
} search_site;
typedef struct block {
  short *src_diff;
  short *coeff;
  short *quant;
  short *quant_fast;
  short *quant_shift;
  short *zbin;
  short *zrun_zbin_boost;
  short *round;
  short zbin_extra;
  unsigned char **base_src;
  int src;
  int src_stride;
} BLOCK;
typedef struct {
  int count;
  struct {
    B_PREDICTION_MODE mode;
    int_mv mv;
  } bmi[16];
} PARTITION_INFO;
typedef struct macroblock {
  __declspec(align(16)) short src_diff[400];
  __declspec(align(16)) short coeff[400];
  __declspec(align(16)) unsigned char thismb[256];
  unsigned char *thismb_ptr;
  BLOCK block[25];
  YV12_BUFFER_CONFIG src;
  MACROBLOCKD e_mbd;
  PARTITION_INFO *partition_info;
  PARTITION_INFO *pi;
  PARTITION_INFO *pip;
  int ref_frame_cost[MAX_REF_FRAMES];
  search_site *ss;
  int ss_count;
  int searches_per_step;
  int errorperbit;
  int sadperbit16;
  int sadperbit4;
  int rddiv;
  int rdmult;
  unsigned int *mb_activity_ptr;
  int *mb_norm_activity_ptr;
  signed int act_zbin_adj;
  signed int last_act_zbin_adj;
  int *mvcost[2];
  int *mvsadcost[2];
  int (*mbmode_cost)[MB_MODE_COUNT];
  int (*intra_uv_mode_cost)[MB_MODE_COUNT];
  int (*bmode_costs)[10][10];
  int *inter_bmode_costs;
  int (*token_costs)[8][3][12];
  int mv_col_min;
  int mv_col_max;
  int mv_row_min;
  int mv_row_max;
  int skip;
  unsigned int encode_breakout;
  signed char *gf_active_ptr;
  unsigned char *active_ptr;
  MV_CONTEXT *mvc;
  int optimize;
  int q_index;
  int is_skin;
  int denoise_zeromv;
  int increase_denoising;
  MB_PREDICTION_MODE best_sse_inter_mode;
  int_mv best_sse_mv;
  MV_REFERENCE_FRAME best_reference_frame;
  MV_REFERENCE_FRAME best_zeromv_reference_frame;
  unsigned char need_to_clamp_best_mvs;
  int skip_true_count;
  unsigned int coef_counts[4][8][3]
                          [12];
  unsigned int MVcount[2][MVvals];
  int ymode_count[(B_PRED + 1)];
  int uv_mode_count[(TM_PRED + 1)];
  int64_t prediction_error;
  int64_t intra_error;
  int count_mb_ref_frame_usage[MAX_REF_FRAMES];
  int rd_thresh_mult[20];
  int rd_threshes[20];
  unsigned int mbs_tested_so_far;
  unsigned int mode_test_hit_counts[20];
  int zbin_mode_boost_enabled;
  int zbin_mode_boost;
  int last_zbin_mode_boost;
  int last_zbin_over_quant;
  int zbin_over_quant;
  int error_bins[1024];
  void (*short_fdct4x4)(short *input, short *output, int pitch);
  void (*short_fdct8x4)(short *input, short *output, int pitch);
  void (*short_walsh4x4)(short *input, short *output, int pitch);
  void (*quantize_b)(BLOCK *b, BLOCKD *d);
  unsigned int mbs_zero_last_dot_suppress;
  int zero_last_dot_suppress;
} MACROBLOCK;
struct blockd;
struct macroblockd;
struct block;
struct macroblock;
union int_mv;
struct yv12_buffer_config;
struct macroblockd;
struct modeinfo;
struct macroblock;

// 0x00000001443E7130
void pick_intra_mbuv_mode(MACROBLOCK *mb) {
  MACROBLOCKD *x = &mb->e_mbd;
  unsigned char *uabove_row = x->dst.u_buffer - x->dst.uv_stride;
  unsigned char *vabove_row = x->dst.v_buffer - x->dst.uv_stride;
  unsigned char *usrc_ptr = (mb->block[16].src + *mb->block[16].base_src);
  unsigned char *vsrc_ptr = (mb->block[20].src + *mb->block[20].base_src);
  int uvsrc_stride = mb->block[16].src_stride;
  unsigned char uleft_col[8];
  unsigned char vleft_col[8];
  unsigned char utop_left = uabove_row[-1];
  unsigned char vtop_left = vabove_row[-1];
  int i, j;
  int expected_udc;
  int expected_vdc;
  int shift;
  int Uaverage = 0;
  int Vaverage = 0;
  int diff;
  int pred_error[4] = { 0, 0, 0, 0 }, best_error = INT_MAX;
  MB_PREDICTION_MODE best_mode;
  for (i = 0; i < 8; ++i) {
    uleft_col[i] = x->dst.u_buffer[i * x->dst.uv_stride - 1];
    vleft_col[i] = x->dst.v_buffer[i * x->dst.uv_stride - 1];
  }
  if (!x->up_available && !x->left_available) {
    expected_udc = 128;
    expected_vdc = 128;
  } else {
    shift = 2;
    if (x->up_available) {
      for (i = 0; i < 8; ++i) {
        Uaverage += uabove_row[i];
        Vaverage += vabove_row[i];
      }
      shift++;
    }
    if (x->left_available) {
      for (i = 0; i < 8; ++i) {
        Uaverage += uleft_col[i];
        Vaverage += vleft_col[i];
      }
      shift++;
    }
    expected_udc = (Uaverage + (1 << (shift - 1))) >> shift;
    expected_vdc = (Vaverage + (1 << (shift - 1))) >> shift;
  }
  for (i = 0; i < 8; ++i) {
    for (j = 0; j < 8; ++j) {
      int predu = uleft_col[i] + uabove_row[j] - utop_left;
      int predv = vleft_col[i] + vabove_row[j] - vtop_left;
      int u_p, v_p;
      u_p = usrc_ptr[j];
      v_p = vsrc_ptr[j];
      if (predu < 0) predu = 0;
      if (predu > 255) predu = 255;
      if (predv < 0) predv = 0;
      if (predv > 255) predv = 255;
      diff = u_p - expected_udc;
      pred_error[DC_PRED] += diff * diff;
      diff = v_p - expected_vdc;
      pred_error[DC_PRED] += diff * diff;
      diff = u_p - uabove_row[j];
      pred_error[V_PRED] += diff * diff;
      diff = v_p - vabove_row[j];
      pred_error[V_PRED] += diff * diff;
      diff = u_p - uleft_col[i];
      pred_error[H_PRED] += diff * diff;
      diff = v_p - vleft_col[i];
      pred_error[H_PRED] += diff * diff;
      diff = u_p - predu;
      pred_error[TM_PRED] += diff * diff;
      diff = v_p - predv;
      pred_error[TM_PRED] += diff * diff;
    }
    usrc_ptr += uvsrc_stride;
    vsrc_ptr += uvsrc_stride;
    if (i == 3) {
      usrc_ptr = (mb->block[18].src + *mb->block[18].base_src);
      vsrc_ptr = (mb->block[22].src + *mb->block[22].base_src);
    }
  }
  for (i = DC_PRED; i <= TM_PRED; ++i) {
    if (best_error > pred_error[i]) {
      best_error = pred_error[i];
      best_mode = (MB_PREDICTION_MODE)i;
    }
  }
  mb->e_mbd.mode_info_context->mbmi.uv_mode = best_mode;
}
