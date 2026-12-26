// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <stdio.h>
#include <math.h>
#include <limits.h>
#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <setjmp.h>
#include <process.h>
#include <windows.h>
#include <stdlib.h>
#include <intrin.h>
#include <errno.h>
#include <string.h>
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int abs(int);   // 0x0000000143AAECE0
struct blockd;
struct macroblockd;
struct block;
struct macroblock;
struct variance_vtable;
union int_mv;
struct yv12_buffer_config;
typedef int vp8_block_error_t(short *coeff, short *dqcoeff);
extern vp8_block_error_t *vp8_block_error;   // 0x000000014B8A1818
// iblis: differs the library's own declaration
typedef int vp8_mbblock_error_t(struct macroblock *mb, int dc);
extern vp8_mbblock_error_t *vp8_mbblock_error;   // 0x000000014B8A1748
// iblis: differs the library's own declaration
typedef int vp8_mbuverror_t(struct macroblock *mb);
extern vp8_mbuverror_t *vp8_mbuverror;   // 0x000000014B8A1740
// iblis: differs the library's own declaration
typedef void vp8_short_idct4x4llm_t(short *input, unsigned char *pred, int pitch, unsigned char *dst, int dst_stride);
extern vp8_short_idct4x4llm_t *vp8_short_idct4x4llm;   // 0x000000014B8A1718
// iblis: differs the library's own declaration

static __forceinline int clamp(int value, int low, int high) {
  return value < low ? low : (value > high ? high : value);
}
typedef unsigned int vpx_variance16x16_t(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse);
extern vpx_variance16x16_t *vpx_variance16x16;   // 0x000000014B8A1250
// iblis: differs the library's own declaration
typedef unsigned char vp8_prob;
typedef signed char vp8_tree_index;
typedef const vp8_tree_index vp8_tree[], *vp8_tree_p;
typedef const struct vp8_token_struct {
  int value;
  int Len;
} vp8_token;
typedef enum vpx_img_fmt {
  VPX_IMG_FMT_NONE,
  VPX_IMG_FMT_RGB24,
  VPX_IMG_FMT_RGB32,
  VPX_IMG_FMT_RGB565,
  VPX_IMG_FMT_RGB555,
  VPX_IMG_FMT_UYVY,
  VPX_IMG_FMT_YUY2,
  VPX_IMG_FMT_YVYU,
  VPX_IMG_FMT_BGR24,
  VPX_IMG_FMT_RGB32_LE,
  VPX_IMG_FMT_ARGB,
  VPX_IMG_FMT_ARGB_LE,
  VPX_IMG_FMT_RGB565_LE,
  VPX_IMG_FMT_RGB555_LE,
  VPX_IMG_FMT_YV12 =
      0x100 | 0x200 | 1,
  VPX_IMG_FMT_I420 = 0x100 | 2,
  VPX_IMG_FMT_VPXYV12 = 0x100 | 0x200 |
                        3,
  VPX_IMG_FMT_VPXI420 = 0x100 | 4,
  VPX_IMG_FMT_I422 = 0x100 | 5,
  VPX_IMG_FMT_I444 = 0x100 | 6,
  VPX_IMG_FMT_I440 = 0x100 | 7,
  VPX_IMG_FMT_444A = 0x100 | 0x400 | 6,
  VPX_IMG_FMT_I42016 = VPX_IMG_FMT_I420 | 0x800,
  VPX_IMG_FMT_I42216 = VPX_IMG_FMT_I422 | 0x800,
  VPX_IMG_FMT_I44416 = VPX_IMG_FMT_I444 | 0x800,
  VPX_IMG_FMT_I44016 = VPX_IMG_FMT_I440 | 0x800
} vpx_img_fmt_t;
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
typedef struct vpx_image {
  vpx_img_fmt_t fmt;
  vpx_color_space_t cs;
  vpx_color_range_t range;


  unsigned int w;
  unsigned int h;
  unsigned int bit_depth;


  unsigned int d_w;
  unsigned int d_h;


  unsigned int r_w;
  unsigned int r_h;


  unsigned int x_chroma_shift;
  unsigned int y_chroma_shift;







  unsigned char *planes[4];
  int stride[4];

  int bps;




  void *user_priv;


  unsigned char *img_data;
  int img_data_owner;
  int self_allocd;

  void *fb_priv;
} vpx_image_t;
typedef enum {

  VPX_CODEC_OK,


  VPX_CODEC_ERROR,


  VPX_CODEC_MEM_ERROR,


  VPX_CODEC_ABI_MISMATCH,


  VPX_CODEC_INCAPABLE,






  VPX_CODEC_UNSUP_BITSTREAM,
  VPX_CODEC_UNSUP_FEATURE,
  VPX_CODEC_CORRUPT_FRAME,




  VPX_CODEC_INVALID_PARAM,




  VPX_CODEC_LIST_END

} vpx_codec_err_t;
typedef struct vpx_codec_frame_buffer {
  uint8_t *data;
  size_t size;
  void *priv;
} vpx_codec_frame_buffer_t;
typedef int (*vpx_get_frame_buffer_cb_fn_t)(void *priv, size_t min_size,
                                            vpx_codec_frame_buffer_t *fb);
typedef int (*vpx_release_frame_buffer_cb_fn_t)(void *priv,
                                                vpx_codec_frame_buffer_t *fb);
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
extern __declspec(align(16)) const unsigned char vp8_coef_bands[16];
extern const unsigned char vp8_coef_bands[16];   // 0x0000000148A392A0
// iblis: differs the library's own declaration
extern __declspec(align(16)) const unsigned char vp8_prev_token_class[12] ;
extern const unsigned char vp8_prev_token_class[12] ;   // 0x0000000148A392B0
// iblis: differs the library's own declaration
struct VP8Common;
extern __declspec(align(16)) const int vp8_default_zig_zag1d[16];
extern const int vp8_default_zig_zag1d[16];   // 0x0000000148A396E0
typedef struct vpx_fixed_buf {
  void *buf;
  size_t sz;
} vpx_fixed_buf_t;
typedef int64_t vpx_codec_pts_t;
typedef uint32_t vpx_codec_frame_flags_t;
enum vpx_codec_cx_pkt_kind {
  VPX_CODEC_CX_FRAME_PKT,
  VPX_CODEC_STATS_PKT,
  VPX_CODEC_FPMB_STATS_PKT,
  VPX_CODEC_PSNR_PKT,






  VPX_CODEC_CUSTOM_PKT = 256
};
typedef struct vpx_codec_cx_pkt {
  enum vpx_codec_cx_pkt_kind kind;
  union {
    struct {
      void *buf;
      size_t sz;

      vpx_codec_pts_t pts;

      unsigned long duration;
      vpx_codec_frame_flags_t flags;



      int partition_id;
    } frame;
    vpx_fixed_buf_t twopass_stats;
    vpx_fixed_buf_t firstpass_mb_stats;
    struct vpx_psnr_pkt {
      unsigned int samples[4];
      uint64_t sse[4];
      double psnr[4];
    } psnr;
    vpx_fixed_buf_t raw;
    char pad[128 - sizeof(enum vpx_codec_cx_pkt_kind)];
  } data;
} vpx_codec_cx_pkt_t;
typedef struct vpx_rational {
  int num;
  int den;
} vpx_rational_t;
typedef long vpx_enc_frame_flags_t;
typedef struct vpx_codec_alg_priv vpx_codec_alg_priv_t;
typedef vpx_codec_err_t (*vpx_codec_set_fb_fn_t)(
    vpx_codec_alg_priv_t *ctx, vpx_get_frame_buffer_cb_fn_t cb_get,
    vpx_release_frame_buffer_cb_fn_t cb_release, void *cb_priv);
typedef vpx_codec_err_t (*vpx_codec_encode_fn_t)(vpx_codec_alg_priv_t *ctx,
                                                 const vpx_image_t *img,
                                                 vpx_codec_pts_t pts,
                                                 unsigned long duration,
                                                 vpx_enc_frame_flags_t flags,
                                                 unsigned long deadline);
struct vpx_codec_pkt_list {
  unsigned int cnt;
  unsigned int max;
  struct vpx_codec_cx_pkt pkts[1];
};
struct vpx_internal_error_info {
  vpx_codec_err_t error_code;
  int has_detail;
  char detail[80];
  int setjmp;
  jmp_buf jmp;
};
typedef enum vpx_ref_frame_type {
  VP8_LAST_FRAME = 1,
  VP8_GOLD_FRAME = 2,
  VP8_ALTR_FRAME = 4
} vpx_ref_frame_type_t;
typedef enum { VP8_TUNE_PSNR, VP8_TUNE_SSIM } vp8e_tuning;
struct VP8_COMP;
typedef struct {



  int Version;
  int Width;
  int Height;
  struct vpx_rational timebase;
  unsigned int target_bandwidth;
  int noise_sensitivity;


  int Sharpness;
  int cpu_used;
  unsigned int rc_max_intra_bitrate_pct;
  unsigned int screen_content_mode;
  int Mode;


  int auto_key;
  int key_freq;


  int allow_lag;
  int lag_in_frames;





  int end_usage;


  int under_shoot_pct;
  int over_shoot_pct;


  int64_t starting_buffer_level;
  int64_t optimal_buffer_level;
  int64_t maximum_buffer_size;

  int64_t starting_buffer_level_in_ms;
  int64_t optimal_buffer_level_in_ms;
  int64_t maximum_buffer_size_in_ms;


  int fixed_q;
  int worst_allowed_q;
  int best_allowed_q;
  int cq_level;


  int allow_spatial_resampling;
  int resample_down_water_mark;
  int resample_up_water_mark;


  int allow_df;
  int drop_frames_water_mark;


  int two_pass_vbrbias;
  int two_pass_vbrmin_section;
  int two_pass_vbrmax_section;






  int play_alternate;
  int alt_freq;
  int alt_q;
  int key_q;
  int gold_q;

  int multi_threaded;
  int token_partitions;


  int encode_breakout;





  unsigned int error_resilient_mode;

  int arnr_max_frames;
  int arnr_strength;
  int arnr_type;

  vpx_fixed_buf_t two_pass_stats_in;
  struct vpx_codec_pkt_list *output_pkt_list;

  vp8e_tuning tuning;


  unsigned int number_of_layers;
  unsigned int target_bitrate[16];
  unsigned int rate_decimator[16];
  unsigned int periodicity;
  unsigned int layer_id[16];
} VP8_CONFIG;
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
typedef struct {
  short Token;
  short Extra;
} TOKENVALUE;
typedef struct {
  const vp8_prob *context_tree;
  short Extra;
  unsigned char Token;
  unsigned char skip_eob_node;
} TOKENEXTRA;
extern const short *const vp8_dct_value_cost_ptr;   // 0x0000000148A3F9D0
extern const TOKENVALUE *const vp8_dct_value_tokens_ptr;   // 0x0000000148A3F9D8
// iblis: differs the library's own declaration
typedef struct {
  unsigned int lowvalue;
  unsigned int range;
  int count;
  unsigned int pos;
  unsigned char *buffer;
  unsigned char *buffer_end;
  struct vpx_internal_error_info *error;
} BOOL_CODER;
extern const unsigned int vp8_prob_cost[256];   // 0x0000000148A40D20
// iblis: differs the library's own declaration
typedef BOOL_CODER vp8_writer;

static int vp8_treed_cost(vp8_tree t, const vp8_prob *const p, int v,
                          int n
                          ) {
  int c = 0;
  vp8_tree_index i = 0;
  do {
    const int b = (v >> --n) & 1;
    c += (vp8_prob_cost[(b) ? (255 - p[i >> 1]) : (p[i >> 1])]);
    i = t[i + b];
  } while (n);
  return c;
}

