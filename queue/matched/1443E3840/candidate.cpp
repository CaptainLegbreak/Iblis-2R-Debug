// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <limits.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdarg.h>
#include <setjmp.h>
#include <assert.h>
#include <process.h>
#include <windows.h>
#include <stdlib.h>
#include <intrin.h>
#include <errno.h>
#include <string.h>
int abs(int);   // 0x0000000143AAECE0

static __forceinline int clamp(int value, int low, int high) {
  return value < low ? low : (value > high ? high : value);
}
unsigned int vpx_get4x4sse_cs_c(const unsigned char *src_ptr, int source_stride, const unsigned char *ref_ptr, int ref_stride);   // 0x0000000144345BC0
// iblis: differs the library's own declaration
typedef unsigned int vpx_variance16x16_t(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse);
extern vpx_variance16x16_t *vpx_variance16x16;   // 0x000000014B8A1250
// iblis: differs the library's own declaration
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
typedef unsigned char vp8_prob;
typedef struct {
  unsigned int lowvalue;
  unsigned int range;
  int count;
  unsigned int pos;
  unsigned char *buffer;
  unsigned char *buffer_end;
  struct vpx_internal_error_info *error;
} BOOL_CODER;
typedef BOOL_CODER vp8_writer;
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
struct VP8Common;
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
  const vp8_prob *context_tree;
  short Extra;
  unsigned char Token;
  unsigned char skip_eob_node;
} TOKENEXTRA;
struct blockd;
struct macroblockd;
struct block;
struct macroblock;
struct variance_vtable;
union int_mv;
struct yv12_buffer_config;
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
struct VP8_COMP;
struct macroblock;
typedef HANDLE HANDLE;
extern int vp8_mv_bit_cost(int_mv *mv, int_mv *ref, int *mvcost[2], int Weight);   // 0x00000001442E8B90
// iblis: differs the library's own declaration
extern int vp8_hex_search(MACROBLOCK *x, BLOCK *b, BLOCKD *d, int_mv *ref_mv, int_mv *best_mv, int search_param, int error_per_bit, const vp8_variance_fn_ptr_t *vf, int *mvsadcost[2], int *mvcost[2], int_mv *center_mv);   // 0x00000001442E91A0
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
int vp8_find_near_mvs_bias(MACROBLOCKD *xd, const MODE_INFO *here, int_mv mode_mv_sb[2][MB_MODE_COUNT], int_mv best_mv_sb[2], int cnt[4], int refframe, int *ref_frame_sign_bias);   // 0x00000001443D2AE0
// iblis: differs the library's own declaration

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
void vp8_encode_intra4x4block(MACROBLOCK *x, int ib);   // 0x00000001444A1EA0
// iblis: differs the library's own declaration
extern void vp8_pick_inter_mode(VP8_COMP *cpi, MACROBLOCK *x, int recon_yoffset,
                                int recon_uvoffset, int *returnrate,
                                int *returndistortion, int *returnintra,
                                int mb_row, int mb_col);
extern int vp8_get_inter_mbpred_error(MACROBLOCK *mb, const vp8_variance_fn_ptr_t *vfp, unsigned int *sse, int_mv this_mv);   // 0x00000001443E5F10
// iblis: differs the library's own declaration
void vp8_build_intra_predictors_mby_s(MACROBLOCKD *x, unsigned char *yabove_row, unsigned char *yleft, int left_stride, unsigned char *ypred_ptr, int y_stride);   // 0x00000001443B1610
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
extern const int vp8_ref_frame_order[20];   // 0x0000000148A2C5B0
extern const MB_PREDICTION_MODE vp8_mode_order[20];   // 0x0000000148A2C560
static const int skin_mean[5][2] = { { 7463, 9614 },
                                     { 6400, 10240 },
                                     { 7040, 10240 },
                                     { 8320, 9280 },
                                     { 6800, 9614 } };
static const int skin_inv_cov[4] = { 4107, 1663, 1663, 2157 };
static const int skin_threshold[6] = { 1570636, 1400000, 800000,
                                       800000, 800000, 800000 };

static int evaluate_skin_color_difference(int cb, int cr, int idx) {
  const int cb_q6 = cb << 6;
  const int cr_q6 = cr << 6;
  const int cb_diff_q12 =
      (cb_q6 - skin_mean[idx][0]) * (cb_q6 - skin_mean[idx][0]);
  const int cbcr_diff_q12 =
      (cb_q6 - skin_mean[idx][0]) * (cr_q6 - skin_mean[idx][1]);
  const int cr_diff_q12 =
      (cr_q6 - skin_mean[idx][1]) * (cr_q6 - skin_mean[idx][1]);
  const int cb_diff_q2 = (cb_diff_q12 + (1 << 9)) >> 10;
  const int cbcr_diff_q2 = (cbcr_diff_q12 + (1 << 9)) >> 10;
  const int cr_diff_q2 = (cr_diff_q12 + (1 << 9)) >> 10;
  const int skin_diff =
      skin_inv_cov[0] * cb_diff_q2 + skin_inv_cov[1] * cbcr_diff_q2 +
      skin_inv_cov[2] * cbcr_diff_q2 + skin_inv_cov[3] * cr_diff_q2;
  return skin_diff;
}

