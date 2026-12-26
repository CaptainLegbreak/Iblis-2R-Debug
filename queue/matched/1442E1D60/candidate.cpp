// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <limits.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <assert.h>
#include <stdlib.h>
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
struct loop_filter_info;
struct block;
struct macroblock;
union int_mv;
struct yv12_buffer_config;
typedef void vp8_copy_mem16x16_t(unsigned char *src, int src_pitch, unsigned char *dst, int dst_pitch);
extern vp8_copy_mem16x16_t *vp8_copy_mem16x16;   // 0x000000014B8A1800
// iblis: differs the library's own declaration
typedef void vp8_copy_mem8x8_t(unsigned char *src, int src_pitch, unsigned char *dst, int dst_pitch);
extern vp8_copy_mem8x8_t *vp8_copy_mem8x8;   // 0x000000014B8A17F0
// iblis: differs the library's own declaration
typedef int vp8_denoiser_filter_t(unsigned char *mc_running_avg_y, int mc_avg_y_stride, unsigned char *running_avg_y, int avg_y_stride, unsigned char *sig, int sig_stride, unsigned int motion_magnitude, int increase_denoising);
extern vp8_denoiser_filter_t *vp8_denoiser_filter;   // 0x000000014B8A17E0
typedef int vp8_denoiser_filter_uv_t(unsigned char *mc_running_avg, int mc_avg_stride, unsigned char *running_avg, int avg_stride, unsigned char *sig, int sig_stride, unsigned int motion_magnitude, int increase_denoising);
extern vp8_denoiser_filter_uv_t *vp8_denoiser_filter_uv;   // 0x000000014B8A17D8
typedef void vp8_loop_filter_mbh_t(unsigned char *y, unsigned char *u, unsigned char *v, int ystride, int uv_stride, struct loop_filter_info *lfi);
extern vp8_loop_filter_mbh_t *vp8_loop_filter_mbh;   // 0x000000014B8A1778
// iblis: differs the library's own declaration
typedef void vp8_loop_filter_mbv_t(unsigned char *y, unsigned char *u, unsigned char *v, int ystride, int uv_stride, struct loop_filter_info *lfi);
extern vp8_loop_filter_mbv_t *vp8_loop_filter_mbv;   // 0x000000014B8A1770
// iblis: differs the library's own declaration
typedef struct {
  __declspec(align(16)) unsigned char mblim[63 + 1][16]
                                                         ;
  __declspec(align(16)) unsigned char blim[63 + 1][16]
                                                        ;
  __declspec(align(16)) unsigned char lim[63 + 1][16]
                                                       ;
  __declspec(align(16)) unsigned char hev_thr[4][16];
  unsigned char lvl[4][4][4];
  unsigned char hev_thr_lut[2][63 + 1];
  unsigned char mode_lf_lut[10];
} loop_filter_info_n;
typedef struct loop_filter_info {
  const unsigned char *mblim;
  const unsigned char *blim;
  const unsigned char *lim;
  const unsigned char *hev_thr;
} loop_filter_info;
struct macroblockd;
struct modeinfo;
enum vp8_denoiser_decision { COPY_BLOCK, FILTER_BLOCK };
enum vp8_denoiser_filter_state { kNoFilter, kFilterZeroMV, kFilterNonZeroMV };
enum vp8_denoiser_mode {
  kDenoiserOff,
  kDenoiserOnYOnly,
  kDenoiserOnYUV,
  kDenoiserOnYUVAggressive,
  kDenoiserOnAdaptive
};
typedef struct {

  unsigned int scale_sse_thresh;


  unsigned int scale_motion_thresh;


  unsigned int scale_increase_filter;

  unsigned int denoise_mv_bias;

  unsigned int pickmode_mv_bias;




  unsigned int qp_thresh;

  unsigned int consec_zerolast;

  unsigned int spatial_blur;
} denoise_params;
typedef struct vp8_denoiser {
  YV12_BUFFER_CONFIG yv12_running_avg[MAX_REF_FRAMES];
  YV12_BUFFER_CONFIG yv12_mc_running_avg;

  YV12_BUFFER_CONFIG yv12_last_source;
  unsigned char *denoise_state;
  int num_mb_cols;
  int denoiser_mode;
  int threshold_aggressive_mode;
  int nmse_source_diff;
  int nmse_source_diff_count;
  int qp_avg;
  int qp_threshold_up;
  int qp_threshold_down;
  int bitrate_threshold;
  denoise_params denoise_pars;
} VP8_DENOISER;
void vp8_denoiser_denoise_mb(VP8_DENOISER *denoiser, MACROBLOCK *x,
                             unsigned int best_sse, unsigned int zero_mv_sse,
                             int recon_yoffset, int recon_uvoffset,
                             loop_filter_info_n *lfi_n, int mb_row, int mb_col,
                             int block_index, int consec_zero_last);