static __forceinline int vp8_cost_token(vp8_tree t, const vp8_prob *const p,
                                 vp8_token *const x) {
  return vp8_treed_cost(t, p, x->value, x->Len);
}
typedef enum { NORMAL_LOOPFILTER = 0, SIMPLE_LOOPFILTER = 1 } LOOPFILTERTYPE;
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
struct VP8Common;
struct macroblockd;
struct modeinfo;
struct postproc_state {
  int last_q;
  int last_noise;
  int last_base_qindex;
  int last_frame_valid;
  int clamp;
  int8_t *generated_noise;
};
typedef struct frame_contexts {
  vp8_prob bmode_prob[(B_HU_PRED + 1) - 1];
  vp8_prob ymode_prob[(B_PRED + 1) - 1];
  vp8_prob uv_mode_prob[(TM_PRED + 1) - 1];
  vp8_prob sub_mv_ref_prob[(1 + NEW4X4 - LEFT4X4) - 1];
  vp8_prob
      coef_probs[4][8][3][11];
  MV_CONTEXT mvc[2];
} FRAME_CONTEXT;
typedef enum {
  ONE_PARTITION = 0,
  TWO_PARTITION = 1,
  FOUR_PARTITION = 2,
  EIGHT_PARTITION = 3
} TOKEN_PARTITION;
typedef enum {
  RECON_CLAMP_REQUIRED = 0,
  RECON_CLAMP_NOTREQUIRED = 1
} CLAMP_TYPE;
typedef struct VP8Common

    {
  struct vpx_internal_error_info error;

  __declspec(align(16)) short Y1dequant[(127 + 1)][2];
  __declspec(align(16)) short Y2dequant[(127 + 1)][2];
  __declspec(align(16)) short UVdequant[(127 + 1)][2];

  int Width;
  int Height;
  int horiz_scale;
  int vert_scale;

  CLAMP_TYPE clamp_type;

  YV12_BUFFER_CONFIG *frame_to_show;

  YV12_BUFFER_CONFIG yv12_fb[4];
  int fb_idx_ref_cnt[4];
  int new_fb_idx, lst_fb_idx, gld_fb_idx, alt_fb_idx;

  YV12_BUFFER_CONFIG temp_scale_frame;


  YV12_BUFFER_CONFIG post_proc_buffer;
  YV12_BUFFER_CONFIG post_proc_buffer_int;
  int post_proc_buffer_int_used;
  unsigned char *pp_limits_buffer;


  FRAME_TYPE
  last_frame_type;
  FRAME_TYPE frame_type;

  int show_frame;

  int frame_flags;
  int MBs;
  int mb_rows;
  int mb_cols;
  int mode_info_stride;


  int mb_no_coeff_skip;
  int no_lpf;
  int use_bilinear_mc_filter;
  int full_pixel;

  int base_qindex;

  int y1dc_delta_q;
  int y2dc_delta_q;
  int y2ac_delta_q;
  int uvdc_delta_q;
  int uvac_delta_q;




  MODE_INFO *mip;
  MODE_INFO *mi;





  MODE_INFO *show_frame_mi;
  LOOPFILTERTYPE filter_type;

  loop_filter_info_n lf_info;

  int filter_level;
  int last_sharpness_level;
  int sharpness_level;

  int refresh_last_frame;
  int refresh_golden_frame;
  int refresh_alt_ref_frame;

  int copy_buffer_to_gf;
  int copy_buffer_to_arf;

  int refresh_entropy_probs;

  int ref_frame_sign_bias[MAX_REF_FRAMES];


  ENTROPY_CONTEXT_PLANES *above_context;
  ENTROPY_CONTEXT_PLANES left_context;

  FRAME_CONTEXT lfc;
  FRAME_CONTEXT fc;

  unsigned int current_video_frame;

  int version;

  TOKEN_PARTITION multi_token_partition;
  int processor_core_count;


  struct postproc_state postproc_state;

  int cpu_caps;
} VP8_COMMON;
typedef unsigned int (*vpx_sad_fn_t)(const uint8_t *a, int a_stride,
                                     const uint8_t *b_ptr, int b_stride);
typedef void (*vp8_copy32xn_fn_t)(const uint8_t *a, int a_stride, uint8_t *b,
                                  int b_stride, int n);
typedef void (*vpx_sad_multi_fn_t)(const uint8_t *a, int a_stride,
                                   const uint8_t *b, int b_stride,
                                   unsigned int *sad_array);
typedef void (*vpx_sad_multi_d_fn_t)(const uint8_t *a, int a_stride,
                                     const uint8_t *const b_array[],
                                     int b_stride, unsigned int *sad_array);
typedef unsigned int (*vpx_variance_fn_t)(const uint8_t *a, int a_stride,
                                          const uint8_t *b, int b_stride,
                                          unsigned int *sse);
typedef unsigned int (*vpx_subpixvariance_fn_t)(const uint8_t *a, int a_stride,
                                                int xoffset, int yoffset,
                                                const uint8_t *b, int b_stride,
                                                unsigned int *sse);
typedef struct variance_vtable {
  vpx_sad_fn_t sdf;
  vpx_variance_fn_t vf;
  vpx_subpixvariance_fn_t svf;
  vpx_sad_multi_fn_t sdx3f;
  vpx_sad_multi_fn_t sdx8f;
  vpx_sad_multi_d_fn_t sdx4df;

  vp8_copy32xn_fn_t copymem;

} vp8_variance_fn_ptr_t;
void vp8_subtract_b(BLOCK *be, BLOCKD *bd, int pitch);   // 0x00000001443CF7B0
// iblis: differs the library's own declaration
void vp8_subtract_mbuv(short *diff, unsigned char *usrc, unsigned char *vsrc, int src_stride, unsigned char *upred, unsigned char *vpred, int pred_stride);   // 0x00000001443CF860
// iblis: differs the library's own declaration
void vp8_subtract_mby(short *diff, unsigned char *src, int src_stride, unsigned char *pred, int pred_stride);   // 0x00000001443CF940
// iblis: differs the library's own declaration
void vp8_transform_mbuv(MACROBLOCK *x);   // 0x00000001443CF9B0
// iblis: differs the library's own declaration
struct VP8_COMP;
struct macroblock;
extern void vp8_quantize_mbuv(struct macroblock *x);   // 0x00000001442F0630
// iblis: differs the library's own declaration
extern void vp8_update_zbin_extra(struct VP8_COMP *cpi, struct macroblock *x);   // 0x00000001442F0980
// iblis: differs the library's own declaration
typedef HANDLE HANDLE;
extern int vp8_mv_bit_cost(int_mv *mv, int_mv *ref, int *mvcost[2], int Weight);   // 0x00000001442E8B90
// iblis: differs the library's own declaration
typedef int(fractional_mv_step_fp)(MACROBLOCK *x, BLOCK *b, BLOCKD *d,
                                   int_mv *bestmv, int_mv *ref_mv,
                                   int error_per_bit,
                                   const vp8_variance_fn_ptr_t *vfp,
                                   int *mvcost[2], int *distortion,
                                   unsigned int *sse);
typedef int (*vp8_full_search_fn_t)(MACROBLOCK *x, BLOCK *b, BLOCKD *d,
                                    int_mv *ref_mv, int sad_per_bit,
                                    int distance, vp8_variance_fn_ptr_t *fn_ptr,
                                    int *mvcost[2], int_mv *center_mv);
typedef int (*vp8_refining_search_fn_t)(MACROBLOCK *x, BLOCK *b, BLOCKD *d,
                                        int_mv *ref_mv, int sad_per_bit,
                                        int distance,
                                        vp8_variance_fn_ptr_t *fn_ptr,
                                        int *mvcost[2], int_mv *center_mv);
typedef int (*vp8_diamond_search_fn_t)(MACROBLOCK *x, BLOCK *b, BLOCKD *d,
                                       int_mv *ref_mv, int_mv *best_mv,
                                       int search_param, int sad_per_bit,
                                       int *num00,
                                       vp8_variance_fn_ptr_t *fn_ptr,
                                       int *mvcost[2], int_mv *center_mv);

static __forceinline void vp8_clamp_mv2(int_mv *mv, const MACROBLOCKD *xd) {
  if (mv->as_mv.col < (xd->mb_to_left_edge - (16 << 3))) {
    mv->as_mv.col = xd->mb_to_left_edge - (16 << 3);
  } else if (mv->as_mv.col > xd->mb_to_right_edge + (16 << 3)) {
    mv->as_mv.col = xd->mb_to_right_edge + (16 << 3);
  }
  if (mv->as_mv.row < (xd->mb_to_top_edge - (16 << 3))) {
    mv->as_mv.row = xd->mb_to_top_edge - (16 << 3);
  } else if (mv->as_mv.row > xd->mb_to_bottom_edge + (16 << 3)) {
    mv->as_mv.row = xd->mb_to_bottom_edge + (16 << 3);
  }
}

static __forceinline void vp8_clamp_mv(int_mv *mv, int mb_to_left_edge,
                                int mb_to_right_edge, int mb_to_top_edge,
                                int mb_to_bottom_edge) {
  mv->as_mv.col =
      (mv->as_mv.col < mb_to_left_edge) ? mb_to_left_edge : mv->as_mv.col;
  mv->as_mv.col =
      (mv->as_mv.col > mb_to_right_edge) ? mb_to_right_edge : mv->as_mv.col;
  mv->as_mv.row =
      (mv->as_mv.row < mb_to_top_edge) ? mb_to_top_edge : mv->as_mv.row;
  mv->as_mv.row =
      (mv->as_mv.row > mb_to_bottom_edge) ? mb_to_bottom_edge : mv->as_mv.row;
}
int vp8_find_near_mvs_bias(MACROBLOCKD *xd, const MODE_INFO *here, int_mv mode_mv_sb[2][MB_MODE_COUNT], int_mv best_mv_sb[2], int cnt[4], int refframe, int *ref_frame_sign_bias);   // 0x00000001443D2AE0
// iblis: differs the library's own declaration
extern const unsigned char vp8_mbsplit_offset[4][16];
typedef const unsigned char vp8_mbsplit_offset_row[16];
extern vp8_mbsplit_offset_row vp8_mbsplit_offset[4];   // 0x0000000148A37D10
// iblis: differs the library's own declaration

static __forceinline uint32_t left_block_mv(const MODE_INFO *cur_mb, int b) {
  if (!(b & 3)) {
    --cur_mb;
    if (cur_mb->mbmi.mode != SPLITMV) return cur_mb->mbmi.mv.as_int;
    b += 4;
  }
  return (cur_mb->bmi + b - 1)->mv.as_int;
}

static __forceinline uint32_t above_block_mv(const MODE_INFO *cur_mb, int b,
                                      int mi_stride) {
  if (!(b >> 2)) {
    cur_mb -= mi_stride;
    if (cur_mb->mbmi.mode != SPLITMV) return cur_mb->mbmi.mv.as_int;
    b += 16;
  }
  return (cur_mb->bmi + (b - 4))->mv.as_int;
}

static __forceinline B_PREDICTION_MODE left_block_mode(const MODE_INFO *cur_mb,
                                                int b) {
  if (!(b & 3)) {
    --cur_mb;
    switch (cur_mb->mbmi.mode) {
      case B_PRED: return (cur_mb->bmi + b + 3)->as_mode;
      case DC_PRED: return B_DC_PRED;
      case V_PRED: return B_VE_PRED;
      case H_PRED: return B_HE_PRED;
      case TM_PRED: return B_TM_PRED;
      default: return B_DC_PRED;
    }
  }
  return (cur_mb->bmi + b - 1)->as_mode;
}