static int is_skin_color(int y, int cb, int cr, int consec_zeromv) {
  if (y < 40 || y > 220) {
    return 0;
  } else {
    if (0 == 0) {
      return (evaluate_skin_color_difference(cb, cr, 0) < skin_threshold[0]);
    } else {
      int i = 0;
      if (consec_zeromv > 60) return 0;
      if (cb == 128 && cr == 128) return 0;
      if (cb > 150 && cr < 110) return 0;
      for (; i < 5; ++i) {
        int skin_color_diff = evaluate_skin_color_difference(cb, cr, i);
        if (skin_color_diff < skin_threshold[i + 1]) {
          if (y < 60 && skin_color_diff > 3 * (skin_threshold[i + 1] >> 2)) {
            return 0;
          } else if (consec_zeromv > 25 &&
                     skin_color_diff > (skin_threshold[i + 1] >> 1)) {
            return 0;
          } else {
            return 1;
          }
        }
        if (skin_color_diff > (skin_threshold[i + 1] << 3)) {
          return 0;
        }
      }
      return 0;
    }
  }
}

static int macroblock_corner_grad(unsigned char *signal, int stride,
                                  int offsetx, int offsety, int sgnx,
                                  int sgny) {
  int y1 = signal[offsetx * stride + offsety];
  int y2 = signal[offsetx * stride + offsety + sgny];
  int y3 = signal[(offsetx + sgnx) * stride + offsety];
  int y4 = signal[(offsetx + sgnx) * stride + offsety + sgny];
  return ((((((abs(y1 - y2)) > (abs(y1 - y3))) ? (abs(y1 - y2)) : (abs(y1 - y3)))) > (abs(y1 - y4))) ? ((((abs(y1 - y2)) > (abs(y1 - y3))) ? (abs(y1 - y2)) : (abs(y1 - y3)))) : (abs(y1 - y4)));
}

static int check_dot_artifact_candidate(VP8_COMP *cpi, MACROBLOCK *x,
                                        unsigned char *target_last, int stride,
                                        unsigned char *last_ref, int mb_row,
                                        int mb_col, int channel) {
  int threshold1 = 6;
  int threshold2 = 3;
  unsigned int max_num = (cpi->common.MBs) / 10;
  int grad_last = 0;
  int grad_source = 0;
  int index = mb_row * cpi->common.mb_cols + mb_col;
  int num_frames = 30;
  int shift = 15;
  if (channel > 0) {
    shift = 7;
  }
  if (cpi->oxcf.number_of_layers > 1) {
    num_frames = 20;
  }
  x->zero_last_dot_suppress = 0;
  if (cpi->current_layer == 0 &&
      cpi->consec_zero_last_mvbias[index] > num_frames &&
      x->mbs_zero_last_dot_suppress < max_num &&
      !cpi->oxcf.screen_content_mode) {
    x->zero_last_dot_suppress = 1;
    grad_last = macroblock_corner_grad(last_ref, stride, 0, 0, 1, 1);
    grad_source = macroblock_corner_grad(target_last, stride, 0, 0, 1, 1);
    if (grad_last >= threshold1 && grad_source <= threshold2) {
      x->mbs_zero_last_dot_suppress++;
      return 1;
    }
    grad_last = macroblock_corner_grad(last_ref, stride, 0, shift, 1, -1);
    grad_source = macroblock_corner_grad(target_last, stride, 0, shift, 1, -1);
    if (grad_last >= threshold1 && grad_source <= threshold2) {
      x->mbs_zero_last_dot_suppress++;
      return 1;
    }
    grad_last = macroblock_corner_grad(last_ref, stride, shift, 0, -1, 1);
    grad_source = macroblock_corner_grad(target_last, stride, shift, 0, -1, 1);
    if (grad_last >= threshold1 && grad_source <= threshold2) {
      x->mbs_zero_last_dot_suppress++;
      return 1;
    }
    grad_last = macroblock_corner_grad(last_ref, stride, shift, shift, -1, -1);
    grad_source =
        macroblock_corner_grad(target_last, stride, shift, shift, -1, -1);
    if (grad_last >= threshold1 && grad_source <= threshold2) {
      x->mbs_zero_last_dot_suppress++;
      return 1;
    }
    return 0;
  }
  return 0;
}

