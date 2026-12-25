// iblis: lang:c
// vp8/encoder/rdopt.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <limits.h>
#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <setjmp.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>

struct blockd;
struct macroblockd;
struct block;
struct macroblock;
union int_mv;
struct yv12_buffer_config;
typedef unsigned char vp8_prob;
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
typedef char ENTROPY_CONTEXT;
typedef struct {
  ENTROPY_CONTEXT y1[4];
  ENTROPY_CONTEXT u[2];
  ENTROPY_CONTEXT v[2];
  ENTROPY_CONTEXT y2;
} ENTROPY_CONTEXT_PLANES;
extern const unsigned char vp8_block2left[25];   // 0x0000000148A38B30
extern const unsigned char vp8_block2above[25];   // 0x0000000148A38B50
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
struct macroblockd;
struct modeinfo;
struct macroblock;
B_PREDICTION_MODE left_block_mode(const MODE_INFO *cur_mb, int b);   // 0x00000001442D2BE0
// iblis: differs this is the library's own prototype
B_PREDICTION_MODE above_block_mode(const MODE_INFO *cur_mb, int b, int mi_stride);   // 0x00000001442D2C80
void intra_prediction_down_copy(MACROBLOCKD *xd, unsigned char *above_right_src);   // 0x00000001442D2D30
int rd_pick_intra4x4block(MACROBLOCK *x, BLOCK *be, BLOCKD *b, B_PREDICTION_MODE *best_mode, const int *bmode_costs, ENTROPY_CONTEXT *a, ENTROPY_CONTEXT *l, int *bestrate, int *bestratey, int *bestdistortion);   // 0x00000001442D7850
// iblis: differs this is the library's own prototype

// 0x00000001442D7BC0
int rd_pick_intra4x4mby_modes(MACROBLOCK *mb, int *Rate, int *rate_y, int *Distortion, int best_rd) {
  MACROBLOCKD *const xd = &mb->e_mbd;
  int i;
  int cost = mb->mbmode_cost[xd->frame_type][B_PRED];
  int distortion = 0;
  int tot_rate_y = 0;
  int64_t total_rd = 0;
  ENTROPY_CONTEXT_PLANES t_above, t_left;
  ENTROPY_CONTEXT *ta;
  ENTROPY_CONTEXT *tl;
  const int *bmode_costs;
  memcpy(&t_above, mb->e_mbd.above_context, sizeof(ENTROPY_CONTEXT_PLANES));
  memcpy(&t_left, mb->e_mbd.left_context, sizeof(ENTROPY_CONTEXT_PLANES));
  ta = (ENTROPY_CONTEXT *)&t_above;
  tl = (ENTROPY_CONTEXT *)&t_left;
  intra_prediction_down_copy(xd, xd->dst.y_buffer - xd->dst.y_stride + 16);
  bmode_costs = mb->inter_bmode_costs;
  for (i = 0; i < 16; ++i) {
    MODE_INFO *const mic = xd->mode_info_context;
    const int mis = xd->mode_info_stride;
    B_PREDICTION_MODE best_mode;
    int r, ry,
        d;
    if (mb->e_mbd.frame_type == KEY_FRAME) {
      const B_PREDICTION_MODE A = above_block_mode(mic, i, mis);
      const B_PREDICTION_MODE L = left_block_mode(mic, i);
      bmode_costs = mb->bmode_costs[A][L];
    }
    total_rd += rd_pick_intra4x4block(
        mb, mb->block + i, xd->block + i, &best_mode, bmode_costs,
        ta + vp8_block2above[i], tl + vp8_block2left[i], &r, &ry, &d);
    cost += r;
    distortion += d;
    tot_rate_y += ry;
    mic->bmi[i].as_mode = best_mode;
    if (total_rd >= (int64_t)best_rd) break;
  }
  if (total_rd >= (int64_t)best_rd) return INT_MAX;
  *Rate = cost;
  *rate_y = tot_rate_y;
  *Distortion = distortion;
  return (((128 + (cost) * (mb->rdmult)) >> 8) + (mb->rddiv) * (distortion));
}