static __forceinline B_PREDICTION_MODE above_block_mode(const MODE_INFO *cur_mb, int b,
                                                 int mi_stride) {
  if (!(b >> 2)) {
    cur_mb -= mi_stride;
    switch (cur_mb->mbmi.mode) {
      case B_PRED: return (cur_mb->bmi + b + 12)->as_mode;
      case DC_PRED: return B_DC_PRED;
      case V_PRED: return B_VE_PRED;
      case H_PRED: return B_HE_PRED;
      case TM_PRED: return B_TM_PRED;
      default: return B_DC_PRED;
    }
  }
  return (cur_mb->bmi + b - 4)->as_mode;
}
struct lookahead_entry {
  YV12_BUFFER_CONFIG img;
  int64_t ts_start;
  int64_t ts_end;
  unsigned int flags;
};
struct lookahead_ctx;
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
void vp8_denoiser_denoise_mb(VP8_DENOISER *denoiser, MACROBLOCK *x, unsigned int best_sse, unsigned int zero_mv_sse, int recon_yoffset, int recon_uvoffset, loop_filter_info_n *lfi_n, int mb_row, int mb_col, int block_index, int consec_zero_last);   // 0x00000001442E1D60
typedef struct {
  int kf_indicated;
  unsigned int frames_since_key;
  unsigned int frames_since_golden;
  int filter_level;
  int frames_till_gf_update_due;
  int recent_ref_frame_usage[MAX_REF_FRAMES];

  MV_CONTEXT mvc[2];
  int mvcosts[2][MVvals + 1];
  vp8_prob ymode_prob[4], uv_mode_prob[3];
  vp8_prob kf_ymode_prob[4], kf_uv_mode_prob[3];

  int ymode_count[5], uv_mode_count[4];

  int count_mb_ref_frame_usage[MAX_REF_FRAMES];

  int this_frame_percent_intra;
  int last_frame_percent_intra;

} CODING_CONTEXT;
typedef struct {
  double frame;
  double intra_error;
  double coded_error;
  double ssim_weighted_pred_err;
  double pcnt_inter;
  double pcnt_motion;
  double pcnt_second_ref;
  double pcnt_neutral;
  double MVr;
  double mvr_abs;
  double MVc;
  double mvc_abs;
  double MVrv;
  double MVcv;
  double mv_in_out_count;
  double new_mv_count;
  double duration;
  double count;
} FIRSTPASS_STATS;
typedef enum {
  THR_ZERO1 = 0,
  THR_DC = 1,

  THR_NEAREST1 = 2,
  THR_NEAR1 = 3,

  THR_ZERO2 = 4,
  THR_NEAREST2 = 5,

  THR_ZERO3 = 6,
  THR_NEAREST3 = 7,

  THR_NEAR2 = 8,
  THR_NEAR3 = 9,

  THR_V_PRED = 10,
  THR_H_PRED = 11,
  THR_TM = 12,

  THR_NEW1 = 13,
  THR_NEW2 = 14,
  THR_NEW3 = 15,

  THR_SPLIT1 = 16,
  THR_SPLIT2 = 17,
  THR_SPLIT3 = 18,

  THR_B_PRED = 19
} THR_MODES;
typedef enum { DIAMOND = 0, NSTEP = 1, HEX = 2 } SEARCH_METHODS;
typedef struct {
  int RD;
  SEARCH_METHODS search_method;
  int improved_quant;
  int improved_dct;
  int auto_filter;
  int recode_loop;
  int iterative_sub_pixel;
  int half_pixel_search;
  int quarter_pixel_search;
  int thresh_mult[20];
  int max_step_search_steps;
  int first_step;
  int optimize_coefficients;

  int use_fastquant_for_pick;
  int no_skip_block4x4_search;
  int improved_mv_pred;

} SPEED_FEATURES;
typedef struct {
  MACROBLOCK mb;
  int segment_counts[4];
  int totalrate;
} MB_ROW_COMP;
typedef struct {
  TOKENEXTRA *start;
  TOKENEXTRA *stop;
} TOKENLIST;
typedef struct {
  int ithread;
  void *ptr1;
  void *ptr2;
} ENCODETHREAD_DATA;
typedef struct {
  int ithread;
  void *ptr1;
} LPFTHREAD_DATA;
enum {
  BLOCK_16X8,
  BLOCK_8X16,
  BLOCK_8X8,
  BLOCK_4X4,
  BLOCK_16X16,
  BLOCK_MAX_SEGMENTS
};
typedef struct {

  double framerate;
  int target_bandwidth;


  int64_t starting_buffer_level;
  int64_t optimal_buffer_level;
  int64_t maximum_buffer_size;
  int64_t starting_buffer_level_in_ms;
  int64_t optimal_buffer_level_in_ms;
  int64_t maximum_buffer_size_in_ms;

  int avg_frame_size_for_layer;

  int64_t buffer_level;
  int64_t bits_off_target;

  int64_t total_actual_bits;
  int total_target_vs_actual;

  int worst_quality;
  int active_worst_quality;
  int best_quality;
  int active_best_quality;

  int ni_av_qi;
  int ni_tot_qi;
  int ni_frames;
  int avg_frame_qindex;

  double rate_correction_factor;
  double key_frame_rate_correction_factor;
  double gf_rate_correction_factor;

  int zbin_over_quant;

  int inter_frame_target;
  int64_t total_byte_count;

  int filter_level;

  int last_frame_percent_intra;

  int count_mb_ref_frame_usage[MAX_REF_FRAMES];

} LAYER_CONTEXT;
typedef struct VP8_COMP {
  __declspec(align(16)) short Y1quant[(127 + 1)][16];
  __declspec(align(16)) short Y1quant_shift[(127 + 1)][16];
  __declspec(align(16)) short Y1zbin[(127 + 1)][16];
  __declspec(align(16)) short Y1round[(127 + 1)][16];

  __declspec(align(16)) short Y2quant[(127 + 1)][16];
  __declspec(align(16)) short Y2quant_shift[(127 + 1)][16];
  __declspec(align(16)) short Y2zbin[(127 + 1)][16];
  __declspec(align(16)) short Y2round[(127 + 1)][16];

  __declspec(align(16)) short UVquant[(127 + 1)][16];
  __declspec(align(16)) short UVquant_shift[(127 + 1)][16];
  __declspec(align(16)) short UVzbin[(127 + 1)][16];
  __declspec(align(16)) short UVround[(127 + 1)][16];

  __declspec(align(16)) short zrun_zbin_boost_y1[(127 + 1)][16];
  __declspec(align(16)) short zrun_zbin_boost_y2[(127 + 1)][16];
  __declspec(align(16)) short zrun_zbin_boost_uv[(127 + 1)][16];
  __declspec(align(16)) short Y1quant_fast[(127 + 1)][16];
  __declspec(align(16)) short Y2quant_fast[(127 + 1)][16];
  __declspec(align(16)) short UVquant_fast[(127 + 1)][16];

  MACROBLOCK mb;
  VP8_COMMON common;
  vp8_writer bc[9];

  VP8_CONFIG oxcf;

  struct lookahead_ctx *lookahead;
  struct lookahead_entry *source;
  struct lookahead_entry *alt_ref_source;
  struct lookahead_entry *last_source;

  YV12_BUFFER_CONFIG *Source;
  YV12_BUFFER_CONFIG *un_scaled_source;
  YV12_BUFFER_CONFIG scaled_source;
  YV12_BUFFER_CONFIG *last_frame_unscaled_source;

  unsigned int frames_till_alt_ref_frame;

  int source_alt_ref_pending;

  int source_alt_ref_active;

  int is_src_frame_alt_ref;


  int gold_is_last;

  int alt_is_last;

  int gold_is_alt;

  YV12_BUFFER_CONFIG pick_lf_lvl_frame;

  TOKENEXTRA *tok;
  unsigned int tok_count;

  unsigned int frames_since_key;
  unsigned int key_frame_frequency;
  unsigned int this_key_frame_forced;
  unsigned int next_key_frame_forced;


  int ambient_err;

  unsigned int mode_check_freq[20];

  int rd_baseline_thresh[20];

  int RDMULT;
  int RDDIV;

  CODING_CONTEXT coding_context;


  int64_t last_prediction_error;
  int64_t last_intra_error;

  int this_frame_target;
  int projected_frame_size;
  int last_q[2];

  double rate_correction_factor;
  double key_frame_rate_correction_factor;
  double gf_rate_correction_factor;

  int frames_since_golden;

  int frames_till_gf_update_due;


  int current_gf_interval;


  int gf_overspend_bits;




  int non_gf_bitrate_adjustment;


  int kf_overspend_bits;


  int kf_bitrate_adjustment;
  int max_gf_interval;
  int baseline_gf_interval;
  int active_arnr_frames;

  int64_t key_frame_count;
  int prior_key_frame_distance[5];

  int per_frame_bandwidth;

  int av_per_frame_bandwidth;

  int min_frame_bandwidth;
  int inter_frame_target;
  double output_framerate;
  int64_t last_time_stamp_seen;
  int64_t last_end_time_stamp_seen;
  int64_t first_time_stamp_ever;

  int ni_av_qi;
  int ni_tot_qi;
  int ni_frames;
  int avg_frame_qindex;

  int64_t total_byte_count;

  int buffered_mode;

  double framerate;
  double ref_framerate;
  int64_t buffer_level;
  int64_t bits_off_target;

  int rolling_target_bits;
  int rolling_actual_bits;

  int long_rolling_target_bits;
  int long_rolling_actual_bits;

  int64_t total_actual_bits;
  int total_target_vs_actual;

  int worst_quality;
  int active_worst_quality;
  int best_quality;
  int active_best_quality;

  int cq_target_quality;

  int drop_frames_allowed;
  int drop_frame;

  vp8_prob frame_coef_probs[4][8][3]
                           [11];
  char update_probs[4][8][3][11];

  unsigned int frame_branch_ct[4][8][3]
                              [11][2];

  int gfu_boost;
  int kf_boost;
  int last_boost;

  int target_bandwidth;
  struct vpx_codec_pkt_list *output_pkt_list;







  int decimation_factor;
  int decimation_count;


  int avg_encode_time;
  int avg_pick_mode_time;
  int Speed;
  int compressor_speed;

  int auto_gold;
  int auto_adjust_gold_quantizer;
  int auto_worst_q;
  int cpu_used;
  int pass;

  int prob_intra_coded;
  int prob_last_coded;
  int prob_gf_coded;
  int prob_skip_false;
  int last_skip_false_probs[3];
  int last_skip_probs_q[3];
  int recent_ref_frame_usage[MAX_REF_FRAMES];

  int this_frame_percent_intra;
  int last_frame_percent_intra;

  int ref_frame_flags;

  SPEED_FEATURES sf;


  int zeromv_count;
  int lf_zeromv_pct;

  unsigned char *segmentation_map;
  signed char segment_feature_data[MB_LVL_MAX][4];
  int segment_encode_breakout[4];

  unsigned char *active_map;
  unsigned int active_map_enabled;





  int cyclic_refresh_mode_enabled;
  int cyclic_refresh_mode_max_mbs_perframe;
  int cyclic_refresh_mode_index;
  int cyclic_refresh_q;
  signed char *cyclic_refresh_map;

  unsigned char *consec_zero_last;


  unsigned char *consec_zero_last_mvbias;



  unsigned int temporal_pattern_counter;

  int temporal_layer_id;


  int mse_source_denoised;

  int force_maxqp;



  int *mt_current_mb_col;
  int mt_sync_range;
  int b_multi_threaded;
  int encoding_thread_count;
  int b_lpf_running;

  HANDLE *h_encoding_thread;
  HANDLE h_filter_thread;

  MB_ROW_COMP *mb_row_ei;
  ENCODETHREAD_DATA *en_thread_data;
  LPFTHREAD_DATA lpf_thread_data;


  HANDLE *h_event_start_encoding;
  HANDLE h_event_end_encoding;
  HANDLE h_event_start_lpf;
  HANDLE h_event_end_lpf;


  TOKENLIST *tplist;
  unsigned int partition_sz[9];
  unsigned char *partition_d[9];
  unsigned char *partition_d_end[9];

  fractional_mv_step_fp *find_fractional_mv_step;
  vp8_full_search_fn_t full_search_sad;
  vp8_refining_search_fn_t refining_search_sad;
  vp8_diamond_search_fn_t diamond_search_sad;
  vp8_variance_fn_ptr_t fn_ptr[BLOCK_MAX_SEGMENTS];
  uint64_t time_receive_data;
  uint64_t time_compress_data;
  uint64_t time_pick_lpf;
  uint64_t time_encode_mb_row;

  int base_skip_false_prob[128];

  FRAME_CONTEXT lfc_n;
  FRAME_CONTEXT lfc_a;
  FRAME_CONTEXT lfc_g;

  struct twopass_rc {
    unsigned int section_intra_rating;
    double section_max_qfactor;
    unsigned int next_iiratio;
    unsigned int this_iiratio;
    FIRSTPASS_STATS total_stats;
    FIRSTPASS_STATS this_frame_stats;
    FIRSTPASS_STATS *stats_in, *stats_in_end, *stats_in_start;
    FIRSTPASS_STATS total_left_stats;
    int first_pass_done;
    int64_t bits_left;
    int64_t clip_bits_total;
    double avg_iiratio;
    double modified_error_total;
    double modified_error_used;
    double modified_error_left;
    double kf_intra_err_min;
    double gf_intra_err_min;
    int frames_to_key;
    int maxq_max_limit;
    int maxq_min_limit;
    int gf_decay_rate;
    int static_scene_max_gf_interval;
    int kf_bits;

    int gf_group_error_left;

    int64_t kf_group_bits;

    int64_t kf_group_error_left;

    int64_t gf_group_bits;

    int gf_bits;
    int alt_extra_bits;
    double est_max_qcorrection_factor;
  } twopass;


  YV12_BUFFER_CONFIG alt_ref_buffer;
  YV12_BUFFER_CONFIG *frames[(0 ? 1 : 25)];
  int fixed_divide[512];
  int b_calculate_psnr;


  unsigned int activity_avg;
  unsigned int *mb_activity_map;




  unsigned char *gf_active_flags;
  int gf_active_count;

  int output_partition;


  int_mv *lfmv;
  int *lf_ref_frame_sign_bias;
  int *lf_ref_frame;


  int force_next_frame_intra;

  int droppable;

  int initial_width;
  int initial_height;


  VP8_DENOISER denoiser;



  unsigned int current_layer;
  LAYER_CONTEXT layer_context[5];

  int64_t frames_in_layer[5];
  int64_t bytes_in_layer[5];
  double sum_psnr[5];
  double sum_psnr_p[5];
  double total_error2[5];
  double total_error2_p[5];
  double sum_ssim[5];
  double sum_weights[5];

  double total_ssimg_y_in_layer[5];
  double total_ssimg_u_in_layer[5];
  double total_ssimg_v_in_layer[5];
  double total_ssimg_all_in_layer[5];
  unsigned int current_ref_frames[MAX_REF_FRAMES];

  MV_REFERENCE_FRAME closest_reference_frame;

  struct rd_costs_struct {
    int mvcosts[2][MVvals + 1];
    int mvsadcosts[2][MVfpvals + 1];
    int mbmode_cost[2][MB_MODE_COUNT];
    int intra_uv_mode_cost[2][MB_MODE_COUNT];
    int bmode_costs[10][10][10];
    int inter_bmode_costs[B_MODE_COUNT];
    int token_costs[4][8][3]
                   [12];
  } rd_costs;
} VP8_COMP;
struct VP8_COMP;
extern int vp8_get_inter_mbpred_error(MACROBLOCK *mb, const vp8_variance_fn_ptr_t *vfp, unsigned int *sse, int_mv this_mv);   // 0x00000001443E5F10
// iblis: differs the library's own declaration
typedef int vp8_mbsplit[16];
extern const vp8_mbsplit vp8_mbsplits[4];   // 0x0000000148A2E150
extern const int vp8_mbsplit_count[4];   // 0x0000000148A2E250
extern const vp8_prob vp8_mbsplit_probs[4 - 1];   // 0x0000000148A2E260
// iblis: differs the library's own declaration
extern const vp8_tree_index vp8_mbsplit_tree[];   // 0x0000000148A2E2A8
// iblis: differs the library's own declaration
extern const struct vp8_token_struct vp8_mbsplit_encodings[4];   // 0x0000000148A2E380
// iblis: differs the library's own declaration
extern void vp8_build_inter16x16_predictors_mby(MACROBLOCKD *x, unsigned char *dst_y, int dst_ystride);   // 0x00000001442DDAF0
// iblis: differs the library's own declaration
extern void vp8_build_inter_predictors_b(BLOCKD *d, int pitch, unsigned char *base_pre, int pre_stride, vp8_subpix_fn_t sppf);   // 0x00000001442DDBF0
// iblis: differs the library's own declaration
extern void vp8_build_inter16x16_predictors_mbuv(MACROBLOCKD *x);   // 0x00000001442DDDB0
// iblis: differs the library's own declaration
extern void vp8_build_inter4x4_predictors_mbuv(MACROBLOCKD *x);   // 0x00000001442DDFB0
// iblis: differs the library's own declaration
void vp8_build_intra_predictors_mby_s(MACROBLOCKD *x, unsigned char *yabove_row, unsigned char *yleft, int left_stride, unsigned char *ypred_ptr, int y_stride);   // 0x00000001443B1610
// iblis: differs the library's own declaration
void vp8_build_intra_predictors_mbuv_s( MACROBLOCKD *x, unsigned char *uabove_row, unsigned char *vabove_row, unsigned char *uleft, unsigned char *vleft, int left_stride, unsigned char *upred_ptr, unsigned char *vpred_ptr, int pred_stride);   // 0x00000001443B1730
// iblis: differs the library's own declaration