static int get_prediction_error(BLOCK *be, BLOCKD *b) {
  unsigned char *sptr;
  unsigned char *dptr;
  sptr = (*(be->base_src) + be->src);
  dptr = b->predictor;
  return vpx_get4x4sse_cs_c(sptr, be->src_stride, dptr, 16);
}

static int pick_intra4x4block(MACROBLOCK *x, int ib,
                              B_PREDICTION_MODE *best_mode,
                              const int *mode_costs,
                              int *bestrate, int *bestdistortion) {
  BLOCKD *b = &x->e_mbd.block[ib];
  BLOCK *be = &x->block[ib];
  int dst_stride = x->e_mbd.dst.y_stride;
  unsigned char *dst = x->e_mbd.dst.y_buffer + b->offset;
  B_PREDICTION_MODE mode;
  int best_rd = INT_MAX;
  int rate;
  int distortion;
  unsigned char *Above = dst - dst_stride;
  unsigned char *yleft = dst - 1;
  unsigned char top_left = Above[-1];
  for (mode = B_DC_PRED; mode <= B_HE_PRED; ++mode) {
    int this_rd;
    rate = mode_costs[mode];
    vp8_intra4x4_predict(Above, yleft, dst_stride, mode, b->predictor, 16,
                         top_left);
    distortion = get_prediction_error(be, b);
    this_rd = (((128 + (rate) * (x->rdmult)) >> 8) + (x->rddiv) * (distortion));
    if (this_rd < best_rd) {
      *bestrate = rate;
      *bestdistortion = distortion;
      best_rd = this_rd;
      *best_mode = mode;
    }
  }
  b->bmi.as_mode = *best_mode;
  vp8_encode_intra4x4block(x, ib);
  return best_rd;
}

static int pick_intra4x4mby_modes(MACROBLOCK *mb, int *Rate, int *best_dist) {
  MACROBLOCKD *const xd = &mb->e_mbd;
  int i;
  int cost = mb->mbmode_cost[xd->frame_type][B_PRED];
  int error;
  int distortion = 0;
  const int *bmode_costs;
  intra_prediction_down_copy(xd, xd->dst.y_buffer - xd->dst.y_stride + 16);
  bmode_costs = mb->inter_bmode_costs;
  for (i = 0; i < 16; ++i) {
    MODE_INFO *const mic = xd->mode_info_context;
    const int mis = xd->mode_info_stride;
    B_PREDICTION_MODE best_mode;
    int r, d;
    if (mb->e_mbd.frame_type == KEY_FRAME) {
      const B_PREDICTION_MODE A = above_block_mode(mic, i, mis);
      const B_PREDICTION_MODE L = left_block_mode(mic, i);
      bmode_costs = mb->bmode_costs[A][L];
    }
    pick_intra4x4block(mb, i, &best_mode, bmode_costs, &r, &d);
    cost += r;
    distortion += d;
    mic->bmi[i].as_mode = best_mode;
    if (distortion > *best_dist) break;
  }
  *Rate = cost;
  if (i == 16) {
    *best_dist = distortion;
    error = (((128 + (cost) * (mb->rdmult)) >> 8) + (mb->rddiv) * (distortion));
  } else {
    *best_dist = INT_MAX;
    error = INT_MAX;
  }
  return error;
}