extern void vp8_build_inter_predictors_mb(MACROBLOCKD *x);   // 0x00000001442DD7B0
// iblis: differs the library's own declaration
extern void vp8_build_inter16x16_predictors_mb( MACROBLOCKD *x, unsigned char *dst_y, unsigned char *dst_u, unsigned char *dst_v, int dst_ystride, int dst_uvstride);   // 0x00000001442DD840
static const unsigned int NOISE_MOTION_THRESHOLD = 25 * 25;
static const unsigned int SSE_DIFF_THRESHOLD = 16 * 16 * 20;
static const unsigned int SSE_THRESHOLD = 16 * 16 * 40;
static const unsigned int SSE_THRESHOLD_HIGH = 16 * 16 * 80;

// 0x00000001442E1D60
void vp8_denoiser_denoise_mb(VP8_DENOISER *denoiser, MACROBLOCK *x,
                             unsigned int best_sse, unsigned int zero_mv_sse,
                             int recon_yoffset, int recon_uvoffset,
                             loop_filter_info_n *lfi_n, int mb_row, int mb_col,
                             int block_index, int consec_zero_last)
{
  int mv_row;
  int mv_col;
  unsigned int motion_threshold;
  unsigned int motion_magnitude2;
  unsigned int sse_thresh;
  int sse_diff_thresh = 0;
  int apply_spatial_loop_filter = 1;
  MV_REFERENCE_FRAME frame = x->best_reference_frame;
  MV_REFERENCE_FRAME zero_frame = x->best_zeromv_reference_frame;
  enum vp8_denoiser_decision decision = FILTER_BLOCK;
  enum vp8_denoiser_decision decision_u = COPY_BLOCK;
  enum vp8_denoiser_decision decision_v = COPY_BLOCK;
  if (zero_frame) {
    YV12_BUFFER_CONFIG *src = &denoiser->yv12_running_avg[frame];
    YV12_BUFFER_CONFIG *dst = &denoiser->yv12_mc_running_avg;
    YV12_BUFFER_CONFIG saved_pre, saved_dst;
    MB_MODE_INFO saved_mbmi;
    MACROBLOCKD *filter_xd = &x->e_mbd;
    MB_MODE_INFO *mbmi = &filter_xd->mode_info_context->mbmi;
    int sse_diff = 0;
    const int zero_bias = denoiser->denoise_pars.denoise_mv_bias;
    zero_mv_sse = (unsigned int)((int64_t)zero_mv_sse * zero_bias / 100);
    sse_diff = (int)zero_mv_sse - (int)best_sse;
    saved_mbmi = *mbmi;
    mbmi->ref_frame = x->best_reference_frame;
    mbmi->mode = x->best_sse_inter_mode;
    mbmi->mv = x->best_sse_mv;
    mbmi->need_to_clamp_mvs = x->need_to_clamp_best_mvs;
    mv_col = x->best_sse_mv.as_mv.col;
    mv_row = x->best_sse_mv.as_mv.row;
    if ((unsigned int)(mv_row * mv_row + mv_col * mv_col) <=
        NOISE_MOTION_THRESHOLD) {
      sse_diff_thresh = (int)SSE_DIFF_THRESHOLD;
    }
    if (frame == INTRA_FRAME || sse_diff <= sse_diff_thresh) {
      x->denoise_zeromv = 1;
      mbmi->ref_frame = x->best_zeromv_reference_frame;
      src = &denoiser->yv12_running_avg[zero_frame];
      mbmi->mode = ZEROMV;
      mbmi->mv.as_int = 0;
      x->best_sse_inter_mode = ZEROMV;
      x->best_sse_mv.as_int = 0;
      best_sse = zero_mv_sse;
    }
    mv_row = x->best_sse_mv.as_mv.row;
    mv_col = x->best_sse_mv.as_mv.col;
    motion_magnitude2 = mv_row * mv_row + mv_col * mv_col;
    motion_threshold =
        denoiser->denoise_pars.scale_motion_thresh * NOISE_MOTION_THRESHOLD;
    if (motion_magnitude2 <
        denoiser->denoise_pars.scale_increase_filter * NOISE_MOTION_THRESHOLD) {
      x->increase_denoising = 1;
    }
    sse_thresh = denoiser->denoise_pars.scale_sse_thresh * SSE_THRESHOLD;
    if (x->increase_denoising) {
      sse_thresh = denoiser->denoise_pars.scale_sse_thresh * SSE_THRESHOLD_HIGH;
    }
    if (best_sse > sse_thresh || motion_magnitude2 > motion_threshold) {
      decision = COPY_BLOCK;
    }
    if (x->is_skin && (consec_zero_last < 2 || motion_magnitude2 > 0)) {
      decision = COPY_BLOCK;
    }
    if (decision == FILTER_BLOCK) {
      saved_pre = filter_xd->pre;
      saved_dst = filter_xd->dst;
      filter_xd->pre.y_buffer = src->y_buffer + recon_yoffset;
      filter_xd->pre.u_buffer = src->u_buffer + recon_uvoffset;
      filter_xd->pre.v_buffer = src->v_buffer + recon_uvoffset;
      filter_xd->dst.y_buffer = dst->y_buffer + recon_yoffset;
      filter_xd->dst.u_buffer = dst->u_buffer + recon_uvoffset;
      filter_xd->dst.v_buffer = dst->v_buffer + recon_uvoffset;
      if (!x->skip) {
        vp8_build_inter_predictors_mb(filter_xd);
      } else {
        vp8_build_inter16x16_predictors_mb(
            filter_xd, filter_xd->dst.y_buffer, filter_xd->dst.u_buffer,
            filter_xd->dst.v_buffer, filter_xd->dst.y_stride,
            filter_xd->dst.uv_stride);
      }
      filter_xd->pre = saved_pre;
      filter_xd->dst = saved_dst;
      *mbmi = saved_mbmi;
    }
  } else {
    decision = COPY_BLOCK;
  }
  if (decision == FILTER_BLOCK) {
    unsigned char *mc_running_avg_y =
        denoiser->yv12_mc_running_avg.y_buffer + recon_yoffset;
    int mc_avg_y_stride = denoiser->yv12_mc_running_avg.y_stride;
    unsigned char *running_avg_y =
        denoiser->yv12_running_avg[INTRA_FRAME].y_buffer + recon_yoffset;
    int avg_y_stride = denoiser->yv12_running_avg[INTRA_FRAME].y_stride;
    decision = vp8_denoiser_filter(mc_running_avg_y, mc_avg_y_stride,
                                   running_avg_y, avg_y_stride, x->thismb, 16,
                                   motion_magnitude2, x->increase_denoising);
    denoiser->denoise_state[block_index] =
        motion_magnitude2 > 0 ? kFilterNonZeroMV : kFilterZeroMV;
    if (denoiser->denoiser_mode != kDenoiserOnYOnly && motion_magnitude2 == 0 &&
        decision == FILTER_BLOCK) {
      unsigned char *mc_running_avg_u =
          denoiser->yv12_mc_running_avg.u_buffer + recon_uvoffset;
      unsigned char *running_avg_u =
          denoiser->yv12_running_avg[INTRA_FRAME].u_buffer + recon_uvoffset;
      unsigned char *mc_running_avg_v =
          denoiser->yv12_mc_running_avg.v_buffer + recon_uvoffset;
      unsigned char *running_avg_v =
          denoiser->yv12_running_avg[INTRA_FRAME].v_buffer + recon_uvoffset;
      int mc_avg_uv_stride = denoiser->yv12_mc_running_avg.uv_stride;
      int avg_uv_stride = denoiser->yv12_running_avg[INTRA_FRAME].uv_stride;
      int signal_stride = x->block[16].src_stride;
      decision_u = vp8_denoiser_filter_uv(
          mc_running_avg_u, mc_avg_uv_stride, running_avg_u, avg_uv_stride,
          x->block[16].src + *x->block[16].base_src, signal_stride,
          motion_magnitude2, 0);
      decision_v = vp8_denoiser_filter_uv(
          mc_running_avg_v, mc_avg_uv_stride, running_avg_v, avg_uv_stride,
          x->block[20].src + *x->block[20].base_src, signal_stride,
          motion_magnitude2, 0);
    }
  }
  if (decision == COPY_BLOCK) {
    x->denoise_zeromv = 0;
    vp8_copy_mem16x16(
        x->thismb, 16,
        denoiser->yv12_running_avg[INTRA_FRAME].y_buffer + recon_yoffset,
        denoiser->yv12_running_avg[INTRA_FRAME].y_stride);
    denoiser->denoise_state[block_index] = kNoFilter;
  }
  if (denoiser->denoiser_mode != kDenoiserOnYOnly) {
    if (decision_u == COPY_BLOCK) {
      vp8_copy_mem8x8(
          x->block[16].src + *x->block[16].base_src, x->block[16].src_stride,
          denoiser->yv12_running_avg[INTRA_FRAME].u_buffer + recon_uvoffset,
          denoiser->yv12_running_avg[INTRA_FRAME].uv_stride);
    }
    if (decision_v == COPY_BLOCK) {
      vp8_copy_mem8x8(
          x->block[20].src + *x->block[20].base_src, x->block[16].src_stride,
          denoiser->yv12_running_avg[INTRA_FRAME].v_buffer + recon_uvoffset,
          denoiser->yv12_running_avg[INTRA_FRAME].uv_stride);
    }
  }
  if (apply_spatial_loop_filter) {
    loop_filter_info lfi;
    int apply_filter_col = 0;
    int apply_filter_row = 0;
    int apply_filter = 0;
    int y_stride = denoiser->yv12_running_avg[INTRA_FRAME].y_stride;
    int uv_stride = denoiser->yv12_running_avg[INTRA_FRAME].uv_stride;
    int filter_level = 48;
    int hev_index = lfi_n->hev_thr_lut[INTER_FRAME][filter_level];
    lfi.mblim = lfi_n->mblim[filter_level];
    lfi.blim = lfi_n->blim[filter_level];
    lfi.lim = lfi_n->lim[filter_level];
    lfi.hev_thr = lfi_n->hev_thr[hev_index];
    if (mb_col > 0) {
      apply_filter_col =
          !((denoiser->denoise_state[block_index] ==
             denoiser->denoise_state[block_index - 1]) &&
            denoiser->denoise_state[block_index] != kFilterNonZeroMV);
      if (apply_filter_col) {
        apply_filter = 1;
        vp8_loop_filter_mbv(
            denoiser->yv12_running_avg[INTRA_FRAME].y_buffer + recon_yoffset,
            NULL, NULL, y_stride, uv_stride, &lfi);
      }
    }
    if (mb_row > 0) {
      apply_filter_row =
          !((denoiser->denoise_state[block_index] ==
             denoiser->denoise_state[block_index - denoiser->num_mb_cols]) &&
            denoiser->denoise_state[block_index] != kFilterNonZeroMV);
      if (apply_filter_row) {
        apply_filter = 1;
        vp8_loop_filter_mbh(
            denoiser->yv12_running_avg[INTRA_FRAME].y_buffer + recon_yoffset,
            NULL, NULL, y_stride, uv_stride, &lfi);
      }
    }
    if (apply_filter) {
      vp8_copy_mem16x16(
          denoiser->yv12_running_avg[INTRA_FRAME].y_buffer + recon_yoffset,
          y_stride, x->thismb, 16);
    }
  }
}
