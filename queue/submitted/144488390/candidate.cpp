// iblis: lang:c
// vp8/encoder/firstpass.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <limits.h>
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <stdarg.h>
#include <setjmp.h>
#include <assert.h>
#include <process.h>
#include <windows.h>
#include <stdlib.h>
#include <intrin.h>
#include <errno.h>
#include <string.h>

typedef struct _iobuf {
  void *_Placeholder;
} FILE;
int clamp(int value, int low, int high);
struct yv12_buffer_config;
void vp8_yv12_copy_frame_c(const struct yv12_buffer_config *src_ybc, struct yv12_buffer_config *dst_ybc);   // 0x00000001443B1CF0
// iblis: differs this is the library's own prototype
void vp8_yv12_extend_frame_borders_c(struct yv12_buffer_config *ybf);   // 0x00000001443B1EC0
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
extern const MV_CONTEXT vp8_mv_update_probs[2];
extern const MV_CONTEXT vp8_default_mv_context[2];   // 0x0000000148A41298
// iblis: differs this is the library's own prototype
struct VP8Common;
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
typedef void (*vp8_bilinear_predict16x16_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_bilinear_predict16x16_type vp8_bilinear_predict16x16;   // 0x000000014B8A1838
// iblis: differs this is the library's own prototype
typedef void (*vp8_bilinear_predict4x4_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_bilinear_predict4x4_type vp8_bilinear_predict4x4;   // 0x000000014B8A1830
// iblis: differs this is the library's own prototype
typedef void (*vp8_bilinear_predict8x4_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_bilinear_predict8x4_type vp8_bilinear_predict8x4;   // 0x000000014B8A1828
// iblis: differs this is the library's own prototype
typedef void (*vp8_bilinear_predict8x8_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_bilinear_predict8x8_type vp8_bilinear_predict8x8;   // 0x000000014B8A1820
// iblis: differs this is the library's own prototype
typedef void (*vp8_clear_system_state_type)();
extern vp8_clear_system_state_type vp8_clear_system_state;   // 0x000000014B8A1810
typedef void (*vp8_copy_mem16x16_type)(unsigned char *src, int src_pitch, unsigned char *dst, int dst_pitch);
extern vp8_copy_mem16x16_type vp8_copy_mem16x16;   // 0x000000014B8A1800
// iblis: differs this is the library's own prototype
typedef void (*vp8_sixtap_predict16x16_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_sixtap_predict16x16_type vp8_sixtap_predict16x16;   // 0x000000014B8A1700
// iblis: differs this is the library's own prototype
typedef void (*vp8_sixtap_predict4x4_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_sixtap_predict4x4_type vp8_sixtap_predict4x4;   // 0x000000014B8A16F8
// iblis: differs this is the library's own prototype
typedef void (*vp8_sixtap_predict8x4_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_sixtap_predict8x4_type vp8_sixtap_predict8x4;   // 0x000000014B8A16F0
// iblis: differs this is the library's own prototype
typedef void (*vp8_sixtap_predict8x8_type)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern vp8_sixtap_predict8x8_type vp8_sixtap_predict8x8;   // 0x000000014B8A16E8
// iblis: differs this is the library's own prototype
typedef enum { NORMAL_LOOPFILTER = 0, SIMPLE_LOOPFILTER = 1 } LOOPFILTERTYPE;
typedef struct {
  __declspec(align(16)) unsigned char mblim[63 + 1][16];
  __declspec(align(16)) unsigned char blim[63 + 1][16];
  __declspec(align(16)) unsigned char lim[63 + 1][16];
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
void vp8_encode_inter16x16y(MACROBLOCK *x);   // 0x00000001443CFEC0
struct VP8_COMP;
struct macroblock;
typedef HANDLE HANDLE;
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
int vp8_encode_intra(VP8_COMP *cpi, MACROBLOCK *x, int use_dc_pred);   // 0x00000001444A1AB0
// iblis: differs this is the library's own prototype
void vp8_setup_intra_recon(YV12_BUFFER_CONFIG *ybf);   // 0x00000001443B4780
// iblis: differs this is the library's own prototype
struct VP8Common;
void vp8_extend_mb_row(YV12_BUFFER_CONFIG *ybf, unsigned char *YPtr, unsigned char *UPtr, unsigned char *VPtr);   // 0x00000001443B2AB0
// iblis: differs this is the library's own prototype
void vp8_swap_yv12_buffer(YV12_BUFFER_CONFIG *new_frame, YV12_BUFFER_CONFIG *last_frame);   // 0x00000001444FDB60
// iblis: differs this is the library's own prototype
void vp8_initialize_rd_consts(VP8_COMP *cpi, MACROBLOCK *x, int Qvalue);   // 0x00000001442D3000
// iblis: differs this is the library's own prototype
void vp8_set_mbmode_and_mvs(MACROBLOCK *x, MB_PREDICTION_MODE mb, int_mv *mv);   // 0x00000001442D6CF0
// iblis: differs this is the library's own prototype
int vp8_dc_quant(int QIndex, int Delta);   // 0x00000001443E9070
void vp8_build_component_cost_table(int *mvcost[2], const MV_CONTEXT *mvc, int mvc_flag[2]);   // 0x00000001444FC7D0
// iblis: differs this is the library's own prototype
void vp8_build_block_offsets(MACROBLOCK *x);   // 0x00000001444998D0
// iblis: differs this is the library's own prototype
void vp8cx_frame_init_quantizer(VP8_COMP *cpi);   // 0x00000001442F0940
// iblis: differs this is the library's own prototype
typedef const int cq_level_type[(127 + 1)];
extern cq_level_type cq_level;
void output_stats(const VP8_COMP *cpi, struct vpx_codec_pkt_list *pktlist, FIRSTPASS_STATS *stats);   // 0x000000014448C3B0
// iblis: differs this is the library's own prototype
void accumulate_stats(FIRSTPASS_STATS *section, FIRSTPASS_STATS *frame);   // 0x000000014448C530
// iblis: differs this is the library's own prototype
double simple_weight(YV12_BUFFER_CONFIG *source);   // 0x000000014448CD30
// iblis: differs this is the library's own prototype
void zz_motion_search(VP8_COMP *cpi, MACROBLOCK *x, YV12_BUFFER_CONFIG *raw_buffer, int *raw_motion_err, YV12_BUFFER_CONFIG *recon_buffer, int *best_motion_err, int recon_yoffset);   // 0x000000014448CFC0
// iblis: differs this is the library's own prototype
void first_pass_motion_search(VP8_COMP *cpi, MACROBLOCK *x, int_mv *ref_mv, MV *best_mv, YV12_BUFFER_CONFIG *recon_buffer, int *best_motion_err, int recon_yoffset);   // 0x000000014448D130
int __cdecl sprintf(char* const, char const* const, ...);   // 0x0000000140367BA0
// iblis: differs this is the library's own prototype
int abs(int);   // 0x0000000143AAECE0
FILE* fopen(char const*, char const*);   // 0x0000000143AE7850
// iblis: differs this is the library's own prototype
size_t fwrite(void const*, size_t, size_t, FILE*);   // 0x0000000143AD99B0
int fclose(FILE*);   // 0x0000000143AD82B0
// iblis: differs this is the library's own prototype

// 0x0000000144488390
void vp8_first_pass(VP8_COMP *cpi) {
  int mb_row, mb_col;
  MACROBLOCK *const x = &cpi->mb;
  VP8_COMMON *const cm = &cpi->common;
  MACROBLOCKD *const xd = &x->e_mbd;
  int recon_yoffset, recon_uvoffset;
  YV12_BUFFER_CONFIG *lst_yv12 = &cm->yv12_fb[cm->lst_fb_idx];
  YV12_BUFFER_CONFIG *new_yv12 = &cm->yv12_fb[cm->new_fb_idx];
  YV12_BUFFER_CONFIG *gld_yv12 = &cm->yv12_fb[cm->gld_fb_idx];
  int recon_y_stride = lst_yv12->y_stride;
  int recon_uv_stride = lst_yv12->uv_stride;
  int64_t intra_error = 0;
  int64_t coded_error = 0;
  int sum_mvr = 0, sum_mvc = 0;
  int sum_mvr_abs = 0, sum_mvc_abs = 0;
  int sum_mvrs = 0, sum_mvcs = 0;
  int mvcount = 0;
  int intercount = 0;
  int second_ref_count = 0;
  int intrapenalty = 256;
  int neutral_count = 0;
  int new_mv_count = 0;
  int sum_in_vectors = 0;
  uint32_t lastmv_as_int = 0;
  int_mv zero_ref_mv;
  zero_ref_mv.as_int = 0;
  vp8_clear_system_state();
  x->src = *cpi->Source;
  xd->pre = *lst_yv12;
  xd->dst = *new_yv12;
  x->partition_info = x->pi;
  xd->mode_info_context = cm->mi;
  if (!cm->use_bilinear_mc_filter) {
    xd->subpixel_predict = vp8_sixtap_predict4x4;
    xd->subpixel_predict8x4 = vp8_sixtap_predict8x4;
    xd->subpixel_predict8x8 = vp8_sixtap_predict8x8;
    xd->subpixel_predict16x16 = vp8_sixtap_predict16x16;
  } else {
    xd->subpixel_predict = vp8_bilinear_predict4x4;
    xd->subpixel_predict8x4 = vp8_bilinear_predict8x4;
    xd->subpixel_predict8x8 = vp8_bilinear_predict8x8;
    xd->subpixel_predict16x16 = vp8_bilinear_predict16x16;
  }
  vp8_build_block_offsets(x);
  vp8_setup_intra_recon(new_yv12);
  vp8cx_frame_init_quantizer(cpi);
  {
    int flag[2] = { 1, 1 };
    vp8_initialize_rd_consts(cpi, x,
                             vp8_dc_quant(cm->base_qindex, cm->y1dc_delta_q));
    memcpy(cm->fc.mvc, vp8_default_mv_context, sizeof(vp8_default_mv_context));
    vp8_build_component_cost_table(cpi->mb.mvcost,
                                   (const MV_CONTEXT *)cm->fc.mvc, flag);
  }
  for (mb_row = 0; mb_row < cm->mb_rows; ++mb_row) {
    int_mv best_ref_mv;
    best_ref_mv.as_int = 0;
    xd->up_available = (mb_row != 0);
    recon_yoffset = (mb_row * recon_y_stride * 16);
    recon_uvoffset = (mb_row * recon_uv_stride * 8);
    x->mv_row_min = -((mb_row * 16) + (32 - 16));
    x->mv_row_max =
        ((cm->mb_rows - 1 - mb_row) * 16) + (32 - 16);
    for (mb_col = 0; mb_col < cm->mb_cols; ++mb_col) {
      int this_error;
      int gf_motion_error = INT_MAX;
      int use_dc_pred = (mb_col || mb_row) && (!mb_col || !mb_row);
      xd->dst.y_buffer = new_yv12->y_buffer + recon_yoffset;
      xd->dst.u_buffer = new_yv12->u_buffer + recon_uvoffset;
      xd->dst.v_buffer = new_yv12->v_buffer + recon_uvoffset;
      xd->left_available = (mb_col != 0);
      vp8_copy_mem16x16(x->src.y_buffer, x->src.y_stride, x->thismb, 16);
      this_error = vp8_encode_intra(cpi, x, use_dc_pred);
      this_error += intrapenalty;
      intra_error += (int64_t)this_error;
      x->mv_col_min = -((mb_col * 16) + (32 - 16));
      x->mv_col_max =
          ((cm->mb_cols - 1 - mb_col) * 16) + (32 - 16);
      if (cm->current_video_frame > 0) {
        BLOCKD *d = &x->e_mbd.block[0];
        MV tmp_mv = { 0, 0 };
        int tmp_err;
        int motion_error = INT_MAX;
        int raw_motion_error = INT_MAX;
        zz_motion_search(cpi, x, cpi->last_frame_unscaled_source,
                         &raw_motion_error, lst_yv12, &motion_error,
                         recon_yoffset);
        d->bmi.mv.as_mv.row = 0;
        d->bmi.mv.as_mv.col = 0;
        if (raw_motion_error < cpi->oxcf.encode_breakout) {
          goto skip_motion_search;
        }
        first_pass_motion_search(cpi, x, &best_ref_mv, &d->bmi.mv.as_mv,
                                 lst_yv12, &motion_error, recon_yoffset);
        if (best_ref_mv.as_int) {
          tmp_err = INT_MAX;
          first_pass_motion_search(cpi, x, &zero_ref_mv, &tmp_mv, lst_yv12,
                                   &tmp_err, recon_yoffset);
          if (tmp_err < motion_error) {
            motion_error = tmp_err;
            d->bmi.mv.as_mv.row = tmp_mv.row;
            d->bmi.mv.as_mv.col = tmp_mv.col;
          }
        }
        if (cm->current_video_frame > 1) {
          first_pass_motion_search(cpi, x, &zero_ref_mv, &tmp_mv, gld_yv12,
                                   &gf_motion_error, recon_yoffset);
          if ((gf_motion_error < motion_error) &&
              (gf_motion_error < this_error)) {
            second_ref_count++;
          }
          xd->pre.y_buffer = lst_yv12->y_buffer + recon_yoffset;
          xd->pre.u_buffer = lst_yv12->u_buffer + recon_uvoffset;
          xd->pre.v_buffer = lst_yv12->v_buffer + recon_uvoffset;
        }
      skip_motion_search:
        best_ref_mv.as_int = 0;
        if (motion_error <= this_error) {
          if ((((this_error - intrapenalty) * 9) <= (motion_error * 10)) &&
              (this_error < (2 * intrapenalty))) {
            neutral_count++;
          }
          d->bmi.mv.as_mv.row *= 8;
          d->bmi.mv.as_mv.col *= 8;
          this_error = motion_error;
          vp8_set_mbmode_and_mvs(x, NEWMV, &d->bmi.mv);
          vp8_encode_inter16x16y(x);
          sum_mvr += d->bmi.mv.as_mv.row;
          sum_mvr_abs += abs(d->bmi.mv.as_mv.row);
          sum_mvc += d->bmi.mv.as_mv.col;
          sum_mvc_abs += abs(d->bmi.mv.as_mv.col);
          sum_mvrs += d->bmi.mv.as_mv.row * d->bmi.mv.as_mv.row;
          sum_mvcs += d->bmi.mv.as_mv.col * d->bmi.mv.as_mv.col;
          intercount++;
          best_ref_mv.as_int = d->bmi.mv.as_int;
          if (d->bmi.mv.as_int) {
            mvcount++;
            if (d->bmi.mv.as_int != lastmv_as_int) new_mv_count++;
            lastmv_as_int = d->bmi.mv.as_int;
            if (mb_row < cm->mb_rows / 2) {
              if (d->bmi.mv.as_mv.row > 0) {
                sum_in_vectors--;
              } else if (d->bmi.mv.as_mv.row < 0) {
                sum_in_vectors++;
              }
            } else if (mb_row > cm->mb_rows / 2) {
              if (d->bmi.mv.as_mv.row > 0) {
                sum_in_vectors++;
              } else if (d->bmi.mv.as_mv.row < 0) {
                sum_in_vectors--;
              }
            }
            if (mb_col < cm->mb_cols / 2) {
              if (d->bmi.mv.as_mv.col > 0) {
                sum_in_vectors--;
              } else if (d->bmi.mv.as_mv.col < 0) {
                sum_in_vectors++;
              }
            } else if (mb_col > cm->mb_cols / 2) {
              if (d->bmi.mv.as_mv.col > 0) {
                sum_in_vectors++;
              } else if (d->bmi.mv.as_mv.col < 0) {
                sum_in_vectors--;
              }
            }
          }
        }
      }
      coded_error += (int64_t)this_error;
      x->src.y_buffer += 16;
      x->src.u_buffer += 8;
      x->src.v_buffer += 8;
      recon_yoffset += 16;
      recon_uvoffset += 8;
    }
    x->src.y_buffer += 16 * x->src.y_stride - 16 * cm->mb_cols;
    x->src.u_buffer += 8 * x->src.uv_stride - 8 * cm->mb_cols;
    x->src.v_buffer += 8 * x->src.uv_stride - 8 * cm->mb_cols;
    vp8_extend_mb_row(new_yv12, xd->dst.y_buffer + 16, xd->dst.u_buffer + 8,
                      xd->dst.v_buffer + 8);
    vp8_clear_system_state();
  }
  vp8_clear_system_state();
  {
    double weight = 0.0;
    FIRSTPASS_STATS fps;
    fps.frame = cm->current_video_frame;
    fps.intra_error = (double)(intra_error >> 8);
    fps.coded_error = (double)(coded_error >> 8);
    weight = simple_weight(cpi->Source);
    if (weight < 0.1) weight = 0.1;
    fps.ssim_weighted_pred_err = fps.coded_error * weight;
    fps.pcnt_inter = 0.0;
    fps.pcnt_motion = 0.0;
    fps.MVr = 0.0;
    fps.mvr_abs = 0.0;
    fps.MVc = 0.0;
    fps.mvc_abs = 0.0;
    fps.MVrv = 0.0;
    fps.MVcv = 0.0;
    fps.mv_in_out_count = 0.0;
    fps.new_mv_count = 0.0;
    fps.count = 1.0;
    fps.pcnt_inter = 1.0 * (double)intercount / cm->MBs;
    fps.pcnt_second_ref = 1.0 * (double)second_ref_count / cm->MBs;
    fps.pcnt_neutral = 1.0 * (double)neutral_count / cm->MBs;
    if (mvcount > 0) {
      fps.MVr = (double)sum_mvr / (double)mvcount;
      fps.mvr_abs = (double)sum_mvr_abs / (double)mvcount;
      fps.MVc = (double)sum_mvc / (double)mvcount;
      fps.mvc_abs = (double)sum_mvc_abs / (double)mvcount;
      fps.MVrv = ((double)sum_mvrs - (fps.MVr * fps.MVr / (double)mvcount)) /
                 (double)mvcount;
      fps.MVcv = ((double)sum_mvcs - (fps.MVc * fps.MVc / (double)mvcount)) /
                 (double)mvcount;
      fps.mv_in_out_count = (double)sum_in_vectors / (double)(mvcount * 2);
      fps.new_mv_count = new_mv_count;
      fps.pcnt_motion = 1.0 * (double)mvcount / cpi->common.MBs;
    }
    fps.duration = (double)(cpi->source->ts_end - cpi->source->ts_start);
    memcpy(&cpi->twopass.this_frame_stats, &fps, sizeof(FIRSTPASS_STATS));
    output_stats(cpi, cpi->output_pkt_list, &cpi->twopass.this_frame_stats);
    accumulate_stats(&cpi->twopass.total_stats, &fps);
  }
  if ((cm->current_video_frame > 0) &&
      (cpi->twopass.this_frame_stats.pcnt_inter > 0.20) &&
      ((cpi->twopass.this_frame_stats.intra_error /
        ((cpi->twopass.this_frame_stats.coded_error) < 0 ? (cpi->twopass.this_frame_stats.coded_error)-.000001 : (cpi->twopass.this_frame_stats.coded_error) + .000001)) >
       2.0)) {
    vp8_yv12_copy_frame_c(lst_yv12, gld_yv12);
  }
  vp8_swap_yv12_buffer(lst_yv12, new_yv12);
  vp8_yv12_extend_frame_borders_c(lst_yv12);
  if (cm->current_video_frame == 0) {
    vp8_yv12_copy_frame_c(lst_yv12, gld_yv12);
  }
  if (0) {
    char filename[512];
    FILE *recon_file;
    sprintf(filename, "enc%04d.yuv", (int)cm->current_video_frame);
    if (cm->current_video_frame == 0) {
      recon_file = fopen(filename, "wb");
    } else {
      recon_file = fopen(filename, "ab");
    }
    (void)fwrite(lst_yv12->buffer_alloc, lst_yv12->frame_size, 1, recon_file);
    fclose(recon_file);
  }
  cm->current_video_frame++;
}