static void pick_intra_mbuv_mode(MACROBLOCK *mb) {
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

static void update_mvcount(MACROBLOCK *x, int_mv *best_ref_mv) {
  MACROBLOCKD *xd = &x->e_mbd;
  if (xd->mode_info_context->mbmi.mode == NEWMV) {
    x->MVcount[0][mv_max + ((xd->mode_info_context->mbmi.mv.as_mv.row -
                             best_ref_mv->as_mv.row) >>
                            1)]++;
    x->MVcount[1][mv_max + ((xd->mode_info_context->mbmi.mv.as_mv.col -
                             best_ref_mv->as_mv.col) >>
                            1)]++;
  }
}

static void check_for_encode_breakout(unsigned int sse, MACROBLOCK *x) {
  MACROBLOCKD *xd = &x->e_mbd;
  unsigned int threshold =
      (xd->block[0].dequant[1] * xd->block[0].dequant[1] >> 4);
  if (threshold < x->encode_breakout) threshold = x->encode_breakout;
  if (sse < threshold) {
    unsigned int sse2 = 0;
    sse2 = VP8_UVSSE(x);
    if (sse2 * 2 < x->encode_breakout) {
      x->skip = 1;
    } else {
      x->skip = 0;
    }
  }
}

static int evaluate_inter_mode(unsigned int *sse, int rate2, int *distortion2,
                               VP8_COMP *cpi, MACROBLOCK *x, int rd_adj) {
  MB_PREDICTION_MODE this_mode = x->e_mbd.mode_info_context->mbmi.mode;
  int_mv mv = x->e_mbd.mode_info_context->mbmi.mv;
  int this_rd;
  int denoise_aggressive = 0;
  if (cpi->active_map_enabled && x->active_ptr[0] == 0) {
    *sse = 0;
    *distortion2 = 0;
    x->skip = 1;
    return INT_MAX;
  }
  if ((this_mode != NEWMV) || !(cpi->sf.half_pixel_search) ||
      cpi->common.full_pixel == 1) {
    *distortion2 =
        vp8_get_inter_mbpred_error(x, &cpi->fn_ptr[BLOCK_16X16], sse, mv);
  }
  this_rd = (((128 + (rate2) * (x->rdmult)) >> 8) + (x->rddiv) * (*distortion2));
  if (cpi->oxcf.noise_sensitivity > 0) {
    denoise_aggressive =
        (cpi->denoiser.denoiser_mode == kDenoiserOnYUVAggressive) ? 1 : 0;
  }
  if (!cpi->oxcf.screen_content_mode && this_mode == ZEROMV &&
      x->e_mbd.mode_info_context->mbmi.ref_frame == LAST_FRAME &&
      (denoise_aggressive || (cpi->closest_reference_frame == LAST_FRAME))) {
    if (x->is_skin) rd_adj = 100;
    this_rd = ((int64_t)this_rd) * rd_adj / 100;
  }
  check_for_encode_breakout(*sse, x);
  return this_rd;
}

static void calculate_zeromv_rd_adjustment(VP8_COMP *cpi, MACROBLOCK *x,
                                           int *rd_adjustment) {
  MODE_INFO *mic = x->e_mbd.mode_info_context;
  int_mv mv_l, mv_a, mv_al;
  int local_motion_check = 0;
  if (cpi->lf_zeromv_pct > 40) {
    mic -= 1;
    mv_l = mic->mbmi.mv;
    if (mic->mbmi.ref_frame != INTRA_FRAME) {
      if (abs(mv_l.as_mv.row) < 8 && abs(mv_l.as_mv.col) < 8) {
        local_motion_check++;
      }
    }
    mic -= x->e_mbd.mode_info_stride;
    mv_al = mic->mbmi.mv;
    if (mic->mbmi.ref_frame != INTRA_FRAME) {
      if (abs(mv_al.as_mv.row) < 8 && abs(mv_al.as_mv.col) < 8) {
        local_motion_check++;
      }
    }
    mic += 1;
    mv_a = mic->mbmi.mv;
    if (mic->mbmi.ref_frame != INTRA_FRAME) {
      if (abs(mv_a.as_mv.row) < 8 && abs(mv_a.as_mv.col) < 8) {
        local_motion_check++;
      }
    }
    if (((!x->e_mbd.mb_to_top_edge || !x->e_mbd.mb_to_left_edge) &&
         local_motion_check > 0) ||
        local_motion_check > 2) {
      *rd_adjustment = 80;
    } else if (local_motion_check > 0) {
      *rd_adjustment = 90;
    }
  }
}

// 0x00000001443E3840
void vp8_pick_inter_mode(VP8_COMP *cpi, MACROBLOCK *x, int recon_yoffset,
                         int recon_uvoffset, int *returnrate,
                         int *returndistortion, int *returnintra, int mb_row,
                         int mb_col) {
  BLOCK *b = &x->block[0];
  BLOCKD *d = &x->e_mbd.block[0];
  MACROBLOCKD *xd = &x->e_mbd;
  MB_MODE_INFO best_mbmode;
  int_mv best_ref_mv_sb[2];
  int_mv mode_mv_sb[2][MB_MODE_COUNT];
  int_mv best_ref_mv;
  int_mv *mode_mv;
  MB_PREDICTION_MODE this_mode;
  int num00;
  int mdcounts[4];
  int best_rd = INT_MAX;
  int rd_adjustment = 100;
  int best_intra_rd = INT_MAX;
  int mode_index;
  int rate;
  int rate2;
  int distortion2;
  int bestsme = INT_MAX;
  int best_mode_index = 0;
  unsigned int sse = UINT_MAX, best_rd_sse = UINT_MAX;
  unsigned int zero_mv_sse = UINT_MAX, best_sse = UINT_MAX;
  int sf_improved_mv_pred = cpi->sf.improved_mv_pred;
  int_mv mvp;
  int near_sadidx[8] = { 0, 1, 2, 3, 4, 5, 6, 7 };
  int saddone = 0;
  int sr = 0;
  unsigned char *plane[4][3];
  int ref_frame_map[4];
  int sign_bias = 0;
  int dot_artifact_candidate = 0;
  get_predictor_pointers(cpi, plane, recon_yoffset, recon_uvoffset);
  if (cpi->ref_frame_flags & VP8_LAST_FRAME) {
    unsigned char *target_y = x->src.y_buffer;
    unsigned char *target_u = x->block[16].src + *x->block[16].base_src;
    unsigned char *target_v = x->block[20].src + *x->block[20].base_src;
    int stride = x->src.y_stride;
    int stride_uv = x->block[16].src_stride;
    if (cpi->oxcf.noise_sensitivity) {
      const int uv_denoise = (cpi->oxcf.noise_sensitivity >= 2) ? 1 : 0;
      target_y =
          cpi->denoiser.yv12_running_avg[LAST_FRAME].y_buffer + recon_yoffset;
      stride = cpi->denoiser.yv12_running_avg[LAST_FRAME].y_stride;
      if (uv_denoise) {
        target_u = cpi->denoiser.yv12_running_avg[LAST_FRAME].u_buffer +
                   recon_uvoffset;
        target_v = cpi->denoiser.yv12_running_avg[LAST_FRAME].v_buffer +
                   recon_uvoffset;
        stride_uv = cpi->denoiser.yv12_running_avg[LAST_FRAME].uv_stride;
      }
    }
    dot_artifact_candidate = check_dot_artifact_candidate(
        cpi, x, target_y, stride, plane[LAST_FRAME][0], mb_row, mb_col, 0);
    if (!dot_artifact_candidate) {
      dot_artifact_candidate = check_dot_artifact_candidate(
          cpi, x, target_u, stride_uv, plane[LAST_FRAME][1], mb_row, mb_col, 1);
      if (!dot_artifact_candidate) {
        dot_artifact_candidate = check_dot_artifact_candidate(
            cpi, x, target_v, stride_uv, plane[LAST_FRAME][2], mb_row, mb_col,
            2);
      }
    }
  }
  {
    const int y = (x->src.y_buffer[7 * x->src.y_stride + 7] +
                   x->src.y_buffer[7 * x->src.y_stride + 8] +
                   x->src.y_buffer[8 * x->src.y_stride + 7] +
                   x->src.y_buffer[8 * x->src.y_stride + 8]) >>
                  2;
    const int cb = (x->src.u_buffer[3 * x->src.uv_stride + 3] +
                    x->src.u_buffer[3 * x->src.uv_stride + 4] +
                    x->src.u_buffer[4 * x->src.uv_stride + 3] +
                    x->src.u_buffer[4 * x->src.uv_stride + 4]) >>
                   2;
    const int cr = (x->src.v_buffer[3 * x->src.uv_stride + 3] +
                    x->src.v_buffer[3 * x->src.uv_stride + 4] +
                    x->src.v_buffer[4 * x->src.uv_stride + 3] +
                    x->src.v_buffer[4 * x->src.uv_stride + 4]) >>
                   2;
    x->is_skin = 0;
    if (!cpi->oxcf.screen_content_mode) {
      int block_index = mb_row * cpi->common.mb_cols + mb_col;
      x->is_skin = is_skin_color(y, cb, cr, cpi->consec_zero_last[block_index]);
    }
  }
  if (cpi->oxcf.noise_sensitivity) {
  }
  mode_mv = mode_mv_sb[sign_bias];
  best_ref_mv.as_int = 0;
  memset(mode_mv_sb, 0, sizeof(mode_mv_sb));
  memset(&best_mbmode, 0, sizeof(best_mbmode));
    get_reference_search_order(cpi, ref_frame_map);
  if (ref_frame_map[1] > 0) {
    sign_bias = vp8_find_near_mvs_bias(
        &x->e_mbd, x->e_mbd.mode_info_context, mode_mv_sb, best_ref_mv_sb,
        mdcounts, ref_frame_map[1], cpi->common.ref_frame_sign_bias);
    mode_mv = mode_mv_sb[sign_bias];
    best_ref_mv.as_int = best_ref_mv_sb[sign_bias].as_int;
  }
  x->mbs_tested_so_far++;
  *returnintra = INT_MAX;
  x->skip = 0;
  x->e_mbd.mode_info_context->mbmi.ref_frame = INTRA_FRAME;
  if (cpi->Speed < 12) {
    calculate_zeromv_rd_adjustment(cpi, x, &rd_adjustment);
  }
  if (cpi->oxcf.noise_sensitivity) {
    rd_adjustment = (int)(rd_adjustment *
                          cpi->denoiser.denoise_pars.pickmode_mv_bias / 100);
  }
  if (dot_artifact_candidate) {
    rd_adjustment = 150;
  }
  for (mode_index = 0; mode_index < 20; ++mode_index) {
    int frame_cost;
    int this_rd = INT_MAX;
    int this_ref_frame = ref_frame_map[vp8_ref_frame_order[mode_index]];
    if (best_rd <= x->rd_threshes[mode_index]) continue;
    if (this_ref_frame < 0) continue;
    x->e_mbd.mode_info_context->mbmi.ref_frame = this_ref_frame;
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
      if (x->mbs_tested_so_far <= (cpi->mode_check_freq[mode_index] *
                                   x->mode_test_hit_counts[mode_index])) {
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
    rate2 = 0;
    distortion2 = 0;
    this_mode = vp8_mode_order[mode_index];
    x->e_mbd.mode_info_context->mbmi.mode = this_mode;
    x->e_mbd.mode_info_context->mbmi.uv_mode = DC_PRED;
    frame_cost = x->ref_frame_cost[x->e_mbd.mode_info_context->mbmi.ref_frame];
    rate2 += frame_cost;
    if (cpi->is_src_frame_alt_ref && (cpi->oxcf.arnr_max_frames == 0)) {
      if (this_mode != ZEROMV ||
          x->e_mbd.mode_info_context->mbmi.ref_frame != ALTREF_FRAME) {
        continue;
      }
    }
    switch (this_mode) {
      case B_PRED:
        distortion2 = best_rd_sse;
        pick_intra4x4mby_modes(x, &rate, &distortion2);
        if (distortion2 == INT_MAX) {
          this_rd = INT_MAX;
        } else {
          rate2 += rate;
          distortion2 = vpx_variance16x16(*(b->base_src), b->src_stride,
                                          x->e_mbd.predictor, 16, &sse);
          this_rd = (((128 + (rate2) * (x->rdmult)) >> 8) + (x->rddiv) * (distortion2));
          if (this_rd < best_intra_rd) {
            best_intra_rd = this_rd;
            *returnintra = distortion2;
          }
        }
        break;
      case SPLITMV:
        break;
      case DC_PRED:
      case V_PRED:
      case H_PRED:
      case TM_PRED:
        vp8_build_intra_predictors_mby_s(
            xd, xd->dst.y_buffer - xd->dst.y_stride, xd->dst.y_buffer - 1,
            xd->dst.y_stride, xd->predictor, 16);
        distortion2 = vpx_variance16x16(*(b->base_src), b->src_stride,
                                        x->e_mbd.predictor, 16, &sse);
        rate2 += x->mbmode_cost[x->e_mbd.frame_type][x->e_mbd.mode_info_context
                                                         ->mbmi.mode];
        this_rd = (((128 + (rate2) * (x->rdmult)) >> 8) + (x->rddiv) * (distortion2));
        if (this_rd < best_intra_rd) {
          best_intra_rd = this_rd;
          *returnintra = distortion2;
        }
        break;
      case NEWMV: {
        int thissme;
        int step_param;
        int further_steps;
        int n = 0;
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
        int speed_adjust = (cpi->Speed > 5) ? ((cpi->Speed >= 8) ? 3 : 2) : 1;
        step_param = cpi->sf.first_step + speed_adjust;
        {
          if (sf_improved_mv_pred) {
            if (!saddone) {
              vp8_cal_sad(cpi, xd, x, recon_yoffset, &near_sadidx[0]);
              saddone = 1;
            }
            vp8_mv_pred(cpi, &x->e_mbd, x->e_mbd.mode_info_context, &mvp,
                        x->e_mbd.mode_info_context->mbmi.ref_frame,
                        cpi->common.ref_frame_sign_bias, &sr, &near_sadidx[0]);
            sr += speed_adjust;
            if (sr > step_param) step_param = sr;
            mvp_full.as_mv.col = mvp.as_mv.col >> 3;
            mvp_full.as_mv.row = mvp.as_mv.row >> 3;
          } else {
            mvp.as_int = best_ref_mv.as_int;
            mvp_full.as_mv.col = best_ref_mv.as_mv.col >> 3;
            mvp_full.as_mv.row = best_ref_mv.as_mv.row >> 3;
          }
        }
        {
          if (x->mv_col_min < col_min) x->mv_col_min = col_min;
          if (x->mv_col_max > col_max) x->mv_col_max = col_max;
          if (x->mv_row_min < row_min) x->mv_row_min = row_min;
          if (x->mv_row_max > row_max) x->mv_row_max = row_max;
          further_steps =
              (cpi->Speed >= 8)
                  ? 0
                  : (cpi->sf.max_step_search_steps - 1 - step_param);
          if (cpi->sf.search_method == HEX) {
            bestsme = vp8_hex_search(x, b, d, &mvp_full, &d->bmi.mv, step_param,
                                     sadpb, &cpi->fn_ptr[BLOCK_16X16],
                                     x->mvsadcost, x->mvcost, &best_ref_mv);
            mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
          } else {
            bestsme = cpi->diamond_search_sad(
                x, b, d, &mvp_full, &d->bmi.mv, step_param, sadpb, &num00,
                &cpi->fn_ptr[BLOCK_16X16], x->mvcost, &best_ref_mv);
            mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
            n = num00;
            num00 = 0;
            while (n < further_steps) {
              n++;
              if (num00) {
                num00--;
              } else {
                thissme = cpi->diamond_search_sad(
                    x, b, d, &mvp_full, &d->bmi.mv, step_param + n, sadpb,
                    &num00, &cpi->fn_ptr[BLOCK_16X16], x->mvcost, &best_ref_mv);
                if (thissme < bestsme) {
                  bestsme = thissme;
                  mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
                } else {
                  d->bmi.mv.as_int = mode_mv[NEWMV].as_int;
                }
              }
            }
          }
          x->mv_col_min = tmp_col_min;
          x->mv_col_max = tmp_col_max;
          x->mv_row_min = tmp_row_min;
          x->mv_row_max = tmp_row_max;
          if (bestsme < INT_MAX) {
            cpi->find_fractional_mv_step(
                x, b, d, &d->bmi.mv, &best_ref_mv, x->errorperbit,
                &cpi->fn_ptr[BLOCK_16X16], cpi->mb.mvcost, &distortion2, &sse);
          }
        }
        mode_mv[NEWMV].as_int = d->bmi.mv.as_int;
        vp8_clamp_mv2(&mode_mv[this_mode], xd);
        rate2 +=
            vp8_mv_bit_cost(&mode_mv[NEWMV], &best_ref_mv, cpi->mb.mvcost, 128);
      }
      case NEARESTMV:
      case NEARMV:
        if (mode_mv[this_mode].as_int == 0) continue;
      case ZEROMV:
        if (((mode_mv[this_mode].as_mv.row >> 3) < x->mv_row_min) ||
            ((mode_mv[this_mode].as_mv.row >> 3) > x->mv_row_max) ||
            ((mode_mv[this_mode].as_mv.col >> 3) < x->mv_col_min) ||
            ((mode_mv[this_mode].as_mv.col >> 3) > x->mv_col_max)) {
          continue;
        }
        rate2 += vp8_cost_mv_ref(this_mode, mdcounts);
        x->e_mbd.mode_info_context->mbmi.mv.as_int = mode_mv[this_mode].as_int;
        this_rd = evaluate_inter_mode(&sse, rate2, &distortion2, cpi, x,
                                      rd_adjustment);
        break;
      default: break;
    }
    if (cpi->oxcf.noise_sensitivity) {
      int skip_old_reference = ((this_ref_frame != LAST_FRAME) &&
                                (cpi->common.current_video_frame -
                                     cpi->current_ref_frames[this_ref_frame] >
                                 (8)))
                                   ? 1
                                   : 0;
      if (this_mode == ZEROMV && sse < zero_mv_sse && !skip_old_reference) {
        zero_mv_sse = sse;
        x->best_zeromv_reference_frame =
            x->e_mbd.mode_info_context->mbmi.ref_frame;
      }
      if (x->e_mbd.mode_info_context->mbmi.mode == NEWMV && sse < best_sse &&
          !skip_old_reference) {
        best_sse = sse;
        x->best_sse_inter_mode = NEWMV;
        x->best_sse_mv = x->e_mbd.mode_info_context->mbmi.mv;
        x->need_to_clamp_best_mvs =
            x->e_mbd.mode_info_context->mbmi.need_to_clamp_mvs;
        x->best_reference_frame = x->e_mbd.mode_info_context->mbmi.ref_frame;
      }
    }
    if (this_rd < best_rd || x->skip) {
      best_mode_index = mode_index;
      *returnrate = rate2;
      *returndistortion = distortion2;
      best_rd_sse = sse;
      best_rd = this_rd;
      memcpy(&best_mbmode, &x->e_mbd.mode_info_context->mbmi,
             sizeof(MB_MODE_INFO));
      x->rd_thresh_mult[mode_index] =
          (x->rd_thresh_mult[mode_index] >= (32 + 2))
              ? x->rd_thresh_mult[mode_index] - 2
              : 32;
      x->rd_threshes[mode_index] = (cpi->rd_baseline_thresh[mode_index] >> 7) *
                                   x->rd_thresh_mult[mode_index];
    }
    else {
      x->rd_thresh_mult[mode_index] += 4;
      if (x->rd_thresh_mult[mode_index] > 512) {
        x->rd_thresh_mult[mode_index] = 512;
      }
      x->rd_threshes[mode_index] = (cpi->rd_baseline_thresh[mode_index] >> 7) *
                                   x->rd_thresh_mult[mode_index];
    }
    if (x->skip) break;
  }
  if ((cpi->rd_baseline_thresh[best_mode_index] > 0) &&
      (cpi->rd_baseline_thresh[best_mode_index] < (INT_MAX >> 2))) {
    int best_adjustment = (x->rd_thresh_mult[best_mode_index] >> 3);
    x->rd_thresh_mult[best_mode_index] =
        (x->rd_thresh_mult[best_mode_index] >=
         (32 + best_adjustment))
            ? x->rd_thresh_mult[best_mode_index] - best_adjustment
            : 32;
    x->rd_threshes[best_mode_index] =
        (cpi->rd_baseline_thresh[best_mode_index] >> 7) *
        x->rd_thresh_mult[best_mode_index];
  }
  {
    int this_rdbin = (*returndistortion >> 7);
    if (this_rdbin >= 1024) {
      this_rdbin = 1023;
    }
    x->error_bins[this_rdbin]++;
  }
  if (cpi->oxcf.noise_sensitivity) {
    int block_index = mb_row * cpi->common.mb_cols + mb_col;
    int reevaluate = 0;
    int is_noisy = 0;
    if (x->best_sse_inter_mode == DC_PRED) {
      x->best_sse_inter_mode = best_mbmode.mode;
      x->best_sse_mv = best_mbmode.mv;
      x->need_to_clamp_best_mvs = best_mbmode.need_to_clamp_mvs;
      x->best_reference_frame = best_mbmode.ref_frame;
      best_sse = best_rd_sse;
    }
    if (cpi->oxcf.noise_sensitivity == 4) {
      if (cpi->denoiser.nmse_source_diff >
          70 * cpi->denoiser.threshold_aggressive_mode / 100) {
        is_noisy = 1;
      }
    } else {
      if (cpi->mse_source_denoised > 1000) is_noisy = 1;
    }
    x->increase_denoising = 0;
    if (!x->is_skin && x->best_sse_inter_mode == ZEROMV &&
        (x->best_reference_frame == LAST_FRAME ||
         x->best_reference_frame == cpi->closest_reference_frame) &&
        cpi->consec_zero_last[block_index] >= 20 && is_noisy) {
      x->increase_denoising = 1;
    }
    x->denoise_zeromv = 0;
    vp8_denoiser_denoise_mb(&cpi->denoiser, x, best_sse, zero_mv_sse,
                            recon_yoffset, recon_uvoffset, &cpi->common.lf_info,
                            mb_row, mb_col, block_index,
                            cpi->consec_zero_last_mvbias[block_index]);
    reevaluate = (best_mbmode.ref_frame == INTRA_FRAME) ||
                 (best_mbmode.mode != ZEROMV && x->denoise_zeromv &&
                  cpi->mse_source_denoised > 2000);
    if (!dot_artifact_candidate && reevaluate &&
        x->best_zeromv_reference_frame != INTRA_FRAME) {
      int this_rd = 0;
      int this_ref_frame = x->best_zeromv_reference_frame;
      rd_adjustment = 100;
      rate2 =
          x->ref_frame_cost[this_ref_frame] + vp8_cost_mv_ref(ZEROMV, mdcounts);
      distortion2 = 0;
      x->e_mbd.mode_info_context->mbmi.ref_frame = this_ref_frame;
      x->e_mbd.pre.y_buffer = plane[this_ref_frame][0];
      x->e_mbd.pre.u_buffer = plane[this_ref_frame][1];
      x->e_mbd.pre.v_buffer = plane[this_ref_frame][2];
      x->e_mbd.mode_info_context->mbmi.mode = ZEROMV;
      x->e_mbd.mode_info_context->mbmi.uv_mode = DC_PRED;
      x->e_mbd.mode_info_context->mbmi.mv.as_int = 0;
      this_rd =
          evaluate_inter_mode(&sse, rate2, &distortion2, cpi, x, rd_adjustment);
      if (this_rd < best_rd) {
        memcpy(&best_mbmode, &x->e_mbd.mode_info_context->mbmi,
               sizeof(MB_MODE_INFO));
      }
    }
  }
  if (cpi->is_src_frame_alt_ref &&
      (best_mbmode.mode != ZEROMV || best_mbmode.ref_frame != ALTREF_FRAME)) {
    x->e_mbd.mode_info_context->mbmi.mode = ZEROMV;
    x->e_mbd.mode_info_context->mbmi.ref_frame = ALTREF_FRAME;
    x->e_mbd.mode_info_context->mbmi.mv.as_int = 0;
    x->e_mbd.mode_info_context->mbmi.uv_mode = DC_PRED;
    x->e_mbd.mode_info_context->mbmi.mb_skip_coeff =
        (cpi->common.mb_no_coeff_skip);
    x->e_mbd.mode_info_context->mbmi.partitioning = 0;
    return;
  }
  if (!x->skip) {
    memcpy(&x->e_mbd.mode_info_context->mbmi, &best_mbmode,
           sizeof(MB_MODE_INFO));
  }
  if (best_mbmode.mode <= B_PRED) {
    pick_intra_mbuv_mode(x);
  }
  if (sign_bias !=
      cpi->common.ref_frame_sign_bias[xd->mode_info_context->mbmi.ref_frame]) {
    best_ref_mv.as_int = best_ref_mv_sb[!sign_bias].as_int;
  }
  update_mvcount(x, &best_ref_mv);
}