static __forceinline void intra_prediction_down_copy(MACROBLOCKD *xd,
                                              unsigned char *above_right_src) {
  int dst_stride = xd->dst.y_stride;
  unsigned char *above_right_dst = xd->dst.y_buffer - dst_stride + 16;
  unsigned int *src_ptr = (unsigned int *)above_right_src;
  unsigned int *dst_ptr0 = (unsigned int *)(above_right_dst + 4 * dst_stride);
  unsigned int *dst_ptr1 = (unsigned int *)(above_right_dst + 8 * dst_stride);
  unsigned int *dst_ptr2 = (unsigned int *)(above_right_dst + 12 * dst_stride);
  *dst_ptr0 = *src_ptr;
  *dst_ptr1 = *src_ptr;
  *dst_ptr2 = *src_ptr;
}
void vp8_intra4x4_predict(unsigned char *Above, unsigned char *yleft, int left_stride, B_PREDICTION_MODE b_mode, unsigned char *dst, int dst_stride, unsigned char top_left);   // 0x00000001443B4490
extern int vp8_dc_quant(int QIndex, int Delta);   // 0x00000001443E9070
extern void vp8_rd_pick_inter_mode(VP8_COMP *cpi, MACROBLOCK *x,
                                   int recon_yoffset, int recon_uvoffset,
                                   int *returnrate, int *returndistortion,
                                   int *returnintra, int mb_row, int mb_col);

static __forceinline void get_plane_pointers(const YV12_BUFFER_CONFIG *fb,
                                      unsigned char *plane[3],
                                      unsigned int recon_yoffset,
                                      unsigned int recon_uvoffset) {
  plane[0] = fb->y_buffer + recon_yoffset;
  plane[1] = fb->u_buffer + recon_uvoffset;
  plane[2] = fb->v_buffer + recon_uvoffset;
}

static __forceinline void get_predictor_pointers(const VP8_COMP *cpi,
                                          unsigned char *plane[4][3],
                                          unsigned int recon_yoffset,
                                          unsigned int recon_uvoffset) {
  if (cpi->ref_frame_flags & VP8_LAST_FRAME) {
    get_plane_pointers(&cpi->common.yv12_fb[cpi->common.lst_fb_idx],
                       plane[LAST_FRAME], recon_yoffset, recon_uvoffset);
  }
  if (cpi->ref_frame_flags & VP8_GOLD_FRAME) {
    get_plane_pointers(&cpi->common.yv12_fb[cpi->common.gld_fb_idx],
                       plane[GOLDEN_FRAME], recon_yoffset, recon_uvoffset);
  }
  if (cpi->ref_frame_flags & VP8_ALTR_FRAME) {
    get_plane_pointers(&cpi->common.yv12_fb[cpi->common.alt_fb_idx],
                       plane[ALTREF_FRAME], recon_yoffset, recon_uvoffset);
  }
}

static __forceinline void get_reference_search_order(const VP8_COMP *cpi,
                                              int ref_frame_map[4]) {
  int i = 0;
  ref_frame_map[i++] = INTRA_FRAME;
  if (cpi->ref_frame_flags & VP8_LAST_FRAME) ref_frame_map[i++] = LAST_FRAME;
  if (cpi->ref_frame_flags & VP8_GOLD_FRAME) ref_frame_map[i++] = GOLDEN_FRAME;
  if (cpi->ref_frame_flags & VP8_ALTR_FRAME) ref_frame_map[i++] = ALTREF_FRAME;
  for (; i < 4; ++i) ref_frame_map[i] = -1;
}
extern void vp8_mv_pred(VP8_COMP *cpi, MACROBLOCKD *xd, const MODE_INFO *here, int_mv *mvp, int refframe, int *ref_frame_sign_bias, int *sr, int near_sadidx[]);   // 0x00000001442D5940
void vp8_cal_sad(VP8_COMP *cpi, MACROBLOCKD *xd, MACROBLOCK *x, int recon_yoffset, int near_sadidx[]);   // 0x00000001442D62E0
// iblis: differs the library's own declaration
int VP8_UVSSE(MACROBLOCK *x);   // 0x00000001442D69D0
// iblis: differs the library's own declaration
int vp8_cost_mv_ref(MB_PREDICTION_MODE m, const int near_mv_ref_ct[4]);   // 0x00000001442D6C70
// iblis: differs the library's own declaration
void vp8_set_mbmode_and_mvs(MACROBLOCK *x, MB_PREDICTION_MODE mb, int_mv *mv);   // 0x00000001442D6CF0
// iblis: differs the library's own declaration
struct VP8Common;
extern void vp8_update_zbin_extra(VP8_COMP *cpi, MACROBLOCK *x);   // 0x00000001442F0980
// iblis: differs the library's own declaration
typedef struct rate_distortion_struct {
  int rate2;
  int rate_y;
  int rate_uv;
  int distortion2;
  int distortion_uv;
} RATE_DISTORTION;
typedef struct best_mode_struct {
  int yrd;
  int rd;
  int intra_rd;
  MB_MODE_INFO mbmode;
  union b_mode_info bmodes[16];
  PARTITION_INFO partition;
} BEST_MODE;
const MB_PREDICTION_MODE vp8_mode_order[20] = {
  ZEROMV, DC_PRED,

  NEARESTMV, NEARMV,

  ZEROMV, NEARESTMV,

  ZEROMV, NEARESTMV,

  NEARMV, NEARMV,

  V_PRED, H_PRED, TM_PRED,

  NEWMV, NEWMV, NEWMV,

  SPLITMV, SPLITMV, SPLITMV,

  B_PRED,
};
const int vp8_ref_frame_order[20] = {
  1, 0,

  1, 1,

  2, 2,

  3, 3,

  2, 3,

  0, 0, 0,

  1, 2, 3,

  1, 2, 3,

  0,
};

#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\rdopt.c"
static int cost_coeffs(MACROBLOCK *mb, BLOCKD *b, int type, ENTROPY_CONTEXT *a,
                       ENTROPY_CONTEXT *l) {
  int c = !type;
  int eob = (int)(*b->eob);
  int pt;
  int cost = 0;
  short *qcoeff_ptr = b->qcoeff;

  pt = (*a) + (*l);;

  assert(eob <= 16);
  for (; c < eob; ++c) {
    const int v = qcoeff_ptr[vp8_default_zig_zag1d[c]];
    const int t = vp8_dct_value_tokens_ptr[v].Token;
    cost += mb->token_costs[type][vp8_coef_bands[c]][pt][t];
    cost += vp8_dct_value_cost_ptr[v];
    pt = vp8_prev_token_class[t];
  }

  if (c < 16) {
    cost += mb->token_costs[type][vp8_coef_bands[c]][pt][11];
  }

  pt = (c != !type);
  *a = *l = pt;

  return cost;
}

static int vp8_rdcost_mby(MACROBLOCK *mb) {
  int cost = 0;
  int b;
  MACROBLOCKD *x = &mb->e_mbd;
  ENTROPY_CONTEXT_PLANES t_above, t_left;
  ENTROPY_CONTEXT *ta;
  ENTROPY_CONTEXT *tl;
  memcpy(&t_above, mb->e_mbd.above_context, sizeof(ENTROPY_CONTEXT_PLANES));
  memcpy(&t_left, mb->e_mbd.left_context, sizeof(ENTROPY_CONTEXT_PLANES));
  ta = (ENTROPY_CONTEXT *)&t_above;
  tl = (ENTROPY_CONTEXT *)&t_left;
  for (b = 0; b < 16; ++b) {
    cost += cost_coeffs(mb, x->block + b, 0,
                        ta + vp8_block2above[b], tl + vp8_block2left[b]);
  }
  cost += cost_coeffs(mb, x->block + 24, 1,
                      ta + vp8_block2above[24], tl + vp8_block2left[24]);
  return cost;
}

static void macro_block_yrd(MACROBLOCK *mb, int *Rate, int *Distortion) {
  int b;
  MACROBLOCKD *const x = &mb->e_mbd;
  BLOCK *const mb_y2 = mb->block + 24;
  BLOCKD *const x_y2 = x->block + 24;
  short *Y2DCPtr = mb_y2->src_diff;
  BLOCK *beptr;
  int d;
  vp8_subtract_mby(mb->src_diff, *(mb->block[0].base_src),
                   mb->block[0].src_stride, mb->e_mbd.predictor, 16);
  for (beptr = mb->block; beptr < mb->block + 16; beptr += 2) {
    mb->short_fdct8x4(beptr->src_diff, beptr->coeff, 32);
    *Y2DCPtr++ = beptr->coeff[0];
    *Y2DCPtr++ = beptr->coeff[16];
  }
  mb->short_walsh4x4(mb_y2->src_diff, mb_y2->coeff, 8);
  for (b = 0; b < 16; ++b) {
    mb->quantize_b(&mb->block[b], &mb->e_mbd.block[b]);
  }
  mb->quantize_b(mb_y2, x_y2);
  d = vp8_mbblock_error(mb, 1) << 2;
  d += vp8_block_error(mb_y2->coeff, x_y2->dqcoeff);
  *Distortion = (d >> 4);
  *Rate = vp8_rdcost_mby(mb);
}

static void copy_predictor(unsigned char *dst, const unsigned char *predictor) {
  const unsigned int *p = (const unsigned int *)predictor;
  unsigned int *d = (unsigned int *)dst;
  d[0] = p[0];
  d[4] = p[4];
  d[8] = p[8];
  d[12] = p[12];
}

static int rd_pick_intra4x4block(MACROBLOCK *x, BLOCK *be, BLOCKD *b,
                                 B_PREDICTION_MODE *best_mode,
                                 const int *bmode_costs, ENTROPY_CONTEXT *a,
                                 ENTROPY_CONTEXT *l,
                                 int *bestrate, int *bestratey,
                                 int *bestdistortion) {
  B_PREDICTION_MODE mode;
  int best_rd = INT_MAX;
  int rate = 0;
  int distortion;
  ENTROPY_CONTEXT ta = *a, tempa = *a;
  ENTROPY_CONTEXT tl = *l, templ = *l;
  __declspec(align(16)) unsigned char best_predictor[16 * 4];
  __declspec(align(16)) short best_dqcoeff[16];
  int dst_stride = x->e_mbd.dst.y_stride;
  unsigned char *dst = x->e_mbd.dst.y_buffer + b->offset;
  unsigned char *Above = dst - dst_stride;
  unsigned char *yleft = dst - 1;
  unsigned char top_left = Above[-1];
  for (mode = B_DC_PRED; mode <= B_HU_PRED; ++mode) {
    int this_rd;
    int ratey;
    rate = bmode_costs[mode];
    vp8_intra4x4_predict(Above, yleft, dst_stride, mode, b->predictor, 16,
                         top_left);
    vp8_subtract_b(be, b, 16);
    x->short_fdct4x4(be->src_diff, be->coeff, 32);
    x->quantize_b(be, b);
    tempa = ta;
    templ = tl;
    ratey = cost_coeffs(x, b, 3, &tempa, &templ);
    rate += ratey;
    distortion = vp8_block_error(be->coeff, b->dqcoeff) >> 2;
    this_rd = (((128 + (rate) * (x->rdmult)) >> 8) + (x->rddiv) * (distortion));
    if (this_rd < best_rd) {
      *bestrate = rate;
      *bestratey = ratey;
      *bestdistortion = distortion;
      best_rd = this_rd;
      *best_mode = mode;
      *a = tempa;
      *l = templ;
      copy_predictor(best_predictor, b->predictor);
      memcpy(best_dqcoeff, b->dqcoeff, 32);
    }
  }
  b->bmi.as_mode = *best_mode;
  vp8_short_idct4x4llm(best_dqcoeff, best_predictor, 16, dst, dst_stride);
  return best_rd;
}

static int rd_pick_intra4x4mby_modes(MACROBLOCK *mb, int *Rate, int *rate_y,
                                     int *Distortion, int best_rd) {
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

static int rd_cost_mbuv(MACROBLOCK *mb) {
  int b;
  int cost = 0;
  MACROBLOCKD *x = &mb->e_mbd;
  ENTROPY_CONTEXT_PLANES t_above, t_left;
  ENTROPY_CONTEXT *ta;
  ENTROPY_CONTEXT *tl;
  memcpy(&t_above, mb->e_mbd.above_context, sizeof(ENTROPY_CONTEXT_PLANES));
  memcpy(&t_left, mb->e_mbd.left_context, sizeof(ENTROPY_CONTEXT_PLANES));
  ta = (ENTROPY_CONTEXT *)&t_above;
  tl = (ENTROPY_CONTEXT *)&t_left;
  for (b = 16; b < 24; ++b) {
    cost += cost_coeffs(mb, x->block + b, 2,
                        ta + vp8_block2above[b], tl + vp8_block2left[b]);
  }
  return cost;
}

static int rd_inter16x16_uv(VP8_COMP *cpi, MACROBLOCK *x, int *rate,
                            int *distortion, int fullpixel) {
  (void)cpi;
  (void)fullpixel;
  vp8_build_inter16x16_predictors_mbuv(&x->e_mbd);
  vp8_subtract_mbuv(x->src_diff, x->src.u_buffer, x->src.v_buffer,
                    x->src.uv_stride, &x->e_mbd.predictor[256],
                    &x->e_mbd.predictor[320], 8);
  vp8_transform_mbuv(x);
  vp8_quantize_mbuv(x);
  *rate = rd_cost_mbuv(x);
  *distortion = vp8_mbuverror(x) / 4;
  return (((128 + (*rate) * (x->rdmult)) >> 8) + (x->rddiv) * (*distortion));
}

static int rd_inter4x4_uv(VP8_COMP *cpi, MACROBLOCK *x, int *rate,
                          int *distortion, int fullpixel) {
  (void)cpi;
  (void)fullpixel;
  vp8_build_inter4x4_predictors_mbuv(&x->e_mbd);
  vp8_subtract_mbuv(x->src_diff, x->src.u_buffer, x->src.v_buffer,
                    x->src.uv_stride, &x->e_mbd.predictor[256],
                    &x->e_mbd.predictor[320], 8);
  vp8_transform_mbuv(x);
  vp8_quantize_mbuv(x);
  *rate = rd_cost_mbuv(x);
  *distortion = vp8_mbuverror(x) / 4;
  return (((128 + (*rate) * (x->rdmult)) >> 8) + (x->rddiv) * (*distortion));
}

static void rd_pick_intra_mbuv_mode(MACROBLOCK *x, int *rate,
                                    int *rate_tokenonly, int *distortion) {
  MB_PREDICTION_MODE mode;
  MB_PREDICTION_MODE mode_selected;
  int best_rd = INT_MAX;
  int d, r;
  int rate_to;
  MACROBLOCKD *xd = &x->e_mbd;
  for (mode = DC_PRED; mode <= TM_PRED; ++mode) {
    int this_rate;
    int this_distortion;
    int this_rd;
    xd->mode_info_context->mbmi.uv_mode = mode;
    vp8_build_intra_predictors_mbuv_s(
        xd, xd->dst.u_buffer - xd->dst.uv_stride,
        xd->dst.v_buffer - xd->dst.uv_stride, xd->dst.u_buffer - 1,
        xd->dst.v_buffer - 1, xd->dst.uv_stride, &xd->predictor[256],
        &xd->predictor[320], 8);
    vp8_subtract_mbuv(x->src_diff, x->src.u_buffer, x->src.v_buffer,
                      x->src.uv_stride, &xd->predictor[256],
                      &xd->predictor[320], 8);
    vp8_transform_mbuv(x);
    vp8_quantize_mbuv(x);
    rate_to = rd_cost_mbuv(x);
    this_rate = rate_to +
                x->intra_uv_mode_cost[xd->frame_type][xd->mode_info_context
                                                          ->mbmi.uv_mode];
    this_distortion = vp8_mbuverror(x) / 4;
    this_rd = (((128 + (this_rate) * (x->rdmult)) >> 8) + (x->rddiv) * (this_distortion));
    if (this_rd < best_rd) {
      best_rd = this_rd;
      d = this_distortion;
      r = this_rate;
      *rate_tokenonly = rate_to;
      mode_selected = mode;
    }
  }
  *rate = r;
  *distortion = d;
  xd->mode_info_context->mbmi.uv_mode = mode_selected;
}

static int labels2mode(MACROBLOCK *x, int const *labelings, int which_label,
                       B_PREDICTION_MODE this_mode, int_mv *this_mv,
                       int_mv *best_ref_mv, int *mvcost[2]) {
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mic = xd->mode_info_context;
  const int mis = xd->mode_info_stride;
  int cost = 0;
  int thismvcost = 0;
  int i = 0;
  do {
    BLOCKD *const d = xd->block + i;
    const int row = i >> 2, col = i & 3;
    B_PREDICTION_MODE m;
    if (labelings[i] != which_label) continue;
    if (col && labelings[i] == labelings[i - 1]) {
      m = LEFT4X4;
    } else if (row && labelings[i] == labelings[i - 4]) {
      m = ABOVE4X4;
    } else {
      switch (m = this_mode) {
        case NEW4X4:
          thismvcost = vp8_mv_bit_cost(this_mv, best_ref_mv, mvcost, 102);
          break;
        case LEFT4X4:
          this_mv->as_int = col ? d[-1].bmi.mv.as_int : left_block_mv(mic, i);
          break;
        case ABOVE4X4:
          this_mv->as_int =
              row ? d[-4].bmi.mv.as_int : above_block_mv(mic, i, mis);
          break;
        case ZERO4X4: this_mv->as_int = 0; break;
        default: break;
      }
      if (m == ABOVE4X4)
      {
        int_mv left_mv;
        left_mv.as_int = col ? d[-1].bmi.mv.as_int : left_block_mv(mic, i);
        if (left_mv.as_int == this_mv->as_int) m = LEFT4X4;
      }
      cost = x->inter_bmode_costs[m];
    }
    d->bmi.mv.as_int = this_mv->as_int;
    x->partition_info->bmi[i].mode = m;
    x->partition_info->bmi[i].mv.as_int = this_mv->as_int;
  } while (++i < 16);
  cost += thismvcost;
  return cost;
}

static int rdcost_mbsegment_y(MACROBLOCK *mb, const int *labels,
                              int which_label, ENTROPY_CONTEXT *ta,
                              ENTROPY_CONTEXT *tl) {
  int cost = 0;
  int b;
  MACROBLOCKD *x = &mb->e_mbd;
  for (b = 0; b < 16; ++b) {
    if (labels[b] == which_label) {
      cost += cost_coeffs(mb, x->block + b, 3,
                          ta + vp8_block2above[b], tl + vp8_block2left[b]);
    }
  }
  return cost;
}

static unsigned int vp8_encode_inter_mb_segment(MACROBLOCK *x,
                                                int const *labels,
                                                int which_label) {
  int i;
  unsigned int distortion = 0;
  int pre_stride = x->e_mbd.pre.y_stride;
  unsigned char *base_pre = x->e_mbd.pre.y_buffer;
  for (i = 0; i < 16; ++i) {
    if (labels[i] == which_label) {
      BLOCKD *bd = &x->e_mbd.block[i];
      BLOCK *be = &x->block[i];
      vp8_build_inter_predictors_b(bd, 16, base_pre, pre_stride,
                                   x->e_mbd.subpixel_predict);
      vp8_subtract_b(be, bd, 16);
      x->short_fdct4x4(be->src_diff, be->coeff, 32);
      x->quantize_b(be, bd);
      distortion += vp8_block_error(be->coeff, bd->dqcoeff);
    }
  }
  return distortion;
}
static const unsigned int segmentation_to_sseshift[4] = { 3, 3, 2, 0 };
typedef struct {
  int_mv *ref_mv;
  int_mv mvp;

  int segment_rd;
  int segment_num;
  int r;
  int d;
  int segment_yrate;
  B_PREDICTION_MODE modes[16];
  int_mv mvs[16];
  unsigned char eobs[16];

  int mvthresh;
  int *mdcounts;

  int_mv sv_mvp[4];
  int sv_istep[2];

} BEST_SEG_INFO;

static void rd_check_segment(VP8_COMP *cpi, MACROBLOCK *x, BEST_SEG_INFO *bsi,
                             unsigned int segmentation) {
  int i;
  int const *labels;
  int br = 0;
  int bd = 0;
  B_PREDICTION_MODE this_mode;
  int label_count;
  int this_segment_rd = 0;
  int label_mv_thresh;
  int rate = 0;
  int sbr = 0;
  int sbd = 0;
  int segmentyrate = 0;
  vp8_variance_fn_ptr_t *v_fn_ptr;
  ENTROPY_CONTEXT_PLANES t_above, t_left;
  ENTROPY_CONTEXT *ta;
  ENTROPY_CONTEXT *tl;
  ENTROPY_CONTEXT_PLANES t_above_b, t_left_b;
  ENTROPY_CONTEXT *ta_b;
  ENTROPY_CONTEXT *tl_b;
  memcpy(&t_above, x->e_mbd.above_context, sizeof(ENTROPY_CONTEXT_PLANES));
  memcpy(&t_left, x->e_mbd.left_context, sizeof(ENTROPY_CONTEXT_PLANES));
  ta = (ENTROPY_CONTEXT *)&t_above;
  tl = (ENTROPY_CONTEXT *)&t_left;
  ta_b = (ENTROPY_CONTEXT *)&t_above_b;
  tl_b = (ENTROPY_CONTEXT *)&t_left_b;
  br = 0;
  bd = 0;
  v_fn_ptr = &cpi->fn_ptr[segmentation];
  labels = vp8_mbsplits[segmentation];
  label_count = vp8_mbsplit_count[segmentation];
  label_mv_thresh = 1 * bsi->mvthresh / label_count;
  rate = vp8_cost_token(vp8_mbsplit_tree, vp8_mbsplit_probs,
                        vp8_mbsplit_encodings + segmentation);
  rate += vp8_cost_mv_ref(SPLITMV, bsi->mdcounts);
  this_segment_rd += (((128 + (rate) * (x->rdmult)) >> 8) + (x->rddiv) * (0));
  br += rate;
  for (i = 0; i < label_count; ++i) {
    int_mv mode_mv[B_MODE_COUNT];
    int best_label_rd = INT_MAX;
    B_PREDICTION_MODE mode_selected = ZERO4X4;
    int bestlabelyrate = 0;
    for (this_mode = LEFT4X4; this_mode <= NEW4X4; ++this_mode) {
      int this_rd;
      int distortion;
      int labelyrate;
      ENTROPY_CONTEXT_PLANES t_above_s, t_left_s;
      ENTROPY_CONTEXT *ta_s;
      ENTROPY_CONTEXT *tl_s;
      memcpy(&t_above_s, &t_above, sizeof(ENTROPY_CONTEXT_PLANES));
      memcpy(&t_left_s, &t_left, sizeof(ENTROPY_CONTEXT_PLANES));
      ta_s = (ENTROPY_CONTEXT *)&t_above_s;
      tl_s = (ENTROPY_CONTEXT *)&t_left_s;
      if (this_mode == NEW4X4) {
        int sseshift;
        int num00;
        int step_param = 0;
        int further_steps;
        int n;
        int thissme;
        int bestsme = INT_MAX;
        int_mv temp_mv;
        BLOCK *c;
        BLOCKD *e;
        if (best_label_rd < label_mv_thresh) break;
        if (cpi->compressor_speed) {
          if (segmentation == BLOCK_8X16 || segmentation == BLOCK_16X8) {
            bsi->mvp.as_int = bsi->sv_mvp[i].as_int;
            if (i == 1 && segmentation == BLOCK_16X8) {
              bsi->mvp.as_int = bsi->sv_mvp[2].as_int;
            }
            step_param = bsi->sv_istep[i];
          }
          if (segmentation == BLOCK_4X4 && i > 0) {
            bsi->mvp.as_int = x->e_mbd.block[i - 1].bmi.mv.as_int;
            if (i == 4 || i == 8 || i == 12) {
              bsi->mvp.as_int = x->e_mbd.block[i - 4].bmi.mv.as_int;
            }
            step_param = 2;
          }
        }
        further_steps = (8 - 1) - step_param;
        {
          int sadpb = x->sadperbit4;
          int_mv mvp_full;
          mvp_full.as_mv.row = bsi->mvp.as_mv.row >> 3;
          mvp_full.as_mv.col = bsi->mvp.as_mv.col >> 3;
          n = vp8_mbsplit_offset[segmentation][i];
          c = &x->block[n];
          e = &x->e_mbd.block[n];
          {
            bestsme = cpi->diamond_search_sad(
                x, c, e, &mvp_full, &mode_mv[NEW4X4], step_param, sadpb, &num00,
                v_fn_ptr, x->mvcost, bsi->ref_mv);
            n = num00;
            num00 = 0;
            while (n < further_steps) {
              n++;
              if (num00) {
                num00--;
              } else {
                thissme = cpi->diamond_search_sad(
                    x, c, e, &mvp_full, &temp_mv, step_param + n, sadpb, &num00,
                    v_fn_ptr, x->mvcost, bsi->ref_mv);
                if (thissme < bestsme) {
                  bestsme = thissme;
                  mode_mv[NEW4X4].as_int = temp_mv.as_int;
                }
              }
            }
          }
          sseshift = segmentation_to_sseshift[segmentation];
          if ((cpi->compressor_speed == 0) && (bestsme >> sseshift) > 4000) {
            vp8_clamp_mv(&mvp_full, x->mv_col_min, x->mv_col_max, x->mv_row_min,
                         x->mv_row_max);
            thissme = cpi->full_search_sad(x, c, e, &mvp_full, sadpb, 16,
                                           v_fn_ptr, x->mvcost, bsi->ref_mv);
            if (thissme < bestsme) {
              bestsme = thissme;
              mode_mv[NEW4X4].as_int = e->bmi.mv.as_int;
            } else {
              e->bmi.mv.as_int = mode_mv[NEW4X4].as_int;
            }
          }
        }
        if (bestsme < INT_MAX) {
          int disto;
          unsigned int sse;
          cpi->find_fractional_mv_step(x, c, e, &mode_mv[NEW4X4], bsi->ref_mv,
                                       x->errorperbit, v_fn_ptr, x->mvcost,
                                       &disto, &sse);
        }
      }
      rate = labels2mode(x, labels, i, this_mode, &mode_mv[this_mode],
                         bsi->ref_mv, x->mvcost);
      if (((mode_mv[this_mode].as_mv.row >> 3) < x->mv_row_min) ||
          ((mode_mv[this_mode].as_mv.row >> 3) > x->mv_row_max) ||
          ((mode_mv[this_mode].as_mv.col >> 3) < x->mv_col_min) ||
          ((mode_mv[this_mode].as_mv.col >> 3) > x->mv_col_max)) {
        continue;
      }
      distortion = vp8_encode_inter_mb_segment(x, labels, i) / 4;
      labelyrate = rdcost_mbsegment_y(x, labels, i, ta_s, tl_s);
      rate += labelyrate;
      this_rd = (((128 + (rate) * (x->rdmult)) >> 8) + (x->rddiv) * (distortion));
      if (this_rd < best_label_rd) {
        sbr = rate;
        sbd = distortion;
        bestlabelyrate = labelyrate;
        mode_selected = this_mode;
        best_label_rd = this_rd;
        memcpy(ta_b, ta_s, sizeof(ENTROPY_CONTEXT_PLANES));
        memcpy(tl_b, tl_s, sizeof(ENTROPY_CONTEXT_PLANES));
      }
    }
    memcpy(ta, ta_b, sizeof(ENTROPY_CONTEXT_PLANES));
    memcpy(tl, tl_b, sizeof(ENTROPY_CONTEXT_PLANES));
    labels2mode(x, labels, i, mode_selected, &mode_mv[mode_selected],
                bsi->ref_mv, x->mvcost);
    br += sbr;
    bd += sbd;
    segmentyrate += bestlabelyrate;
    this_segment_rd += best_label_rd;
    if (this_segment_rd >= bsi->segment_rd) break;
  }
  if (this_segment_rd < bsi->segment_rd) {
    bsi->r = br;
    bsi->d = bd;
    bsi->segment_yrate = segmentyrate;
    bsi->segment_rd = this_segment_rd;
    bsi->segment_num = segmentation;
    for (i = 0; i < 16; ++i) {
      bsi->mvs[i].as_mv = x->partition_info->bmi[i].mv.as_mv;
      bsi->modes[i] = x->partition_info->bmi[i].mode;
      bsi->eobs[i] = x->e_mbd.eobs[i];
    }
  }
}

static void vp8_cal_step_param(int sr, int *sp) {
  int step = 0;
  if (sr > (1 << (8 - 1))) {
    sr = (1 << (8 - 1));
  } else if (sr < 1) {
    sr = 1;
  }
  while (sr >>= 1) step++;
  *sp = 8 - 1 - step;
}

static int vp8_rd_pick_best_mbsegmentation(VP8_COMP *cpi, MACROBLOCK *x,
                                           int_mv *best_ref_mv, int best_rd,
                                           int *mdcounts, int *returntotrate,
                                           int *returnyrate,
                                           int *returndistortion,
                                           int mvthresh) {
  int i;
  BEST_SEG_INFO bsi;
  memset(&bsi, 0, sizeof(bsi));
  bsi.segment_rd = best_rd;
  bsi.ref_mv = best_ref_mv;
  bsi.mvp.as_int = best_ref_mv->as_int;
  bsi.mvthresh = mvthresh;
  bsi.mdcounts = mdcounts;
  for (i = 0; i < 16; ++i) {
    bsi.modes[i] = ZERO4X4;
  }
  if (cpi->compressor_speed == 0) {
    rd_check_segment(cpi, x, &bsi, BLOCK_16X8);
    rd_check_segment(cpi, x, &bsi, BLOCK_8X16);
    rd_check_segment(cpi, x, &bsi, BLOCK_8X8);
    rd_check_segment(cpi, x, &bsi, BLOCK_4X4);
  } else {
    int sr;
    rd_check_segment(cpi, x, &bsi, BLOCK_8X8);
    if (bsi.segment_rd < best_rd) {
      int col_min = ((best_ref_mv->as_mv.col + 7) >> 3) - ((1 << (8)) - 1);
      int row_min = ((best_ref_mv->as_mv.row + 7) >> 3) - ((1 << (8)) - 1);
      int col_max = (best_ref_mv->as_mv.col >> 3) + ((1 << (8)) - 1);
      int row_max = (best_ref_mv->as_mv.row >> 3) + ((1 << (8)) - 1);
      int tmp_col_min = x->mv_col_min;
      int tmp_col_max = x->mv_col_max;
      int tmp_row_min = x->mv_row_min;
      int tmp_row_max = x->mv_row_max;
      if (x->mv_col_min < col_min) x->mv_col_min = col_min;
      if (x->mv_col_max > col_max) x->mv_col_max = col_max;
      if (x->mv_row_min < row_min) x->mv_row_min = row_min;
      if (x->mv_row_max > row_max) x->mv_row_max = row_max;
      bsi.sv_mvp[0].as_int = bsi.mvs[0].as_int;
      bsi.sv_mvp[1].as_int = bsi.mvs[2].as_int;
      bsi.sv_mvp[2].as_int = bsi.mvs[8].as_int;
      bsi.sv_mvp[3].as_int = bsi.mvs[10].as_int;
      {
        sr =
            ((((abs(bsi.sv_mvp[0].as_mv.row - bsi.sv_mvp[2].as_mv.row)) >> 3) > ((abs(bsi.sv_mvp[0].as_mv.col - bsi.sv_mvp[2].as_mv.col)) >> 3)) ? ((abs(bsi.sv_mvp[0].as_mv.row - bsi.sv_mvp[2].as_mv.row)) >> 3) : ((abs(bsi.sv_mvp[0].as_mv.col - bsi.sv_mvp[2].as_mv.col)) >> 3))
                                                                               ;
        vp8_cal_step_param(sr, &bsi.sv_istep[0]);
        sr =
            ((((abs(bsi.sv_mvp[1].as_mv.row - bsi.sv_mvp[3].as_mv.row)) >> 3) > ((abs(bsi.sv_mvp[1].as_mv.col - bsi.sv_mvp[3].as_mv.col)) >> 3)) ? ((abs(bsi.sv_mvp[1].as_mv.row - bsi.sv_mvp[3].as_mv.row)) >> 3) : ((abs(bsi.sv_mvp[1].as_mv.col - bsi.sv_mvp[3].as_mv.col)) >> 3))
                                                                               ;
        vp8_cal_step_param(sr, &bsi.sv_istep[1]);
        rd_check_segment(cpi, x, &bsi, BLOCK_8X16);
      }
      {
        sr =
            ((((abs(bsi.sv_mvp[0].as_mv.row - bsi.sv_mvp[1].as_mv.row)) >> 3) > ((abs(bsi.sv_mvp[0].as_mv.col - bsi.sv_mvp[1].as_mv.col)) >> 3)) ? ((abs(bsi.sv_mvp[0].as_mv.row - bsi.sv_mvp[1].as_mv.row)) >> 3) : ((abs(bsi.sv_mvp[0].as_mv.col - bsi.sv_mvp[1].as_mv.col)) >> 3))
                                                                               ;
        vp8_cal_step_param(sr, &bsi.sv_istep[0]);
        sr =
            ((((abs(bsi.sv_mvp[2].as_mv.row - bsi.sv_mvp[3].as_mv.row)) >> 3) > ((abs(bsi.sv_mvp[2].as_mv.col - bsi.sv_mvp[3].as_mv.col)) >> 3)) ? ((abs(bsi.sv_mvp[2].as_mv.row - bsi.sv_mvp[3].as_mv.row)) >> 3) : ((abs(bsi.sv_mvp[2].as_mv.col - bsi.sv_mvp[3].as_mv.col)) >> 3))
                                                                               ;
        vp8_cal_step_param(sr, &bsi.sv_istep[1]);
        rd_check_segment(cpi, x, &bsi, BLOCK_16X8);
      }
      if (cpi->sf.no_skip_block4x4_search || bsi.segment_num == BLOCK_8X8)
      {
        bsi.mvp.as_int = bsi.sv_mvp[0].as_int;
        rd_check_segment(cpi, x, &bsi, BLOCK_4X4);
      }
      x->mv_col_min = tmp_col_min;
      x->mv_col_max = tmp_col_max;
      x->mv_row_min = tmp_row_min;
      x->mv_row_max = tmp_row_max;
    }
  }
  for (i = 0; i < 16; ++i) {
    BLOCKD *bd = &x->e_mbd.block[i];
    bd->bmi.mv.as_int = bsi.mvs[i].as_int;
    *bd->eob = bsi.eobs[i];
  }
  *returntotrate = bsi.r;
  *returndistortion = bsi.d;
  *returnyrate = bsi.segment_yrate;
  x->e_mbd.mode_info_context->mbmi.partitioning = bsi.segment_num;
  x->partition_info->count = vp8_mbsplit_count[bsi.segment_num];
  for (i = 0; i < x->partition_info->count; ++i) {
    int j;
    j = vp8_mbsplit_offset[bsi.segment_num][i];
    x->partition_info->bmi[i].mode = bsi.modes[j];
    x->partition_info->bmi[i].mv.as_mv = bsi.mvs[j].as_mv;
  }
  x->partition_info->bmi[15].mv.as_int = bsi.mvs[15].as_int;
  return bsi.segment_rd;
}

static void rd_update_mvcount(MACROBLOCK *x, int_mv *best_ref_mv) {
  if (x->e_mbd.mode_info_context->mbmi.mode == SPLITMV) {
    int i;
    for (i = 0; i < x->partition_info->count; ++i) {
      if (x->partition_info->bmi[i].mode == NEW4X4) {
        x->MVcount[0][mv_max + ((x->partition_info->bmi[i].mv.as_mv.row -
                                 best_ref_mv->as_mv.row) >>
                                1)]++;
        x->MVcount[1][mv_max + ((x->partition_info->bmi[i].mv.as_mv.col -
                                 best_ref_mv->as_mv.col) >>
                                1)]++;
      }
    }
  } else if (x->e_mbd.mode_info_context->mbmi.mode == NEWMV) {
    x->MVcount[0][mv_max + ((x->e_mbd.mode_info_context->mbmi.mv.as_mv.row -
                             best_ref_mv->as_mv.row) >>
                            1)]++;
    x->MVcount[1][mv_max + ((x->e_mbd.mode_info_context->mbmi.mv.as_mv.col -
                             best_ref_mv->as_mv.col) >>
                            1)]++;
  }
}

static int evaluate_inter_mode_rd(int mdcounts[4], RATE_DISTORTION *rd,
                                  int *disable_skip, VP8_COMP *cpi,
                                  MACROBLOCK *x) {
  MB_PREDICTION_MODE this_mode = x->e_mbd.mode_info_context->mbmi.mode;
  BLOCK *b = &x->block[0];
  MACROBLOCKD *xd = &x->e_mbd;
  int distortion;
  vp8_build_inter16x16_predictors_mby(&x->e_mbd, x->e_mbd.predictor, 16);
  if (cpi->active_map_enabled && x->active_ptr[0] == 0) {
    x->skip = 1;
  } else if (x->encode_breakout) {
    unsigned int sse;
    unsigned int var;
    unsigned int threshold =
        (xd->block[0].dequant[1] * xd->block[0].dequant[1] >> 4);
    if (threshold < x->encode_breakout) threshold = x->encode_breakout;
    var = vpx_variance16x16(*(b->base_src), b->src_stride, x->e_mbd.predictor,
                            16, &sse);
    if (sse < threshold) {
      unsigned int q2dc = xd->block[24].dequant[0];
      if ((sse - var<q2dc * q2dc>> 4) || (sse / 2 > var && sse - var < 64)) {
        unsigned int sse2 = VP8_UVSSE(x);
        if (sse2 * 2 < threshold) {
          x->skip = 1;
          rd->distortion2 = sse + sse2;
          rd->rate2 = 500;
          rd->rate_uv = 0;
          rd->distortion_uv = sse2;
          *disable_skip = 1;
          return (((128 + (rd->rate2) * (x->rdmult)) >> 8) + (x->rddiv) * (rd->distortion2));
        }
      }
    }
  }
  rd->rate2 += vp8_cost_mv_ref(this_mode, mdcounts);
  macro_block_yrd(x, &rd->rate_y, &distortion);
  rd->rate2 += rd->rate_y;
  rd->distortion2 += distortion;
  rd_inter16x16_uv(cpi, x, &rd->rate_uv, &rd->distortion_uv,
                   cpi->common.full_pixel);
  rd->rate2 += rd->rate_uv;
  rd->distortion2 += rd->distortion_uv;
  return INT_MAX;
}

static int calculate_final_rd_costs(int this_rd, RATE_DISTORTION *rd,
                                    int *other_cost, int disable_skip,
                                    int uv_intra_tteob, int intra_rd_penalty,
                                    VP8_COMP *cpi, MACROBLOCK *x) {
  MB_PREDICTION_MODE this_mode = x->e_mbd.mode_info_context->mbmi.mode;
  if (cpi->common.mb_no_coeff_skip) {
    *other_cost += (vp8_prob_cost[(0) ? (255 - cpi->prob_skip_false) : (cpi->prob_skip_false)]);
    rd->rate2 += *other_cost;
  }
  rd->rate2 += x->ref_frame_cost[x->e_mbd.mode_info_context->mbmi.ref_frame];
  if (!disable_skip) {
    if (cpi->common.mb_no_coeff_skip) {
      int i;
      int tteob;
      int has_y2_block = (this_mode != SPLITMV && this_mode != B_PRED);
      tteob = 0;
      if (has_y2_block) tteob += x->e_mbd.eobs[24];
      for (i = 0; i < 16; ++i) tteob += (x->e_mbd.eobs[i] > has_y2_block);
      if (x->e_mbd.mode_info_context->mbmi.ref_frame) {
        for (i = 16; i < 24; ++i) tteob += x->e_mbd.eobs[i];
      } else {
        tteob += uv_intra_tteob;
      }
      if (tteob == 0) {
        rd->rate2 -= (rd->rate_y + rd->rate_uv);
        rd->rate_uv = 0;
        if (cpi->prob_skip_false) {
          int prob_skip_cost;
          prob_skip_cost = (vp8_prob_cost[(1) ? (255 - cpi->prob_skip_false) : (cpi->prob_skip_false)]);
          prob_skip_cost -= (int)(vp8_prob_cost[(0) ? (255 - cpi->prob_skip_false) : (cpi->prob_skip_false)]);
          rd->rate2 += prob_skip_cost;
          *other_cost += prob_skip_cost;
        }
      }
    }
    this_rd = (((128 + (rd->rate2) * (x->rdmult)) >> 8) + (x->rddiv) * (rd->distortion2));
    if (this_rd < INT_MAX &&
        x->e_mbd.mode_info_context->mbmi.ref_frame == INTRA_FRAME) {
      this_rd += intra_rd_penalty;
    }
  }
  return this_rd;
}

static void update_best_mode(BEST_MODE *best_mode, int this_rd,
                             RATE_DISTORTION *rd, int other_cost,
                             MACROBLOCK *x) {
  MB_PREDICTION_MODE this_mode = x->e_mbd.mode_info_context->mbmi.mode;
  other_cost += x->ref_frame_cost[x->e_mbd.mode_info_context->mbmi.ref_frame];
  best_mode->yrd =
      (((128 + ((rd->rate2 - rd->rate_uv - other_cost)) * (x->rdmult)) >> 8) + (x->rddiv) * ((rd->distortion2 - rd->distortion_uv)))
                                                   ;
  best_mode->rd = this_rd;
  memcpy(&best_mode->mbmode, &x->e_mbd.mode_info_context->mbmi,
         sizeof(MB_MODE_INFO));
  memcpy(&best_mode->partition, x->partition_info, sizeof(PARTITION_INFO));
  if ((this_mode == B_PRED) || (this_mode == SPLITMV)) {
    int i;
    for (i = 0; i < 16; ++i) {
      best_mode->bmodes[i] = x->e_mbd.block[i].bmi;
    }
  }
}

// 0x00000001442D3520
void vp8_rd_pick_inter_mode(VP8_COMP *cpi, MACROBLOCK *x, int recon_yoffset,
                            int recon_uvoffset, int *returnrate,
                            int *returndistortion, int *returnintra, int mb_row,
                            int mb_col) {
  BLOCK *b = &x->block[0];
  BLOCKD *d = &x->e_mbd.block[0];
  MACROBLOCKD *xd = &x->e_mbd;
  int_mv best_ref_mv_sb[2];
  int_mv mode_mv_sb[2][MB_MODE_COUNT];
  int_mv best_ref_mv;
  int_mv *mode_mv;
  MB_PREDICTION_MODE this_mode;
  int num00;
  int best_mode_index = 0;
  BEST_MODE best_mode;
  int i;
  int mode_index;
  int mdcounts[4];
  int rate;
  RATE_DISTORTION rd;
  int uv_intra_rate, uv_intra_distortion, uv_intra_rate_tokenonly;
  int uv_intra_tteob = 0;
  int uv_intra_done = 0;
  MB_PREDICTION_MODE uv_intra_mode = 0;
  int_mv mvp;
  int near_sadidx[8] = { 0, 1, 2, 3, 4, 5, 6, 7 };
  int saddone = 0;
  int sr = 0;
  unsigned char *plane[4][3];
  int ref_frame_map[4];
  int sign_bias = 0;
  int intra_rd_penalty =
      10 * vp8_dc_quant(cpi->common.base_qindex, cpi->common.y1dc_delta_q);
  unsigned int zero_mv_sse = UINT_MAX, best_sse = UINT_MAX,
               best_rd_sse = UINT_MAX;
  mode_mv = mode_mv_sb[sign_bias];
  best_ref_mv.as_int = 0;
  best_mode.rd = INT_MAX;
  best_mode.yrd = INT_MAX;
  best_mode.intra_rd = INT_MAX;
  memset(mode_mv_sb, 0, sizeof(mode_mv_sb));
  memset(&best_mode.mbmode, 0, sizeof(best_mode.mbmode));
  memset(&best_mode.bmodes, 0, sizeof(best_mode.bmodes));
  get_reference_search_order(cpi, ref_frame_map);
  if (ref_frame_map[1] > 0) {
    sign_bias = vp8_find_near_mvs_bias(
        &x->e_mbd, x->e_mbd.mode_info_context, mode_mv_sb, best_ref_mv_sb,
        mdcounts, ref_frame_map[1], cpi->common.ref_frame_sign_bias);
    mode_mv = mode_mv_sb[sign_bias];
    best_ref_mv.as_int = best_ref_mv_sb[sign_bias].as_int;
  }
  get_predictor_pointers(cpi, plane, recon_yoffset, recon_uvoffset);
  *returnintra = INT_MAX;
  x->mbs_tested_so_far++;
  x->skip = 0;
  for (mode_index = 0; mode_index < 20; ++mode_index) {
    int this_rd = INT_MAX;
    int disable_skip = 0;
    int other_cost = 0;
    int this_ref_frame = ref_frame_map[vp8_ref_frame_order[mode_index]];
    if (best_mode.rd <= x->rd_threshes[mode_index]) continue;
    if (this_ref_frame < 0) continue;
    rd.rate2 = 0;
    rd.distortion2 = 0;
    this_mode = vp8_mode_order[mode_index];
    x->e_mbd.mode_info_context->mbmi.mode = this_mode;
    x->e_mbd.mode_info_context->mbmi.ref_frame = this_ref_frame;
    if (cpi->is_src_frame_alt_ref && (cpi->oxcf.arnr_max_frames == 0)) {
      if (this_mode != ZEROMV ||
          x->e_mbd.mode_info_context->mbmi.ref_frame != ALTREF_FRAME) {
        continue;
      }
    }
    if (x->e_mbd.mode_info_context->mbmi.ref_frame) {
      x->e_mbd.pre.y_buffer = plane[this_ref_frame][0];
      x->e_mbd.pre.u_buffer = plane[this_ref_frame][1];
      x->e_mbd.pre.v_buffer = plane[this_ref_frame][2];
      if (sign_bias != cpi->common.ref_frame_sign_bias[this_ref_frame]) {
        sign_bias = cpi->common.ref_frame_sign_bias[this_ref_frame];
        mode_mv = mode_mv_sb[sign_bias];
        best_ref_mv.as_int = best_ref_mv_sb[sign_bias].as_int;
      }
    }
    if (x->mode_test_hit_counts[mode_index] &&
        (cpi->mode_check_freq[mode_index] > 1)) {
      if (x->mbs_tested_so_far <= cpi->mode_check_freq[mode_index] *
                                      x->mode_test_hit_counts[mode_index]) {
        x->rd_thresh_mult[mode_index] += 4;
        if (x->rd_thresh_mult[mode_index] > 512) {
          x->rd_thresh_mult[mode_index] = 512;
        }
        x->rd_threshes[mode_index] =
            (cpi->rd_baseline_thresh[mode_index] >> 7) *
            x->rd_thresh_mult[mode_index];
        continue;
      }
    }
    x->mode_test_hit_counts[mode_index]++;
    if (x->zbin_mode_boost_enabled) {
      if (this_ref_frame == INTRA_FRAME) {
        x->zbin_mode_boost = 0;
      } else {
        if (vp8_mode_order[mode_index] == ZEROMV) {
          if (this_ref_frame != LAST_FRAME) {
            x->zbin_mode_boost = 12;
          } else {
            x->zbin_mode_boost = 6;
          }
        } else if (vp8_mode_order[mode_index] == SPLITMV) {
          x->zbin_mode_boost = 0;
        } else {
          x->zbin_mode_boost = 4;
        }
      }
      vp8_update_zbin_extra(cpi, x);
    }
    if (!uv_intra_done && this_ref_frame == INTRA_FRAME) {
      rd_pick_intra_mbuv_mode(x, &uv_intra_rate, &uv_intra_rate_tokenonly,
                              &uv_intra_distortion);
      uv_intra_mode = x->e_mbd.mode_info_context->mbmi.uv_mode;
      for (i = 16; i < 24; ++i) uv_intra_tteob += x->e_mbd.eobs[i];
      uv_intra_done = 1;
    }
    switch (this_mode) {
      case B_PRED: {
        int tmp_rd;
        int distortion;
        tmp_rd = rd_pick_intra4x4mby_modes(x, &rate, &rd.rate_y, &distortion,
                                           best_mode.yrd);
        rd.rate2 += rate;
        rd.distortion2 += distortion;
        if (tmp_rd < best_mode.yrd) {
          rd.rate2 += uv_intra_rate;
          rd.rate_uv = uv_intra_rate_tokenonly;
          rd.distortion2 += uv_intra_distortion;
          rd.distortion_uv = uv_intra_distortion;
        } else {
          this_rd = INT_MAX;
          disable_skip = 1;
        }
        break;
      }
      case SPLITMV: {
        int tmp_rd;
        int this_rd_thresh;
        int distortion;
        this_rd_thresh = (vp8_ref_frame_order[mode_index] == 1)
                             ? x->rd_threshes[THR_NEW1]
                             : x->rd_threshes[THR_NEW3];
        this_rd_thresh = (vp8_ref_frame_order[mode_index] == 2)
                             ? x->rd_threshes[THR_NEW2]
                             : this_rd_thresh;
        tmp_rd = vp8_rd_pick_best_mbsegmentation(
            cpi, x, &best_ref_mv, best_mode.yrd, mdcounts, &rate, &rd.rate_y,
            &distortion, this_rd_thresh);
        rd.rate2 += rate;
        rd.distortion2 += distortion;
        if (tmp_rd < best_mode.yrd) {
          rd_inter4x4_uv(cpi, x, &rd.rate_uv, &rd.distortion_uv,
                         cpi->common.full_pixel);
          rd.rate2 += rd.rate_uv;
          rd.distortion2 += rd.distortion_uv;
        } else {
          this_rd = INT_MAX;
          disable_skip = 1;
        }
        break;
      }
      case DC_PRED:
      case V_PRED:
      case H_PRED:
      case TM_PRED: {
        int distortion;
        x->e_mbd.mode_info_context->mbmi.ref_frame = INTRA_FRAME;
        vp8_build_intra_predictors_mby_s(
            xd, xd->dst.y_buffer - xd->dst.y_stride, xd->dst.y_buffer - 1,
            xd->dst.y_stride, xd->predictor, 16);
        macro_block_yrd(x, &rd.rate_y, &distortion);
        rd.rate2 += rd.rate_y;
        rd.distortion2 += distortion;
        rd.rate2 +=
            x->mbmode_cost[x->e_mbd.frame_type][x->e_mbd.mode_info_context->mbmi
                                                    .mode];
        rd.rate2 += uv_intra_rate;
        rd.rate_uv = uv_intra_rate_tokenonly;
        rd.distortion2 += uv_intra_distortion;
        rd.distortion_uv = uv_intra_distortion;
        break;
      }
      case NEWMV: {
        int thissme;
        int bestsme = INT_MAX;
        int step_param = cpi->sf.first_step;
        int further_steps;
        int n;
        int do_refine = 1;
        int sadpb = x->sadperbit16;
        int_mv mvp_full;
        int col_min = ((best_ref_mv.as_mv.col + 7) >> 3) - ((1 << (8)) - 1);
        int row_min = ((best_ref_mv.as_mv.row + 7) >> 3) - ((1 << (8)) - 1);
        int col_max = (best_ref_mv.as_mv.col >> 3) + ((1 << (8)) - 1);
        int row_max = (best_ref_mv.as_mv.row >> 3) + ((1 << (8)) - 1);
        int tmp_col_min = x->mv_col_min;
        int tmp_col_max = x->mv_col_max;
        int tmp_row_min = x->mv_row_min;
        int tmp_row_max = x->mv_row_max;
        if (!saddone) {
          vp8_cal_sad(cpi, xd, x, recon_yoffset, &near_sadidx[0]);
          saddone = 1;
        }
        vp8_mv_pred(cpi, &x->e_mbd, x->e_mbd.mode_info_context, &mvp,
                    x->e_mbd.mode_info_context->mbmi.ref_frame,
                    cpi->common.ref_frame_sign_bias, &sr, &near_sadidx[0]);
        mvp_full.as_mv.col = mvp.as_mv.col >> 3;
        mvp_full.as_mv.row = mvp.as_mv.row >> 3;
        if (x->mv_col_min < col_min) x->mv_col_min = col_min;
        if (x->mv_col_max > col_max) x->mv_col_max = col_max;
        if (x->mv_row_min < row_min) x->mv_row_min = row_min;
        if (x->mv_row_max > row_max) x->mv_row_max = row_max;
        if (sr > step_param) step_param = sr;
        {
          bestsme = cpi->diamond_search_sad(
              x, b, d, &mvp_full, &d->bmi.mv, step_param, sadpb, &num00,
              &cpi->fn_ptr[BLOCK_16X16], x->mvcost, &best_ref_mv);
          mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
          further_steps = (cpi->sf.max_step_search_steps - 1) - step_param;
          n = num00;
          num00 = 0;
          if (n > further_steps) do_refine = 0;
          while (n < further_steps) {
            n++;
            if (num00) {
              num00--;
            } else {
              thissme = cpi->diamond_search_sad(
                  x, b, d, &mvp_full, &d->bmi.mv, step_param + n, sadpb, &num00,
                  &cpi->fn_ptr[BLOCK_16X16], x->mvcost, &best_ref_mv);
              if (num00 > (further_steps - n)) do_refine = 0;
              if (thissme < bestsme) {
                bestsme = thissme;
                mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
              } else {
                d->bmi.mv.as_int = mode_mv[NEWMV].as_int;
              }
            }
          }
        }
        if (do_refine == 1) {
          int search_range;
          search_range = 8;
          thissme = cpi->refining_search_sad(
              x, b, d, &d->bmi.mv, sadpb, search_range,
              &cpi->fn_ptr[BLOCK_16X16], x->mvcost, &best_ref_mv);
          if (thissme < bestsme) {
            bestsme = thissme;
            mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
          } else {
            d->bmi.mv.as_int = mode_mv[NEWMV].as_int;
          }
        }
        x->mv_col_min = tmp_col_min;
        x->mv_col_max = tmp_col_max;
        x->mv_row_min = tmp_row_min;
        x->mv_row_max = tmp_row_max;
        if (bestsme < INT_MAX) {
          int dis;
          unsigned int sse;
          cpi->find_fractional_mv_step(
              x, b, d, &d->bmi.mv, &best_ref_mv, x->errorperbit,
              &cpi->fn_ptr[BLOCK_16X16], x->mvcost, &dis, &sse);
        }
        mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
        rd.rate2 +=
            vp8_mv_bit_cost(&mode_mv[NEWMV], &best_ref_mv, x->mvcost, 96);
      }
      case NEARESTMV:
      case NEARMV:
        vp8_clamp_mv2(&mode_mv[this_mode], xd);
        if (((this_mode == NEARMV) || (this_mode == NEARESTMV)) &&
            (mode_mv[this_mode].as_int == 0)) {
          continue;
        }
      case ZEROMV:
        if (((mode_mv[this_mode].as_mv.row >> 3) < x->mv_row_min) ||
            ((mode_mv[this_mode].as_mv.row >> 3) > x->mv_row_max) ||
            ((mode_mv[this_mode].as_mv.col >> 3) < x->mv_col_min) ||
            ((mode_mv[this_mode].as_mv.col >> 3) > x->mv_col_max)) {
          continue;
        }
        vp8_set_mbmode_and_mvs(x, this_mode, &mode_mv[this_mode]);
        this_rd = evaluate_inter_mode_rd(mdcounts, &rd, &disable_skip, cpi, x);
        break;
      default: break;
    }
    this_rd =
        calculate_final_rd_costs(this_rd, &rd, &other_cost, disable_skip,
                                 uv_intra_tteob, intra_rd_penalty, cpi, x);
    if ((x->e_mbd.mode_info_context->mbmi.ref_frame == INTRA_FRAME) &&
        (this_rd < best_mode.intra_rd)) {
      best_mode.intra_rd = this_rd;
      *returnintra = rd.distortion2;
    }
    if (cpi->oxcf.noise_sensitivity) {
      unsigned int sse;
      vp8_get_inter_mbpred_error(x, &cpi->fn_ptr[BLOCK_16X16], &sse,
                                 mode_mv[this_mode]);
      if (sse < best_rd_sse) best_rd_sse = sse;
      if (this_mode == ZEROMV && sse < zero_mv_sse) {
        zero_mv_sse = sse;
        x->best_zeromv_reference_frame =
            x->e_mbd.mode_info_context->mbmi.ref_frame;
      }
      if (x->e_mbd.mode_info_context->mbmi.mode == NEWMV && sse < best_sse) {
        best_sse = sse;
        vp8_get_inter_mbpred_error(x, &cpi->fn_ptr[BLOCK_16X16], &best_sse,
                                   mode_mv[this_mode]);
        x->best_sse_inter_mode = NEWMV;
        x->best_sse_mv = x->e_mbd.mode_info_context->mbmi.mv;
        x->need_to_clamp_best_mvs =
            x->e_mbd.mode_info_context->mbmi.need_to_clamp_mvs;
        x->best_reference_frame = x->e_mbd.mode_info_context->mbmi.ref_frame;
      }
    }
    if (this_rd < best_mode.rd || x->skip) {
      best_mode_index = mode_index;
      *returnrate = rd.rate2;
      *returndistortion = rd.distortion2;
      if (this_mode <= B_PRED) {
        x->e_mbd.mode_info_context->mbmi.uv_mode = uv_intra_mode;
        x->e_mbd.mode_info_context->mbmi.mv.as_int = 0;
      }
      update_best_mode(&best_mode, this_rd, &rd, other_cost, x);
      x->rd_thresh_mult[mode_index] =
          (x->rd_thresh_mult[mode_index] >= (32 + 2))
              ? x->rd_thresh_mult[mode_index] - 2
              : 32;
    }
    else {
      x->rd_thresh_mult[mode_index] += 4;
      if (x->rd_thresh_mult[mode_index] > 512) {
        x->rd_thresh_mult[mode_index] = 512;
      }
    }
    x->rd_threshes[mode_index] = (cpi->rd_baseline_thresh[mode_index] >> 7) *
                                 x->rd_thresh_mult[mode_index];
    if (x->skip) break;
  }
  if ((cpi->rd_baseline_thresh[best_mode_index] > 0) &&
      (cpi->rd_baseline_thresh[best_mode_index] < (INT_MAX >> 2))) {
    int best_adjustment = (x->rd_thresh_mult[best_mode_index] >> 2);
    x->rd_thresh_mult[best_mode_index] =
        (x->rd_thresh_mult[best_mode_index] >=
         (32 + best_adjustment))
            ? x->rd_thresh_mult[best_mode_index] - best_adjustment
            : 32;
    x->rd_threshes[best_mode_index] =
        (cpi->rd_baseline_thresh[best_mode_index] >> 7) *
        x->rd_thresh_mult[best_mode_index];
  }
  if (cpi->oxcf.noise_sensitivity) {
    int block_index = mb_row * cpi->common.mb_cols + mb_col;
    if (x->best_sse_inter_mode == DC_PRED) {
      x->best_sse_inter_mode = best_mode.mbmode.mode;
      x->best_sse_mv = best_mode.mbmode.mv;
      x->need_to_clamp_best_mvs = best_mode.mbmode.need_to_clamp_mvs;
      x->best_reference_frame = best_mode.mbmode.ref_frame;
      best_sse = best_rd_sse;
    }
    vp8_denoiser_denoise_mb(&cpi->denoiser, x, best_sse, zero_mv_sse,
                            recon_yoffset, recon_uvoffset, &cpi->common.lf_info,
                            mb_row, mb_col, block_index, 0);
    if (best_mode.mbmode.ref_frame == INTRA_FRAME &&
        x->best_zeromv_reference_frame != INTRA_FRAME) {
      int this_rd = INT_MAX;
      int disable_skip = 0;
      int other_cost = 0;
      int this_ref_frame = x->best_zeromv_reference_frame;
      rd.rate2 =
          x->ref_frame_cost[this_ref_frame] + vp8_cost_mv_ref(ZEROMV, mdcounts);
      rd.distortion2 = 0;
      x->e_mbd.mode_info_context->mbmi.ref_frame = this_ref_frame;
      x->e_mbd.pre.y_buffer = plane[this_ref_frame][0];
      x->e_mbd.pre.u_buffer = plane[this_ref_frame][1];
      x->e_mbd.pre.v_buffer = plane[this_ref_frame][2];
      x->e_mbd.mode_info_context->mbmi.mode = ZEROMV;
      x->e_mbd.mode_info_context->mbmi.uv_mode = DC_PRED;
      x->e_mbd.mode_info_context->mbmi.mv.as_int = 0;
      this_rd = evaluate_inter_mode_rd(mdcounts, &rd, &disable_skip, cpi, x);
      this_rd =
          calculate_final_rd_costs(this_rd, &rd, &other_cost, disable_skip,
                                   uv_intra_tteob, intra_rd_penalty, cpi, x);
      if (this_rd < best_mode.rd || x->skip) {
        *returnrate = rd.rate2;
        *returndistortion = rd.distortion2;
        update_best_mode(&best_mode, this_rd, &rd, other_cost, x);
      }
    }
  }
  if (cpi->is_src_frame_alt_ref &&
      (best_mode.mbmode.mode != ZEROMV ||
       best_mode.mbmode.ref_frame != ALTREF_FRAME)) {
    x->e_mbd.mode_info_context->mbmi.mode = ZEROMV;
    x->e_mbd.mode_info_context->mbmi.ref_frame = ALTREF_FRAME;
    x->e_mbd.mode_info_context->mbmi.mv.as_int = 0;
    x->e_mbd.mode_info_context->mbmi.uv_mode = DC_PRED;
    x->e_mbd.mode_info_context->mbmi.mb_skip_coeff =
        (cpi->common.mb_no_coeff_skip);
    x->e_mbd.mode_info_context->mbmi.partitioning = 0;
    return;
  }
  memcpy(&x->e_mbd.mode_info_context->mbmi, &best_mode.mbmode,
         sizeof(MB_MODE_INFO));
  if (best_mode.mbmode.mode == B_PRED) {
    for (i = 0; i < 16; ++i) {
      xd->mode_info_context->bmi[i].as_mode = best_mode.bmodes[i].as_mode;
    }
  }
  if (best_mode.mbmode.mode == SPLITMV) {
    for (i = 0; i < 16; ++i) {
      xd->mode_info_context->bmi[i].mv.as_int = best_mode.bmodes[i].mv.as_int;
    }
    memcpy(x->partition_info, &best_mode.partition, sizeof(PARTITION_INFO));
    x->e_mbd.mode_info_context->mbmi.mv.as_int =
        x->partition_info->bmi[15].mv.as_int;
  }
  if (sign_bias !=
      cpi->common.ref_frame_sign_bias[xd->mode_info_context->mbmi.ref_frame]) {
    best_ref_mv.as_int = best_ref_mv_sb[!sign_bias].as_int;
  }
  rd_update_mvcount(x, &best_ref_mv);
}
