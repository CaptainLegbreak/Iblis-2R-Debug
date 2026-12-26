// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <assert.h>
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>
#include <process.h>
#include <windows.h>
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int abs(int);   // 0x0000000143AAECE0
typedef int16_t tran_low_t;

static __forceinline int clamp(int value, int low, int high) {
  return value < low ? low : (value > high ? high : value);
}
typedef enum BITSTREAM_PROFILE {
  PROFILE_0,
  PROFILE_1,
  PROFILE_2,
  PROFILE_3,
  MAX_PROFILES
} BITSTREAM_PROFILE;
typedef uint8_t BLOCK_SIZE;
typedef enum PARTITION_TYPE {
  PARTITION_NONE,
  PARTITION_HORZ,
  PARTITION_VERT,
  PARTITION_SPLIT,
  PARTITION_TYPES,
  PARTITION_INVALID = PARTITION_TYPES
} PARTITION_TYPE;
typedef char PARTITION_CONTEXT;
typedef uint8_t TX_SIZE;
typedef enum {
  ONLY_4X4 = 0,
  ALLOW_8X8 = 1,
  ALLOW_16X16 = 2,
  ALLOW_32X32 = 3,
  TX_MODE_SELECT = 4,
  TX_MODES = 5,
} TX_MODE;
typedef enum {
  VP9_LAST_FLAG = 1 << 0,
  VP9_GOLD_FLAG = 1 << 1,
  VP9_ALT_FLAG = 1 << 2,
} VP9_REFFRAME;
typedef enum { PLANE_TYPE_Y = 0, PLANE_TYPE_UV = 1, PLANE_TYPES } PLANE_TYPE;
typedef uint8_t PREDICTION_MODE;
struct macroblockd;
struct macroblock;
struct vp9_variance_vtable;
struct search_site_config;
struct mv;
union int_mv;
struct yv12_buffer_config;
typedef int64_t vp9_block_error_fp_t(const int16_t *coeff, const int16_t *dqcoeff, int block_size);
extern vp9_block_error_fp_t *vp9_block_error_fp;   // 0x000000014B8A0F08
// iblis: differs the library's own declaration
typedef void vp9_quantize_fp_t(const tran_low_t *coeff_ptr, intptr_t n_coeffs, int skip_block, const int16_t *zbin_ptr, const int16_t *round_ptr, const int16_t *quant_ptr, const int16_t *quant_shift_ptr, tran_low_t *qcoeff_ptr, tran_low_t *dqcoeff_ptr, const int16_t *dequant_ptr, uint16_t *eob_ptr, const int16_t *scan, const int16_t *iscan);
extern vp9_quantize_fp_t *vp9_quantize_fp;   // 0x000000014B8A0EB8
// iblis: differs the library's own declaration
typedef void vpx_convolve_copy_t(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern vpx_convolve_copy_t *vpx_convolve_copy;   // 0x000000014B8A1198
// iblis: differs the library's own declaration
typedef void vpx_get8x8var_t(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse, int *sum);
extern vpx_get8x8var_t *vpx_get8x8var;   // 0x000000014B8A1670
// iblis: differs the library's own declaration
typedef void vpx_hadamard_16x16_t(const int16_t *src_diff, int src_stride, int16_t *coeff);
extern vpx_hadamard_16x16_t *vpx_hadamard_16x16;   // 0x000000014B8A1640
// iblis: differs the library's own declaration
typedef void vpx_hadamard_8x8_t(const int16_t *src_diff, int src_stride, int16_t *coeff);
extern vpx_hadamard_8x8_t *vpx_hadamard_8x8;   // 0x000000014B8A1638
// iblis: differs the library's own declaration
typedef int vpx_satd_t(const int16_t *coeff, int length);
extern vpx_satd_t *vpx_satd;   // 0x000000014B8A1380
// iblis: differs the library's own declaration
typedef void vpx_subtract_block_t(int rows, int cols, int16_t *diff_ptr, ptrdiff_t diff_stride, const uint8_t *src_ptr, ptrdiff_t src_stride, const uint8_t *pred_ptr, ptrdiff_t pred_stride);
extern vpx_subtract_block_t *vpx_subtract_block;   // 0x000000014B8A12A0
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
typedef enum vpx_bit_depth {
  VPX_BITS_8 = 8,
  VPX_BITS_10 = 10,
  VPX_BITS_12 = 12,
} vpx_bit_depth_t;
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
extern const uint8_t b_width_log2_lookup[13];   // 0x0000000148A328D0
extern const uint8_t b_height_log2_lookup[13];   // 0x0000000148A328E0
extern const uint8_t mi_width_log2_lookup[13];   // 0x0000000148A328F0
extern const uint8_t num_4x4_blocks_high_lookup[13];   // 0x0000000148A32920
extern const uint8_t num_4x4_blocks_wide_lookup[13];   // 0x0000000148A32930
extern const uint8_t num_pels_log2_lookup[13];   // 0x0000000148A32950
extern const TX_SIZE max_txsize_lookup[13];   // 0x0000000148A32AA0
extern const BLOCK_SIZE txsize_to_bsize[((TX_SIZE)4)];   // 0x0000000148A32A64
extern const TX_SIZE tx_mode_to_biggest_tx_size[TX_MODES];   // 0x0000000148A32AB0
extern const BLOCK_SIZE ss_size_lookup[13][2][2];
typedef const BLOCK_SIZE ss_size_lookup_row[2][2];
extern ss_size_lookup_row ss_size_lookup[13];   // 0x0000000148A32AB8
typedef uint8_t vpx_prob;
typedef unsigned int
    vp9_coeff_count[2][6][6][12];
struct VP9Common;
typedef vpx_prob vp9_coeff_probs_model[2][6][6]
                                      [3];
typedef unsigned int vp9_coeff_count_model
    [2][6][6][3 + 1];
typedef char ENTROPY_CONTEXT;
typedef struct mv {
  int16_t row;
  int16_t col;
} MV;
typedef union int_mv {
  uint32_t as_int;
  MV as_mv;
} int_mv;

static __forceinline void clamp_mv(MV *mv, int min_col, int max_col, int min_row,
                            int max_row) {
  mv->col = clamp(mv->col, min_col, max_col);
  mv->row = clamp(mv->row, min_row, max_row);
}
struct VP9Common;
typedef struct {
  vpx_prob sign;
  vpx_prob classes[11 - 1];
  vpx_prob class0[(1 << 1) - 1];
  vpx_prob bits[(11 + 1 - 2)];
  vpx_prob class0_fp[(1 << 1)][4 - 1];
  vpx_prob fp[4 - 1];
  vpx_prob class0_hp;
  vpx_prob hp;
} nmv_component;
typedef struct {
  vpx_prob joints[4 - 1];
  nmv_component comps[2];
} nmv_context;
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
typedef uint8_t INTERP_FILTER;
struct VP9Common;
struct tx_probs {
  vpx_prob p32x32[2][((TX_SIZE)4) - 1];
  vpx_prob p16x16[2][((TX_SIZE)4) - 2];
  vpx_prob p8x8[2][((TX_SIZE)4) - 3];
};
struct tx_counts {
  unsigned int p32x32[2][((TX_SIZE)4)];
  unsigned int p16x16[2][((TX_SIZE)4) - 1];
  unsigned int p8x8[2][((TX_SIZE)4) - 2];
  unsigned int tx_totals[((TX_SIZE)4)];
};
typedef struct frame_contexts {
  vpx_prob y_mode_prob[4][(9 + 1) - 1];
  vpx_prob uv_mode_prob[(9 + 1)][(9 + 1) - 1];
  vpx_prob partition_prob[(4 * 4)][PARTITION_TYPES - 1];
  vp9_coeff_probs_model coef_probs[((TX_SIZE)4)][PLANE_TYPES];
  vpx_prob
      switchable_interp_prob[(3 + 1)][3 -
                                                         1];
  vpx_prob inter_mode_probs[7][(1 + 13 - 10) - 1];
  vpx_prob intra_inter_prob[4];
  vpx_prob comp_inter_prob[5];
  vpx_prob single_ref_prob[5][2];
  vpx_prob comp_ref_prob[5];
  struct tx_probs tx_probs;
  vpx_prob skip_probs[3];
  nmv_context nmvc;
  int initialized;
} FRAME_CONTEXT;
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
typedef void (*convolve_fn_t)(const uint8_t *src, ptrdiff_t src_stride,
                              uint8_t *dst, ptrdiff_t dst_stride,
                              const int16_t *filter_x, int x_step_q4,
                              const int16_t *filter_y, int y_step_q4, int w,
                              int h);
struct scale_factors {
  int x_scale_fp;
  int y_scale_fp;
  int x_step_q4;
  int y_step_q4;

  int (*scale_value_x)(int val, const struct scale_factors *sf);
  int (*scale_value_y)(int val, const struct scale_factors *sf);

  convolve_fn_t predict[2][2][2];



};

static __forceinline int vp9_is_valid_scale(const struct scale_factors *sf) {
  return sf->x_scale_fp != -1 &&
         sf->y_scale_fp != -1;
}

static __forceinline int vp9_is_scaled(const struct scale_factors *sf) {
  return vp9_is_valid_scale(sf) &&
         (sf->x_scale_fp != (1 << 14) || sf->y_scale_fp != (1 << 14));
}
typedef enum {
  SEG_LVL_ALT_Q = 0,
  SEG_LVL_ALT_LF = 1,
  SEG_LVL_REF_FRAME = 2,
  SEG_LVL_SKIP = 3,
  SEG_LVL_MAX = 4
} SEG_LVL_FEATURES;
struct segmentation {
  uint8_t enabled;
  uint8_t update_map;
  uint8_t update_data;
  uint8_t abs_delta;
  uint8_t temporal_update;

  vpx_prob tree_probs[(8 - 1)];
  vpx_prob pred_probs[3];

  int16_t feature_data[8][SEG_LVL_MAX];
  uint32_t feature_mask[8];
  int aq_av_offset;
};
struct VP9Common;
typedef struct TileInfo {
  int mi_row_start, mi_row_end;
  int mi_col_start, mi_col_end;
} TileInfo;
typedef enum {
  KEY_FRAME = 0,
  INTER_FRAME = 1,
  FRAME_TYPES,
} FRAME_TYPE;

static __forceinline int is_inter_mode(PREDICTION_MODE mode) {
  return mode >= 10 && mode <= 13;
}
typedef struct {
  PREDICTION_MODE as_mode;
  int_mv as_mv[2];
} b_mode_info;
typedef int8_t MV_REFERENCE_FRAME;
typedef struct MODE_INFO {

  BLOCK_SIZE sb_type;
  PREDICTION_MODE mode;
  TX_SIZE tx_size;
  int8_t skip;
  int8_t segment_id;
  int8_t seg_id_predicted;


  PREDICTION_MODE uv_mode;


  INTERP_FILTER interp_filter;



  MV_REFERENCE_FRAME ref_frame[2];


  int_mv mv[2];

  b_mode_info bmi[4];
} MODE_INFO;

static __forceinline int is_inter_block(const MODE_INFO *mi) {
  return mi->ref_frame[0] > 0;
}

static __forceinline int has_second_ref(const MODE_INFO *mi) {
  return mi->ref_frame[1] > 0;
}
struct buf_2d {
  uint8_t *buf;
  int stride;
};
struct macroblockd_plane {
  tran_low_t *dqcoeff;
  int subsampling_x;
  int subsampling_y;
  struct buf_2d dst;
  struct buf_2d pre[2];
  ENTROPY_CONTEXT *above_context;
  ENTROPY_CONTEXT *left_context;
  int16_t seg_dequant[8][2];


  uint16_t n4_w, n4_h;

  uint8_t n4_wl, n4_hl;


  const int16_t *dequant;
};
typedef struct RefBuffer {


  int idx;
  YV12_BUFFER_CONFIG *buf;
  struct scale_factors sf;
} RefBuffer;
typedef struct macroblockd {
  struct macroblockd_plane plane[3];
  uint8_t bmode_blocks_wl;
  uint8_t bmode_blocks_hl;

  FRAME_COUNTS *counts;
  TileInfo tile;

  int mi_stride;




  MODE_INFO **mi;
  MODE_INFO *left_mi;
  MODE_INFO *above_mi;

  unsigned int max_blocks_wide;
  unsigned int max_blocks_high;

  const vpx_prob (*partition_probs)[PARTITION_TYPES - 1];


  int mb_to_left_edge;
  int mb_to_right_edge;
  int mb_to_top_edge;
  int mb_to_bottom_edge;

  FRAME_CONTEXT *fc;


  RefBuffer *block_refs[2];


  const YV12_BUFFER_CONFIG *cur_buf;

  ENTROPY_CONTEXT *above_context[3];
  ENTROPY_CONTEXT left_context[3][16];

  PARTITION_CONTEXT *above_seg_context;
  PARTITION_CONTEXT left_seg_context[8];






  int lossless;
  int corrupted;

  struct vpx_internal_error_info *error_info;
} MACROBLOCKD;

static __forceinline TX_SIZE get_uv_tx_size_impl(TX_SIZE y_tx_size, BLOCK_SIZE bsize,
                                          int xss, int yss) {
  if (bsize < 3) {
    return ((TX_SIZE)0);
  } else {
    const BLOCK_SIZE plane_bsize = ss_size_lookup[bsize][xss][yss];
    return (((y_tx_size) < (max_txsize_lookup[plane_bsize])) ? (y_tx_size) : (max_txsize_lookup[plane_bsize]));
  }
}

static __forceinline TX_SIZE get_uv_tx_size(const MODE_INFO *mi,
                                     const struct macroblockd_plane *pd) {
  return get_uv_tx_size_impl(mi->tx_size, mi->sb_type, pd->subsampling_x,
                             pd->subsampling_y);
}

static __forceinline BLOCK_SIZE
get_plane_block_size(BLOCK_SIZE bsize, const struct macroblockd_plane *pd) {
  return ss_size_lookup[bsize][pd->subsampling_x][pd->subsampling_y];
}
typedef void (*foreach_transformed_block_visitor)(int plane, int block, int row,
                                                  int col,
                                                  BLOCK_SIZE plane_bsize,
                                                  TX_SIZE tx_size, void *arg);
void vp9_foreach_transformed_block_in_plane( const MACROBLOCKD *const xd, BLOCK_SIZE bsize, int plane, foreach_transformed_block_visitor visit, void *arg);   // 0x00000001443B9D00
// iblis: differs the library's own declaration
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
enum vpx_rc_mode {
  VPX_VBR,
  VPX_CBR,
  VPX_CQ,
  VPX_Q,
};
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
typedef CRITICAL_SECTION pthread_mutex_t;
typedef struct {
  HANDLE waiting_sem_;
  HANDLE received_sem_;
  HANDLE signal_event_;
} pthread_cond_t;
typedef enum {
  NOT_OK = 0,
  OK,
  WORK
} VPxWorkerStatus;
typedef int (*VPxWorkerHook)(void *, void *);
typedef struct VPxWorkerImpl VPxWorkerImpl;
typedef struct {
  VPxWorkerImpl *impl_;
  VPxWorkerStatus status_;
  VPxWorkerHook hook;
  void *data1;
  void *data2;
  int had_error;
} VPxWorker;
struct VP9Common;
struct BufferPool;
typedef struct {
  __declspec(align(16)) uint8_t mblim[16];
  __declspec(align(16)) uint8_t lim[16];
  __declspec(align(16)) uint8_t hev_thr[16];
} loop_filter_thresh;
typedef struct {
  loop_filter_thresh lfthr[63 + 1];
  uint8_t lvl[8][4][2];
} loop_filter_info_n;
typedef struct {
  uint64_t left_y[((TX_SIZE)4)];
  uint64_t above_y[((TX_SIZE)4)];
  uint64_t int_4x4_y;
  uint16_t left_uv[((TX_SIZE)4)];
  uint16_t above_uv[((TX_SIZE)4)];
  uint16_t int_4x4_uv;
  uint8_t lfl_y[64];
} LOOP_FILTER_MASK;
struct loopfilter {
  int filter_level;
  int last_filt_level;

  int sharpness_level;
  int last_sharpness_level;

  uint8_t mode_ref_delta_enabled;
  uint8_t mode_ref_delta_update;


  signed char ref_deltas[4];
  signed char last_ref_deltas[4];


  signed char mode_deltas[2];
  signed char last_mode_deltas[2];

  LOOP_FILTER_MASK *lfm;
  int lfm_stride;
};
struct VP9Common;
struct macroblockd;
struct VP9LfSyncData;
typedef struct LoopFilterWorkerData {
  YV12_BUFFER_CONFIG *frame_buffer;
  struct VP9Common *cm;
  struct macroblockd_plane planes[3];

  int start;
  int stop;
  int y_only;
} LFWorkerData;
typedef struct InternalFrameBuffer {
  uint8_t *data;
  size_t size;
  int in_use;
} InternalFrameBuffer;
typedef struct InternalFrameBufferList {
  int num_internal_frame_buffers;
  InternalFrameBuffer *int_fb;
} InternalFrameBufferList;
typedef enum {
  SINGLE_REFERENCE = 0,
  COMPOUND_REFERENCE = 1,
  REFERENCE_MODE_SELECT = 2,
  REFERENCE_MODES = 3,
} REFERENCE_MODE;
typedef struct {
  int_mv mv[2];
  MV_REFERENCE_FRAME ref_frame[2];
} MV_REF;
typedef struct {
  int ref_count;
  MV_REF *mvs;
  int mi_rows;
  int mi_cols;
  vpx_codec_frame_buffer_t raw_frame_buffer;
  YV12_BUFFER_CONFIG buf;





  VPxWorker *frame_worker_owner;




  int row;
  int col;
} RefCntBuffer;
typedef struct BufferPool {




  pthread_mutex_t pool_mutex;



  void *cb_priv;

  vpx_get_frame_buffer_cb_fn_t get_fb_cb;
  vpx_release_frame_buffer_cb_fn_t release_fb_cb;

  RefCntBuffer frame_bufs[((1 << 3) + 7)];


  InternalFrameBufferList int_frame_buffers;
} BufferPool;
typedef struct VP9Common {
  struct vpx_internal_error_info error;
  vpx_color_space_t color_space;
  vpx_color_range_t color_range;
  int width;
  int height;
  int render_width;
  int render_height;
  int last_width;
  int last_height;




  int subsampling_x;
  int subsampling_y;





  YV12_BUFFER_CONFIG *frame_to_show;
  RefCntBuffer *prev_frame;


  RefCntBuffer *cur_frame;

  int ref_frame_map[(1 << 3)];



  int next_ref_frame_map[(1 << 3)];





  RefBuffer frame_refs[3];

  int new_fb_idx;






  FRAME_TYPE last_frame_type;
  FRAME_TYPE frame_type;

  int show_frame;
  int last_show_frame;
  int show_existing_frame;


  uint8_t intra_only;
  uint8_t last_intra_only;

  int allow_high_precision_mv;




  int reset_frame_context;



  int MBs;
  int mb_rows, mi_rows;
  int mb_cols, mi_cols;
  int mi_stride;


  TX_MODE tx_mode;

  int base_qindex;
  int y_dc_delta_q;
  int uv_dc_delta_q;
  int uv_ac_delta_q;
  int16_t y_dequant[8][2];
  int16_t uv_dequant[8][2];



  int mi_alloc_size;
  MODE_INFO *mip;
  MODE_INFO *mi;



  MODE_INFO *prev_mip;
  MODE_INFO *prev_mi;


  int (*alloc_mi)(struct VP9Common *cm, int mi_size);
  void (*free_mi)(struct VP9Common *cm);
  void (*setup_mi)(struct VP9Common *cm);



  MODE_INFO **mi_grid_base;
  MODE_INFO **mi_grid_visible;
  MODE_INFO **prev_mi_grid_base;
  MODE_INFO **prev_mi_grid_visible;


  int use_prev_frame_mvs;


  int seg_map_idx;
  int prev_seg_map_idx;

  uint8_t *seg_map_array[2];
  uint8_t *last_frame_seg_map;
  uint8_t *current_frame_seg_map;
  int seg_map_alloc_size;

  INTERP_FILTER interp_filter;

  loop_filter_info_n lf_info;

  int refresh_frame_context;

  int ref_frame_sign_bias[4];

  struct loopfilter lf;
  struct segmentation seg;



  int frame_parallel_decode;


  MV_REFERENCE_FRAME comp_fixed_ref;
  MV_REFERENCE_FRAME comp_var_ref[2];
  REFERENCE_MODE reference_mode;

  FRAME_CONTEXT *fc;
  FRAME_CONTEXT *frame_contexts;
  unsigned int frame_context_idx;
  FRAME_COUNTS counts;

  unsigned int current_video_frame;
  BITSTREAM_PROFILE profile;


  vpx_bit_depth_t bit_depth;
  vpx_bit_depth_t dequant_bit_depth;





  int error_resilient_mode;
  int frame_parallel_decoding_mode;

  int log2_tile_cols, log2_tile_rows;
  int byte_alignment;
  int skip_loop_filter;


  void *cb_priv;
  vpx_get_frame_buffer_cb_fn_t get_fb_cb;
  vpx_release_frame_buffer_cb_fn_t release_fb_cb;


  InternalFrameBufferList int_frame_buffers;


  BufferPool *buffer_pool;

  PARTITION_CONTEXT *above_seg_context;
  ENTROPY_CONTEXT *above_context;
  int above_context_alloc_cols;
} VP9_COMMON;
typedef struct position {
  int row;
  int col;
} POSITION;
typedef enum {
  BOTH_ZERO = 0,
  ZERO_PLUS_PREDICTED = 1,
  BOTH_PREDICTED = 2,
  NEW_PLUS_NON_INTRA = 3,
  BOTH_NEW = 4,
  INTRA_PLUS_NON_INTRA = 5,
  BOTH_INTRA = 6,
  INVALID_CASE = 9
} motion_vector_context;
static const int mode_2_counter[14] = {
  9,
  9,
  9,
  9,
  9,
  9,
  9,
  9,
  9,
  9,
  0,
  0,
  3,
  1,
};
static const int counter_to_context[19] = {
  BOTH_PREDICTED,
  NEW_PLUS_NON_INTRA,
  BOTH_NEW,
  ZERO_PLUS_PREDICTED,
  NEW_PLUS_NON_INTRA,
  INVALID_CASE,
  BOTH_ZERO,
  INVALID_CASE,
  INVALID_CASE,
  INTRA_PLUS_NON_INTRA,
  INTRA_PLUS_NON_INTRA,
  INVALID_CASE,
  INTRA_PLUS_NON_INTRA,
  INVALID_CASE,
  INVALID_CASE,
  INVALID_CASE,
  INVALID_CASE,
  INVALID_CASE,
  BOTH_INTRA
};
static const POSITION mv_ref_blocks[13][8] = {

  { { -1, 0 },
    { 0, -1 },
    { -1, -1 },
    { -2, 0 },
    { 0, -2 },
    { -2, -1 },
    { -1, -2 },
    { -2, -2 } },

  { { -1, 0 },
    { 0, -1 },
    { -1, -1 },
    { -2, 0 },
    { 0, -2 },
    { -2, -1 },
    { -1, -2 },
    { -2, -2 } },

  { { -1, 0 },
    { 0, -1 },
    { -1, -1 },
    { -2, 0 },
    { 0, -2 },
    { -2, -1 },
    { -1, -2 },
    { -2, -2 } },

  { { -1, 0 },
    { 0, -1 },
    { -1, -1 },
    { -2, 0 },
    { 0, -2 },
    { -2, -1 },
    { -1, -2 },
    { -2, -2 } },

  { { 0, -1 },
    { -1, 0 },
    { 1, -1 },
    { -1, -1 },
    { 0, -2 },
    { -2, 0 },
    { -2, -1 },
    { -1, -2 } },

  { { -1, 0 },
    { 0, -1 },
    { -1, 1 },
    { -1, -1 },
    { -2, 0 },
    { 0, -2 },
    { -1, -2 },
    { -2, -1 } },

  { { -1, 0 },
    { 0, -1 },
    { -1, 1 },
    { 1, -1 },
    { -1, -1 },
    { -3, 0 },
    { 0, -3 },
    { -3, -3 } },

  { { 0, -1 },
    { -1, 0 },
    { 2, -1 },
    { -1, -1 },
    { -1, 1 },
    { 0, -3 },
    { -3, 0 },
    { -3, -3 } },

  { { -1, 0 },
    { 0, -1 },
    { -1, 2 },
    { -1, -1 },
    { 1, -1 },
    { -3, 0 },
    { 0, -3 },
    { -3, -3 } },

  { { -1, 1 },
    { 1, -1 },
    { -1, 2 },
    { 2, -1 },
    { -1, -1 },
    { -3, 0 },
    { 0, -3 },
    { -3, -3 } },

  { { 0, -1 },
    { -1, 0 },
    { 4, -1 },
    { -1, 2 },
    { -1, -1 },
    { 0, -3 },
    { -3, 0 },
    { 2, -1 } },

  { { -1, 0 },
    { 0, -1 },
    { -1, 4 },
    { 2, -1 },
    { -1, -1 },
    { -3, 0 },
    { 0, -3 },
    { -1, 2 } },

  { { -1, 3 },
    { 3, -1 },
    { -1, 4 },
    { 4, -1 },
    { -1, -1 },
    { -1, 0 },
    { 0, -1 },
    { -1, 6 } }
};
static const int idx_n_column_to_subblock[4][2] = {
  { 1, 2 }, { 1, 3 }, { 3, 2 }, { 3, 3 }
};

static __forceinline void clamp_mv_ref(MV *mv, const MACROBLOCKD *xd) {
  clamp_mv(mv, xd->mb_to_left_edge - (16 << 3),
           xd->mb_to_right_edge + (16 << 3), xd->mb_to_top_edge - (16 << 3),
           xd->mb_to_bottom_edge + (16 << 3));
}

static __forceinline int_mv get_sub_block_mv(const MODE_INFO *candidate, int which_mv,
                                      int search_col, int block_idx) {
  return block_idx >= 0 && candidate->sb_type < 3
             ? candidate
                   ->bmi[idx_n_column_to_subblock[block_idx][search_col == 0]]
                   .as_mv[which_mv]
             : candidate->mv[which_mv];
}

static __forceinline int_mv scale_mv(const MODE_INFO *mi, int ref,
                              const MV_REFERENCE_FRAME this_ref_frame,
                              const int *ref_sign_bias) {
  int_mv mv = mi->mv[ref];
  if (ref_sign_bias[mi->ref_frame[ref]] != ref_sign_bias[this_ref_frame]) {
    mv.as_mv.row *= -1;
    mv.as_mv.col *= -1;
  }
  return mv;
}

static __forceinline int is_inside(const TileInfo *const tile, int mi_col, int mi_row,
                            int mi_rows, const POSITION *mi_pos) {
  return !(mi_row + mi_pos->row < 0 ||
           mi_col + mi_pos->col < tile->mi_col_start ||
           mi_row + mi_pos->row >= mi_rows ||
           mi_col + mi_pos->col >= tile->mi_col_end);
}
void vp9_find_mv_refs(const VP9_COMMON *cm, const MACROBLOCKD *xd, MODE_INFO *mi, MV_REFERENCE_FRAME ref_frame, int_mv *mv_ref_list, int mi_row, int mi_col, uint8_t *mode_context);   // 0x00000001444A2880
// iblis: differs the library's own declaration
void vp9_find_best_ref_mvs(MACROBLOCKD *xd, int allow_hp, int_mv *mvlist, int_mv *nearest_mv, int_mv *near_mv);   // 0x00000001444A2900
// iblis: differs the library's own declaration

static __forceinline int vp9_get_skip_context(const MACROBLOCKD *xd) {
  const MODE_INFO *const above_mi = xd->above_mi;
  const MODE_INFO *const left_mi = xd->left_mi;
  const int above_skip = (above_mi != NULL) ? above_mi->skip : 0;
  const int left_skip = (left_mi != NULL) ? left_mi->skip : 0;
  return above_skip + left_skip;
}

static __forceinline vpx_prob vp9_get_skip_prob(const VP9_COMMON *cm,
                                         const MACROBLOCKD *xd) {
  return cm->fc->skip_probs[vp9_get_skip_context(xd)];
}

static __forceinline int get_intra_inter_context(const MACROBLOCKD *xd) {
  const MODE_INFO *const above_mi = xd->above_mi;
  const MODE_INFO *const left_mi = xd->left_mi;
  const int has_above = !!above_mi;
  const int has_left = !!left_mi;
  if (has_above && has_left) {
    const int above_intra = !is_inter_block(above_mi);
    const int left_intra = !is_inter_block(left_mi);
    return left_intra && above_intra ? 3 : left_intra || above_intra;
  } else if (has_above || has_left) {
    return 2 * !is_inter_block(has_above ? above_mi : left_mi);
  }
  return 0;
}

static __forceinline vpx_prob vp9_get_intra_inter_prob(const VP9_COMMON *cm,
                                                const MACROBLOCKD *xd) {
  return cm->fc->intra_inter_prob[get_intra_inter_context(xd)];
}
int vp9_get_pred_context_single_ref_p1(const MACROBLOCKD *xd);   // 0x00000001443EF5A0
// iblis: differs the library's own declaration

static __forceinline vpx_prob vp9_get_pred_prob_single_ref_p1(const VP9_COMMON *cm,
                                                       const MACROBLOCKD *xd) {
  return cm->fc->single_ref_prob[vp9_get_pred_context_single_ref_p1(xd)][0];
}
int vp9_get_pred_context_single_ref_p2(const MACROBLOCKD *xd);   // 0x00000001443EFB30
// iblis: differs the library's own declaration

static __forceinline vpx_prob vp9_get_pred_prob_single_ref_p2(const VP9_COMMON *cm,
                                                       const MACROBLOCKD *xd) {
  return cm->fc->single_ref_prob[vp9_get_pred_context_single_ref_p2(xd)][1];
}
void vp9_build_inter_predictors_sby(MACROBLOCKD *xd, int mi_row, int mi_col, BLOCK_SIZE bsize);   // 0x00000001443C59F0
// iblis: differs the library's own declaration
void vp9_build_inter_predictors_sbp(MACROBLOCKD *xd, int mi_row, int mi_col, BLOCK_SIZE bsize, int plane);   // 0x00000001443C5A40
// iblis: differs the library's own declaration
void vp9_build_inter_predictors_sbuv(MACROBLOCKD *xd, int mi_row, int mi_col, BLOCK_SIZE bsize);   // 0x00000001443C5A90
// iblis: differs the library's own declaration
void vp9_setup_pre_planes(MACROBLOCKD *xd, int idx, const YV12_BUFFER_CONFIG *src, int mi_row, int mi_col, const struct scale_factors *sf);   // 0x00000001443C5F80
void vp9_predict_intra_block(const MACROBLOCKD *xd, int bwl_in, TX_SIZE tx_size, PREDICTION_MODE mode, const uint8_t *ref, int ref_stride, uint8_t *dst, int dst_stride, int aoff, int loff, int plane);   // 0x00000001443C3A50
// iblis: differs the library's own declaration
typedef struct {
  const int16_t *scan;
  const int16_t *iscan;
  const int16_t *neighbors;
} scan_order;
extern const scan_order vp9_default_scan_orders[((TX_SIZE)4)];   // 0x0000000148A32B80
extern const uint16_t vp9_prob_cost[256];   // 0x0000000148A48AC0
typedef enum vp9e_temporal_layering_mode {



  VP9E_TEMPORAL_LAYERING_MODE_NOLAYERING = 0,





  VP9E_TEMPORAL_LAYERING_MODE_BYPASS = 1,



  VP9E_TEMPORAL_LAYERING_MODE_0101 = 2,



  VP9E_TEMPORAL_LAYERING_MODE_0212 = 3
} VP9E_TEMPORAL_LAYERING_MODE;
typedef enum {
  VP9E_CONTENT_DEFAULT,
  VP9E_CONTENT_SCREEN,
  VP9E_CONTENT_INVALID
} vp9e_tune_content;
typedef enum { VP8_TUNE_PSNR, VP8_TUNE_SSIM } vp8e_tuning;
typedef unsigned int (*vpx_sad_fn_t)(const uint8_t *a, int a_stride,
                                     const uint8_t *b_ptr, int b_stride);
typedef unsigned int (*vpx_sad_avg_fn_t)(const uint8_t *a_ptr, int a_stride,
                                         const uint8_t *b_ptr, int b_stride,
                                         const uint8_t *second_pred);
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
typedef unsigned int (*vpx_subp_avg_variance_fn_t)(
    const uint8_t *a_ptr, int a_stride, int xoffset, int yoffset,
    const uint8_t *b_ptr, int b_stride, unsigned int *sse,
    const uint8_t *second_pred);
typedef struct vp9_variance_vtable {
  vpx_sad_fn_t sdf;
  vpx_sad_avg_fn_t sdaf;
  vpx_variance_fn_t vf;
  vpx_subpixvariance_fn_t svf;
  vpx_subp_avg_variance_fn_t svaf;
  vpx_sad_multi_fn_t sdx3f;
  vpx_sad_multi_fn_t sdx8f;
  vpx_sad_multi_d_fn_t sdx4df;
} vp9_variance_fn_ptr_t;
struct VP9Common;
struct FRAME_COUNTS;
typedef struct VP9LfSyncData {

  pthread_mutex_t *mutex_;
  pthread_cond_t *cond_;


  int *cur_sb_col;


  int sync_range;
  int rows;


  LFWorkerData *lfdata;
  int num_workers;
} VP9LfSync;
struct VP9_COMP;
struct ALT_REF_AQ;
typedef struct {
  unsigned int sse;
  int sum;
  unsigned int var;
} diff;
struct macroblock_plane {
  __declspec(align(16)) int16_t src_diff[64 * 64];
  tran_low_t *qcoeff;
  tran_low_t *coeff;
  uint16_t *eobs;
  struct buf_2d src;


  int16_t *quant_fp;
  int16_t *round_fp;
  int16_t *quant;
  int16_t *quant_shift;
  int16_t *zbin;
  int16_t *round;

  int64_t quant_thred[2];
};
typedef unsigned int vp9_coeff_cost[PLANE_TYPES][2][6][2]
                                   [6][12];
typedef struct {
  int_mv ref_mvs[4][2];
  uint8_t mode_context[4];
} MB_MODE_INFO_EXT;
typedef struct {
  int col_min;
  int col_max;
  int row_min;
  int row_max;
} MvLimits;
typedef struct macroblock MACROBLOCK;
struct macroblock {
  struct macroblock_plane plane[3];

  MACROBLOCKD e_mbd;
  MB_MODE_INFO_EXT *mbmi_ext;
  MB_MODE_INFO_EXT *mbmi_ext_base;
  int skip_block;
  int select_tx_size;
  int skip_recode;
  int skip_optimize;
  int q_index;



  int errorperbit;


  int sadperbit16;


  int sadperbit4;
  int rddiv;
  int rdmult;
  int mb_energy;
  int *m_search_count_ptr;
  int *ex_search_count_ptr;



  BLOCK_SIZE min_partition_size;
  BLOCK_SIZE max_partition_size;

  int mv_best_ref_index[4];
  unsigned int max_mv_context[4];
  unsigned int source_variance;
  unsigned int pred_sse[4];
  int pred_mv_sad[4];

  int nmvjointcost[4];
  int *nmvcost[2];
  int *nmvcost_hp[2];
  int **mvcost;

  int nmvjointsadcost[4];
  int *nmvsadcost[2];
  int *nmvsadcost_hp[2];
  int **mvsadcost;



  MvLimits mv_limits;



  uint8_t zcoeff_blk[((TX_SIZE)4)][256];

  int skip;

  int encode_breakout;


  vp9_coeff_cost token_costs[((TX_SIZE)4)];

  int optimize;


  int use_lp32x32fdct;
  int skip_encode;


  int quant_fp;


  uint8_t skip_txfm[3 << 2];




  int64_t bsse[3 << 2];


  MV pred_mv[4];



  uint8_t color_sensitivity[2];

  uint8_t sb_is_skin;




  uint8_t variance_low[25];

  void (*fwd_txm4x4)(const int16_t *input, tran_low_t *output, int stride);
  void (*itxm_add)(const tran_low_t *input, uint8_t *dest, int stride, int eob);




};
struct VP9_COMP;
struct CYCLIC_REFRESH {


  int percent_refresh;

  int max_qdelta_perc;

  int sb_index;



  int time_for_refresh;

  int target_num_seg_blocks;

  int actual_num_seg1_blocks;
  int actual_num_seg2_blocks;

  int rdmult;

  signed char *map;

  uint8_t *last_coded_q_map;


  int64_t thresh_rate_sb;
  int64_t thresh_dist_sb;


  int16_t motion_thresh;

  double rate_ratio_qdelta;

  int rate_boost_fac;
  double low_content_avg;
  int qindex_delta[3];
  int reduce_refresh;
};
struct VP9_COMP;
typedef struct CYCLIC_REFRESH CYCLIC_REFRESH;

static __forceinline int cyclic_refresh_segment_id_boosted(int segment_id) {
  return segment_id == 1 ||
         segment_id == 2;
}
struct VP9_COMP;
struct VP9Common;
struct ThreadData;
typedef struct {
  MODE_INFO mic;
  MB_MODE_INFO_EXT mbmi_ext;
  uint8_t *zcoeff_blk;
  tran_low_t *coeff[3][3];
  tran_low_t *qcoeff[3][3];
  tran_low_t *dqcoeff[3][3];
  uint16_t *eobs[3][3];


  tran_low_t *coeff_pbuf[3][3];
  tran_low_t *qcoeff_pbuf[3][3];
  tran_low_t *dqcoeff_pbuf[3][3];
  uint16_t *eobs_pbuf[3][3];

  int is_coded;
  int num_4x4_blk;
  int skip;
  int pred_pixel_ready;


  int skippable;
  uint8_t skip_txfm[3 << 2];
  int best_mode_index;
  int hybrid_pred_diff;
  int comp_pred_diff;
  int single_pred_diff;
  int64_t best_filter_diff[(3 + 1)];



  int rate;
  int64_t dist;
  MV pred_mv[4];
  INTERP_FILTER pred_interp_filter;
} PICK_MODE_CONTEXT;
typedef struct PC_TREE {
  int index;
  PARTITION_TYPE partitioning;
  BLOCK_SIZE block_size;
  PICK_MODE_CONTEXT none;
  PICK_MODE_CONTEXT horizontal[2];
  PICK_MODE_CONTEXT vertical[2];
  union {
    struct PC_TREE *split[4];
    PICK_MODE_CONTEXT *leaf_split[4];
  };
} PC_TREE;
struct lookahead_entry {
  YV12_BUFFER_CONFIG img;
  int64_t ts_start;
  int64_t ts_end;
  vpx_enc_frame_flags_t flags;
};
struct lookahead_ctx {
  int max_sz;
  int sz;
  int read_idx;
  int write_idx;
  struct lookahead_entry *buf;
};
typedef enum {
  INTER_NORMAL = 0,
  INTER_HIGH = 1,
  GF_ARF_LOW = 2,
  GF_ARF_STD = 3,
  KF_STD = 4,
  RATE_FACTOR_LEVELS = 5
} RATE_FACTOR_LEVEL;
typedef enum {
  UNSCALED = 0,
  SCALE_STEP1 = 1,
  FRAME_SCALE_STEPS
} FRAME_SCALE_LEVEL;
typedef struct {

  int base_frame_target;

  int this_frame_target;
  int projected_frame_size;
  int sb64_target_rate;
  int last_q[FRAME_TYPES];
  int last_boosted_qindex;
  int last_kf_qindex;

  int gfu_boost;
  int last_boost;
  int kf_boost;

  double rate_correction_factors[RATE_FACTOR_LEVELS];

  int frames_since_golden;
  int frames_till_gf_update_due;
  int min_gf_interval;
  int max_gf_interval;
  int static_scene_max_gf_interval;
  int baseline_gf_interval;
  int constrained_gf_group;
  int frames_to_key;
  int frames_since_key;
  int this_key_frame_forced;
  int next_key_frame_forced;
  int source_alt_ref_pending;
  int source_alt_ref_active;
  int is_src_frame_alt_ref;

  int avg_frame_bandwidth;
  int min_frame_bandwidth;
  int max_frame_bandwidth;

  int ni_av_qi;
  int ni_tot_qi;
  int ni_frames;
  int avg_frame_qindex[FRAME_TYPES];
  double tot_q;
  double avg_q;

  int64_t buffer_level;
  int64_t bits_off_target;
  int64_t vbr_bits_off_target;
  int64_t vbr_bits_off_target_fast;

  int decimation_factor;
  int decimation_count;

  int rolling_target_bits;
  int rolling_actual_bits;

  int long_rolling_target_bits;
  int long_rolling_actual_bits;

  int rate_error_estimate;

  int64_t total_actual_bits;
  int64_t total_target_bits;
  int64_t total_target_vs_actual;

  int worst_quality;
  int best_quality;

  int64_t starting_buffer_level;
  int64_t optimal_buffer_level;
  int64_t maximum_buffer_size;





  int rc_1_frame;
  int rc_2_frame;
  int q_1_frame;
  int q_2_frame;


  FRAME_SCALE_LEVEL frame_size_selector;
  FRAME_SCALE_LEVEL next_frame_size_selector;
  int frame_width[FRAME_SCALE_STEPS];
  int frame_height[FRAME_SCALE_STEPS];
  int rf_level_maxq[RATE_FACTOR_LEVELS];

  int fac_active_worst_inter;
  int fac_active_worst_gf;
  uint64_t avg_source_sad[25];
  uint64_t prev_avg_source_sad_lag;
  int high_source_sad_lagindex;
  int high_source_sad;
  int count_last_scene_change;
  int avg_frame_low_motion;
  int af_ratio_onepass_vbr;
  int force_qpmin;
} RATE_CONTROL;
struct VP9_COMP;
struct VP9EncoderConfig;
typedef struct {
  double frame;
  double weight;
  double intra_error;
  double coded_error;
  double sr_coded_error;
  double frame_noise_energy;
  double pcnt_inter;
  double pcnt_motion;
  double pcnt_second_ref;
  double pcnt_neutral;
  double intra_skip_pct;
  double intra_smooth_pct;
  double inactive_zone_rows;
  double inactive_zone_cols;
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
  int64_t spatial_layer_id;
} FIRSTPASS_STATS;
typedef enum {
  KF_UPDATE = 0,
  LF_UPDATE = 1,
  GF_UPDATE = 2,
  ARF_UPDATE = 3,
  OVERLAY_UPDATE = 4,
  FRAME_UPDATE_TYPES = 5
} FRAME_UPDATE_TYPE;
typedef enum {
  FC_NORMAL = 0,
  FC_GRAPHICS_ANIMATION = 1,
  FRAME_CONTENT_TYPES = 2
} FRAME_CONTENT_TYPE;
typedef struct {
  unsigned char index;
  unsigned char first_inter_index;
  RATE_FACTOR_LEVEL rf_level[(25 * 2) + 1];
  FRAME_UPDATE_TYPE update_type[(25 * 2) + 1];
  unsigned char arf_src_offset[(25 * 2) + 1];
  unsigned char arf_update_idx[(25 * 2) + 1];
  unsigned char arf_ref_idx[(25 * 2) + 1];
  int bit_allocation[(25 * 2) + 1];
} GF_GROUP;
typedef struct {
  unsigned int section_intra_rating;
  FIRSTPASS_STATS total_stats;
  FIRSTPASS_STATS this_frame_stats;
  const FIRSTPASS_STATS *stats_in;
  const FIRSTPASS_STATS *stats_in_start;
  const FIRSTPASS_STATS *stats_in_end;
  FIRSTPASS_STATS total_left_stats;
  int first_pass_done;
  int64_t bits_left;
  double modified_error_min;
  double modified_error_max;
  double modified_error_left;
  double mb_av_energy;
  double mb_smooth_pct;







  FRAME_CONTENT_TYPE fr_content_type;


  int64_t kf_group_bits;


  int64_t kf_group_error_left;

  double bpm_factor;
  int rolling_arf_group_target_bits;
  int rolling_arf_group_actual_bits;

  int sr_update_lag;
  int kf_zeromotion_pct;
  int last_kfgroup_zeromotion_pct;
  int active_worst_quality;
  int baseline_active_worst_quality;
  int extend_minq;
  int extend_maxq;
  int extend_minq_fast;
  int arnr_strength_adjustment;

  GF_GROUP gf_group;
} TWO_PASS;
struct VP9_COMP;
typedef struct {
  struct {
    int err;
    union {
      int_mv mv;
      PREDICTION_MODE mode;
    } m;
  } ref[4];
} MBGRAPH_MB_STATS;
typedef struct { MBGRAPH_MB_STATS *mb_stats; } MBGRAPH_FRAME_STATS;
struct VP9_COMP;
typedef struct search_site_config {

  MV ss_mv[8 * 11];
  intptr_t ss_os[8 * 11];
  int searches_per_step;
  int total_steps;
} search_site_config;
void vp9_set_mv_search_range(MvLimits *mv_limits, const MV *mv);   // 0x0000000144426370
// iblis: differs the library's own declaration
int vp9_mv_bit_cost(const MV *mv, const MV *ref, const int *mvjcost, int *mvcost[2], int weight);   // 0x0000000144426520
// iblis: differs the library's own declaration
struct VP9_COMP;
struct SPEED_FEATURES;
unsigned int vp9_int_pro_motion_estimation(const struct VP9_COMP *cpi, MACROBLOCK *x, BLOCK_SIZE bsize, int mi_row, int mi_col);   // 0x0000000144426E70
typedef uint32_t(fractional_mv_step_fp)(
    const MACROBLOCK *x, MV *bestmv, const MV *ref_mv, int allow_hp,
    int error_per_bit, const vp9_variance_fn_ptr_t *vfp,
    int forced_stop,
    int iters_per_step, int *cost_list, int *mvjcost, int *mvcost[2],
    uint32_t *distortion, uint32_t *sse1, const uint8_t *second_pred, int w,
    int h);
typedef int (*vp9_full_search_fn_t)(const MACROBLOCK *x, const MV *ref_mv,
                                    int sad_per_bit, int distance,
                                    const vp9_variance_fn_ptr_t *fn_ptr,
                                    const MV *center_mv, MV *best_mv);
typedef int (*vp9_refining_search_fn_t)(const MACROBLOCK *x, MV *ref_mv,
                                        int sad_per_bit, int distance,
                                        const vp9_variance_fn_ptr_t *fn_ptr,
                                        const MV *center_mv);
typedef int (*vp9_diamond_search_fn_t)(
    const MACROBLOCK *x, const search_site_config *cfg, MV *ref_mv, MV *best_mv,
    int search_param, int sad_per_bit, int *num00,
    const vp9_variance_fn_ptr_t *fn_ptr, const MV *center_mv);
struct VP9_COMP;
int vp9_full_pixel_search(struct VP9_COMP *cpi, MACROBLOCK *x, BLOCK_SIZE bsize, MV *mvp_full, int step_param, int error_per_bit, int *cost_list, const MV *ref_mv, MV *tmp_mv, int var_max, int rd);   // 0x0000000144456D60
// iblis: differs the library's own declaration
typedef enum noise_level { kLowLow, kLow, kMedium, kHigh } NOISE_LEVEL;
typedef struct noise_estimate {
  int enabled;
  NOISE_LEVEL level;
  int value;
  int thresh;
  int count;
  int last_w;
  int last_h;
  int num_frames_estimate;
} NOISE_ESTIMATE;
struct VP9_COMP;
typedef struct {
  __declspec(align(16)) int16_t y_quant[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t y_quant_shift[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t y_zbin[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t y_round[(255 - 0 + 1)][8];



  __declspec(align(16)) int16_t y_quant_fp[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t uv_quant_fp[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t y_round_fp[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t uv_round_fp[(255 - 0 + 1)][8];

  __declspec(align(16)) int16_t uv_quant[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t uv_quant_shift[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t uv_zbin[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t uv_round[(255 - 0 + 1)][8];
} QUANTS;
struct VP9_COMP;
struct VP9Common;
typedef enum {
  THR_NEARESTMV,
  THR_NEARESTA,
  THR_NEARESTG,

  THR_DC,

  THR_NEWMV,
  THR_NEWA,
  THR_NEWG,

  THR_NEARMV,
  THR_NEARA,
  THR_NEARG,

  THR_ZEROMV,
  THR_ZEROG,
  THR_ZEROA,

  THR_COMP_NEARESTLA,
  THR_COMP_NEARESTGA,

  THR_TM,

  THR_COMP_NEARLA,
  THR_COMP_NEWLA,
  THR_COMP_NEARGA,
  THR_COMP_NEWGA,

  THR_COMP_ZEROLA,
  THR_COMP_ZEROGA,

  THR_H_PRED,
  THR_V_PRED,
  THR_D135_PRED,
  THR_D207_PRED,
  THR_D153_PRED,
  THR_D63_PRED,
  THR_D117_PRED,
  THR_D45_PRED,
} THR_MODES;
typedef struct RD_OPT {




  int thresh_mult[30];
  int thresh_mult_sub8x8[6];

  int threshes[8][13][30];

  int64_t prediction_type_threshes[4][REFERENCE_MODES];

  int64_t filter_threshes[4][(3 + 1)];

  int RDMULT;
  int RDDIV;
} RD_OPT;
typedef struct RD_COST {
  int rate;
  int64_t dist;
  int64_t rdcost;
} RD_COST;
void vp9_rd_cost_reset(RD_COST *rd_cost);   // 0x00000001444AA0C0
// iblis: differs the library's own declaration
struct TileInfo;
struct TileDataEnc;
struct VP9_COMP;
struct macroblock;
void vp9_model_rd_from_var_lapndz(unsigned int var, unsigned int n, unsigned int qstep, int *rate, int64_t *dist);   // 0x00000001444AA630
// iblis: differs the library's own declaration
int vp9_get_switchable_rate(const struct VP9_COMP *cpi, const MACROBLOCKD *const xd);   // 0x00000001444AA720
// iblis: differs the library's own declaration
YV12_BUFFER_CONFIG *vp9_get_scaled_ref_frame(const struct VP9_COMP *cpi, int ref_frame);   // 0x00000001444AA870
// iblis: differs the library's own declaration

static __forceinline int rd_less_than_thresh(int64_t best_rd, int thresh,
                                      int thresh_fact) {
  return best_rd < ((int64_t)thresh * thresh_fact >> 5) || thresh == INT_MAX;
}
void vp9_mv_pred(struct VP9_COMP *cpi, MACROBLOCK *x, uint8_t *ref_y_buffer, int ref_y_stride, int ref_frame, BLOCK_SIZE block_size);   // 0x00000001444AB400
void vp9_setup_pred_block(const MACROBLOCKD *xd, struct buf_2d dst[3], const YV12_BUFFER_CONFIG *src, int mi_row, int mi_col, const struct scale_factors *scale, const struct scale_factors *scale_uv);   // 0x00000001444AB8C0
// iblis: differs the library's own declaration
int vp9_get_intra_cost_penalty(int qindex, int qdelta, vpx_bit_depth_t bit_depth);   // 0x00000001444ABA90
// iblis: differs the library's own declaration
unsigned int vp9_get_sby_perpixel_variance(struct VP9_COMP *cpi, const struct buf_2d *ref, BLOCK_SIZE bs);   // 0x00000001444ADDF0
// iblis: differs the library's own declaration
typedef enum {
  DIAMOND = 0,
  NSTEP = 1,
  HEX = 2,
  BIGDIA = 3,
  SQUARE = 4,
  FAST_HEX = 5,
  FAST_DIAMOND = 6
} SEARCH_METHODS;
typedef enum {

  DISALLOW_RECODE = 0,

  ALLOW_RECODE_KFMAXBW = 1,

  ALLOW_RECODE_KFARFGF = 2,

  ALLOW_RECODE_FIRST = 3,

  ALLOW_RECODE = 4,
} RECODE_LOOP_TYPE;
typedef enum {
  SUBPEL_TREE = 0,
  SUBPEL_TREE_PRUNED = 1,
  SUBPEL_TREE_PRUNED_MORE = 2,
  SUBPEL_TREE_PRUNED_EVENMORE = 3,

} SUBPEL_SEARCH_METHODS;
typedef enum {
  NO_MOTION_THRESHOLD = 0,
  LOW_MOTION_THRESHOLD = 7
} MOTION_THRESHOLD;
typedef enum {
  USE_FULL_RD = 0,
  USE_LARGESTALL,
  USE_TX_8X8
} TX_SIZE_SEARCH_METHOD;
typedef enum {
  NOT_IN_USE = 0,
  RELAXED_NEIGHBORING_MIN_MAX = 1,
  STRICT_NEIGHBORING_MIN_MAX = 2
} AUTO_MIN_MAX_MODE;
typedef enum {

  LPF_PICK_FROM_FULL_IMAGE,

  LPF_PICK_FROM_SUBIMAGE,

  LPF_PICK_FROM_Q,

  LPF_PICK_MINIMAL_LPF
} LPF_PICK_METHOD;
typedef enum {
  FLAG_SKIP_EIGHTTAP = 1 << 0,
  FLAG_SKIP_EIGHTTAP_SMOOTH = 1 << 1,
  FLAG_SKIP_EIGHTTAP_SHARP = 1 << 2,
} INTERP_FILTER_MASK;
typedef enum {

  SEARCH_PARTITION,


  FIXED_PARTITION,

  REFERENCE_PARTITION,



  VAR_BASED_PARTITION,


  SOURCE_VAR_BASED_PARTITION
} PARTITION_SEARCH_TYPE;
typedef enum {


  TWO_LOOP = 0,



  ONE_LOOP_REDUCED = 1
} FAST_COEFF_UPDATE;
typedef struct MV_SPEED_FEATURES {

  SEARCH_METHODS search_method;



  int reduce_first_step_size;



  int auto_mv_step_size;





  SUBPEL_SEARCH_METHODS subpel_search_method;


  int subpel_iters_per_step;






  int subpel_force_stop;


  int fullpel_search_step_param;
} MV_SPEED_FEATURES;
typedef struct MESH_PATTERN {
  int range;
  int interval;
} MESH_PATTERN;
typedef struct SPEED_FEATURES {
  MV_SPEED_FEATURES mv;


  int frame_parameter_update;

  RECODE_LOOP_TYPE recode_loop;


  int optimize_coefficients;






  int static_segmentation;





  BLOCK_SIZE comp_inter_joint_search_thresh;



  int adaptive_rd_thresh;




  int skip_encode_sb;
  int skip_encode_frame;


  int allow_skip_recode;


  int coeff_prob_appx_step;


  int quant_coeff_opt;



  int txfm_domain_distortion;



  MOTION_THRESHOLD lf_motion_threshold;




  TX_SIZE_SEARCH_METHOD tx_size_search_method;



  int use_lp32x32fdct;




  int mode_skip_start;


  int reference_masking;

  PARTITION_SEARCH_TYPE partition_search_type;


  BLOCK_SIZE always_this_block_size;



  int less_rectangular_check;


  int use_square_partition_only;
  BLOCK_SIZE use_square_only_threshold;



  AUTO_MIN_MAX_MODE auto_min_max_partition_size;


  BLOCK_SIZE rd_auto_partition_min_limit;



  BLOCK_SIZE default_min_partition_size;
  BLOCK_SIZE default_max_partition_size;



  int adjust_partitioning_from_last_frame;



  int last_partitioning_redo_frequency;




  int disable_split_mask;




  int adaptive_motion_search;


  int allow_exhaustive_searches;


  int exhaustive_searches_thresh;


  int max_exaustive_pct;


  MESH_PATTERN mesh_patterns[4];

  int schedule_mode_search;





  int adaptive_pred_interp_filter;


  int adaptive_mode_search;


  int cb_pred_filter_search;

  int cb_partition_search;

  int motion_field_mode_search;

  int alt_ref_search_fp;


  int use_quant_fp;



  int force_frame_boost;


  int max_delta_qindex;




  unsigned int mode_search_skip_flags;



  unsigned int disable_filter_search_var_thresh;



  int intra_y_mode_mask[((TX_SIZE)4)];
  int intra_uv_mode_mask[((TX_SIZE)4)];



  int intra_y_mode_bsize_mask[13];




  int use_rd_breakout;




  int use_uv_intra_rd_estimate;


  LPF_PICK_METHOD lpf_pick;



  FAST_COEFF_UPDATE use_fast_coef_updates;


  int use_nonrd_pick_mode;



  int inter_mode_mask[13];



  int use_fast_coef_costing;



  int recode_tolerance;




  BLOCK_SIZE max_intra_bsize;



  int search_type_check_frequency;




  int reuse_inter_pred_sby;



  int encode_breakout_thresh;


  INTERP_FILTER default_interp_filter;



  int tx_size_search_breakout;


  int adaptive_interp_filter_search;


  INTERP_FILTER_MASK interp_filter_search_mask;


  int64_t partition_search_breakout_dist_thr;
  int partition_search_breakout_rate_thr;


  int allow_partition_search_skip;


  int simple_model_rd_from_var;



  int short_circuit_flat_blocks;







  int short_circuit_low_temp_var;



  int limit_newmv_early_exit;


  int bias_golden;



  int base_mv_aggressive;
} SPEED_FEATURES;
struct VP9_COMP;
typedef struct {
  RATE_CONTROL rc;
  int target_bandwidth;
  int spatial_layer_target_bandwidth;
  double framerate;
  int avg_frame_size;
  int max_q;
  int min_q;
  int scaling_factor_num;
  int scaling_factor_den;
  TWO_PASS twopass;
  vpx_fixed_buf_t rc_twopass_stats_in;
  unsigned int current_video_frame_in_layer;
  int is_key_frame;
  int frames_from_key_frame;
  FRAME_TYPE last_frame_type;
  struct lookahead_entry *alt_ref_source;
  int alt_ref_idx;
  int gold_ref_idx;
  int has_alt_frame;
  size_t layer_size;
  struct vpx_psnr_pkt psnr_pkt;

  int sb_index;
  signed char *map;
  uint8_t *last_coded_q_map;
  uint8_t *consec_zero_mv;
  uint8_t speed;
} LAYER_CONTEXT;
typedef struct {
  int spatial_layer_id;
  int temporal_layer_id;
  int number_spatial_layers;
  int number_temporal_layers;

  int spatial_layer_to_encode;
  int first_spatial_layer_to_encode;
  int rc_drop_superframe;


  enum { ENCODED = 0, ENCODING, NEED_TO_ENCODE } encode_empty_frame_state;
  struct lookahead_entry empty_frame;
  int encode_intra_empty_frame;



  YV12_BUFFER_CONFIG scaled_frames[25];

  YV12_BUFFER_CONFIG scaled_temp;
  int scaled_one_half;
  int scaled_temp_is_alloc;



  LAYER_CONTEXT layer_context[12];


  VP9E_TEMPORAL_LAYERING_MODE temporal_layering_mode;


  int ext_frame_flags[12];
  int ext_lst_fb_idx[12];
  int ext_gld_fb_idx[12];
  int ext_alt_fb_idx[12];
  int ref_frame_index[(1 << 3)];
  int force_zero_mode_spatial_ref;
  int current_superframe;
  int use_base_mv;
} SVC;
struct VP9_COMP;
typedef int16_t EXTRABIT;
typedef struct {
  const vpx_prob *context_tree;
  int16_t token;
  EXTRABIT extra;
} TOKENEXTRA;
struct VP9_COMP;
struct ThreadData;
typedef struct {
  int nmvjointcost[4];
  int nmvcosts[2][((((1 << (11 + 1 + 2)) - 1) << 1) + 1)];
  int nmvcosts_hp[2][((((1 << (11 + 1 + 2)) - 1) << 1) + 1)];

  vpx_prob segment_pred_probs[3];

  unsigned char *last_frame_seg_map_copy;


  signed char last_ref_lf_deltas[4];

  signed char last_mode_lf_deltas[2];

  FRAME_CONTEXT fc;
} CODING_CONTEXT;
typedef enum {

  ENCODE_BREAKOUT_DISABLED = 0,

  ENCODE_BREAKOUT_ENABLED = 1,

  ENCODE_BREAKOUT_LIMITED = 2
} ENCODE_BREAKOUT_TYPE;
typedef enum {


  GOOD,




  BEST,




  REALTIME
} MODE;
typedef enum {
  NO_AQ = 0,
  VARIANCE_AQ = 1,
  COMPLEXITY_AQ = 2,
  CYCLIC_REFRESH_AQ = 3,
  EQUATOR360_AQ = 4,


  LOOKAHEAD_AQ = 5,
  AQ_MODE_COUNT
} AQ_MODE;
typedef enum {
  RESIZE_NONE = 0,
  RESIZE_FIXED = 1,
  RESIZE_DYNAMIC = 2
} RESIZE_TYPE;
typedef struct VP9EncoderConfig {
  BITSTREAM_PROFILE profile;
  vpx_bit_depth_t bit_depth;
  int width;
  int height;
  unsigned int input_bit_depth;
  double init_framerate;
  int64_t target_bandwidth;

  int noise_sensitivity;
  int sharpness;
  int speed;

  unsigned int rc_max_intra_bitrate_pct;

  unsigned int rc_max_inter_bitrate_pct;

  unsigned int gf_cbr_boost_pct;

  MODE mode;
  int pass;


  int auto_key;
  int key_freq;

  int lag_in_frames;





  enum vpx_rc_mode rc_mode;


  int under_shoot_pct;
  int over_shoot_pct;


  int64_t starting_buffer_level_ms;
  int64_t optimal_buffer_level_ms;
  int64_t maximum_buffer_size_ms;


  int drop_frames_water_mark;


  int fixed_q;
  int worst_allowed_q;
  int best_allowed_q;
  int cq_level;
  AQ_MODE aq_mode;


  int alt_ref_aq;


  RESIZE_TYPE resize_mode;
  int scaled_frame_width;
  int scaled_frame_height;


  int frame_periodic_boost;


  int two_pass_vbrbias;
  int two_pass_vbrmin_section;
  int two_pass_vbrmax_section;




  int ss_number_layers;
  int ts_number_layers;

  int layer_target_bitrate[12];
  int ss_target_bitrate[5];
  int ss_enable_auto_arf[5];

  int ts_rate_decimator[5];

  int enable_auto_arf;

  int encode_breakout;





  unsigned int error_resilient_mode;





  unsigned int frame_parallel_decoding_mode;

  int arnr_max_frames;
  int arnr_strength;

  int min_gf_interval;
  int max_gf_interval;

  int tile_columns;
  int tile_rows;

  int max_threads;

  int target_level;

  vpx_fixed_buf_t two_pass_stats_in;
  struct vpx_codec_pkt_list *output_pkt_list;





  vp8e_tuning tuning;
  vp9e_tune_content content;



  vpx_color_space_t color_space;
  vpx_color_range_t color_range;
  int render_width;
  int render_height;
  VP9E_TEMPORAL_LAYERING_MODE temporal_layering_mode;
} VP9EncoderConfig;
typedef struct TileDataEnc {
  TileInfo tile_info;
  int thresh_freq_fact[13][30];
  int mode_map[13][30];
} TileDataEnc;
typedef struct RD_COUNTS {
  vp9_coeff_count coef_counts[((TX_SIZE)4)][PLANE_TYPES];
  int64_t comp_pred_diff[REFERENCE_MODES];
  int64_t filter_diff[(3 + 1)];
  int m_search_count;
  int ex_search_count;
} RD_COUNTS;
typedef struct ThreadData {
  MACROBLOCK mb;
  RD_COUNTS rd_counts;
  FRAME_COUNTS *counts;

  PICK_MODE_CONTEXT *leaf_tree;
  PC_TREE *pc_tree;
  PC_TREE *pc_root;
} ThreadData;
struct EncWorkerData;
typedef struct ActiveMap {
  int enabled;
  int update;
  unsigned char *map;
} ActiveMap;
typedef enum {
  LEVEL_UNKNOWN = 0,
  LEVEL_1 = 10,
  LEVEL_1_1 = 11,
  LEVEL_2 = 20,
  LEVEL_2_1 = 21,
  LEVEL_3 = 30,
  LEVEL_3_1 = 31,
  LEVEL_4 = 40,
  LEVEL_4_1 = 41,
  LEVEL_5 = 50,
  LEVEL_5_1 = 51,
  LEVEL_5_2 = 52,
  LEVEL_6 = 60,
  LEVEL_6_1 = 61,
  LEVEL_6_2 = 62,
  LEVEL_MAX = 255
} VP9_LEVEL;
typedef struct {
  VP9_LEVEL level;
  uint64_t max_luma_sample_rate;
  uint32_t max_luma_picture_size;
  double average_bitrate;
  double max_cpb_size;
  double compression_ratio;
  uint8_t max_col_tiles;
  uint32_t min_altref_distance;
  uint8_t max_ref_frame_buffers;
} Vp9LevelSpec;
typedef struct {
  int64_t ts;
  uint32_t luma_samples;
  uint32_t size;
} FrameRecord;
typedef struct {
  FrameRecord buf[128];
  uint8_t start;
  uint8_t len;
} FrameWindowBuffer;
typedef struct {
  uint8_t seen_first_altref;
  uint32_t frames_since_last_altref;
  uint64_t total_compressed_size;
  uint64_t total_uncompressed_size;
  double time_encoded;
  FrameWindowBuffer frame_window_buffer;
  int ref_refresh_map;
} Vp9LevelStats;
typedef struct {
  Vp9LevelStats level_stats;
  Vp9LevelSpec level_spec;
} Vp9LevelInfo;
typedef struct VP9_COMP {
  QUANTS quants;
  ThreadData td;
  MB_MODE_INFO_EXT *mbmi_ext_base;
  __declspec(align(16)) int16_t y_dequant[(255 - 0 + 1)][8];
  __declspec(align(16)) int16_t uv_dequant[(255 - 0 + 1)][8];
  VP9_COMMON common;
  VP9EncoderConfig oxcf;
  struct lookahead_ctx *lookahead;
  struct lookahead_entry *alt_ref_source;

  YV12_BUFFER_CONFIG *Source;
  YV12_BUFFER_CONFIG *Last_Source;
  YV12_BUFFER_CONFIG *un_scaled_source;
  YV12_BUFFER_CONFIG scaled_source;
  YV12_BUFFER_CONFIG *unscaled_last_source;
  YV12_BUFFER_CONFIG scaled_last_source;




  YV12_BUFFER_CONFIG *raw_source_frame;

  TileDataEnc *tile_data;
  int allocated_tiles;


  int partition_search_skippable_frame;

  int scaled_ref_idx[4];
  int lst_fb_idx;
  int gld_fb_idx;
  int alt_fb_idx;

  int refresh_last_frame;
  int refresh_golden_frame;
  int refresh_alt_ref_frame;

  int ext_refresh_frame_flags_pending;
  int ext_refresh_last_frame;
  int ext_refresh_golden_frame;
  int ext_refresh_alt_ref_frame;

  int ext_refresh_frame_context_pending;
  int ext_refresh_frame_context;

  YV12_BUFFER_CONFIG last_frame_uf;

  TOKENEXTRA *tile_tok[4][1 << 6];
  uint32_t tok_count[4][1 << 6];


  int64_t ambient_err;

  RD_OPT rd;

  CODING_CONTEXT coding_context;

  int *nmvcosts[2];
  int *nmvcosts_hp[2];
  int *nmvsadcosts[2];
  int *nmvsadcosts_hp[2];

  int64_t last_time_stamp_seen;
  int64_t last_end_time_stamp_seen;
  int64_t first_time_stamp_ever;

  RATE_CONTROL rc;
  double framerate;

  int interp_filter_selected[4][4];

  struct vpx_codec_pkt_list *output_pkt_list;

  MBGRAPH_FRAME_STATS mbgraph_stats[25];
  int mbgraph_n_frames;
  int static_mb_pct;
  int ref_frame_flags;

  SPEED_FEATURES sf;

  uint32_t max_mv_magnitude;
  int mv_step_param;

  int allow_comp_inter_inter;


  ENCODE_BREAKOUT_TYPE allow_encode_breakout;



  int encode_breakout;

  uint8_t *segmentation_map;


  int segment_encode_breakout[8];

  CYCLIC_REFRESH *cyclic_refresh;
  ActiveMap active_map;

  fractional_mv_step_fp *find_fractional_mv_step;
  vp9_full_search_fn_t full_search_sad;
  vp9_diamond_search_fn_t diamond_search_sad;
  vp9_variance_fn_ptr_t fn_ptr[13];
  uint64_t time_receive_data;
  uint64_t time_compress_data;
  uint64_t time_pick_lpf;
  uint64_t time_encode_sb_row;





  TWO_PASS twopass;


  uint8_t force_update_segmentation;

  YV12_BUFFER_CONFIG alt_ref_buffer;



  struct ALT_REF_AQ *alt_ref_aq;
  int b_calculate_psnr;

  int droppable;

  int initial_width;
  int initial_height;
  int initial_mbs;




  int use_svc;

  SVC svc;


  diff *source_diff_var;

  unsigned int source_var_thresh;
  int frames_till_next_var_check;

  int frame_flags;

  search_site_config ss_cfg;

  int mbmode_cost[(9 + 1)];
  unsigned int inter_mode_cost[7][(1 + 13 - 10)];
  int intra_uv_mode_cost[FRAME_TYPES][(9 + 1)][(9 + 1)];
  int y_mode_costs[(9 + 1)][(9 + 1)][(9 + 1)];
  int switchable_interp_costs[(3 + 1)][3];
  int partition_cost[(4 * 4)][PARTITION_TYPES];

  int multi_arf_allowed;
  int multi_arf_enabled;
  int multi_arf_last_grp_enabled;





  int resize_pending;
  int resize_state;
  int external_resize;
  int resize_scale_num;
  int resize_scale_den;
  int resize_avg_qp;
  int resize_buffer_underflow;
  int resize_count;

  int use_skin_detection;

  int target_level;

  NOISE_ESTIMATE noise_estimate;


  uint8_t *consec_zero_mv;




  int64_t vbp_thresholds[4];
  int64_t vbp_threshold_minmax;
  int64_t vbp_threshold_sad;
  BLOCK_SIZE vbp_bsize_min;


  int num_workers;
  VPxWorker *workers;
  struct EncWorkerData *tile_thr_data;
  VP9LfSync lf_row_sync;

  int keep_level_stats;
  Vp9LevelInfo level_info;
} VP9_COMP;

static __forceinline int get_ref_frame_map_idx(const VP9_COMP *cpi,
                                        MV_REFERENCE_FRAME ref_frame) {
  if (ref_frame == 1) {
    return cpi->lst_fb_idx;
  } else if (ref_frame == 2) {
    return cpi->gld_fb_idx;
  } else {
    return cpi->alt_fb_idx;
  }
}

static __forceinline int get_ref_frame_buf_idx(const VP9_COMP *const cpi,
                                        int ref_frame) {
  const VP9_COMMON *const cm = &cpi->common;
  const int map_idx = get_ref_frame_map_idx(cpi, ref_frame);
  return (map_idx != -1) ? cm->ref_frame_map[map_idx] : -1;
}

static __forceinline YV12_BUFFER_CONFIG *get_ref_frame_buffer(
    VP9_COMP *cpi, MV_REFERENCE_FRAME ref_frame) {
  VP9_COMMON *const cm = &cpi->common;
  const int buf_idx = get_ref_frame_buf_idx(cpi, ref_frame);
  return buf_idx != -1 ? &cm->buffer_pool->frame_bufs[buf_idx].buf
                                : NULL;
}

static __forceinline void set_ref_ptrs(VP9_COMMON *cm, MACROBLOCKD *xd,
                                MV_REFERENCE_FRAME ref0,
                                MV_REFERENCE_FRAME ref1) {
  xd->block_refs[0] =
      &cm->frame_refs[ref0 >= 1 ? ref0 - 1 : 0];
  xd->block_refs[1] =
      &cm->frame_refs[ref1 >= 1 ? ref1 - 1 : 0];
}

static __forceinline int get_chessboard_index(const int frame_index) {
  return frame_index & 0x1;
}

static __forceinline int *cond_cost_list(const struct VP9_COMP *cpi, int *cost_list) {
  return cpi->sf.mv.subpel_search_method != SUBPEL_TREE ? cost_list : NULL;
}
void vp9_pick_inter_mode(VP9_COMP *cpi, MACROBLOCK *x, TileDataEnc *tile_data,
                         int mi_row, int mi_col, RD_COST *rd_cost,
                         BLOCK_SIZE bsize, PICK_MODE_CONTEXT *ctx);
typedef struct {
  uint8_t *data;
  int stride;
  int in_use;
} PRED_BUFFER;
static const int pos_shift_16x16[4][4] = {
  { 9, 10, 13, 14 }, { 11, 12, 15, 16 }, { 17, 18, 21, 22 }, { 19, 20, 23, 24 }
};

static int mv_refs_rt(VP9_COMP *cpi, const VP9_COMMON *cm, const MACROBLOCK *x,
                      const MACROBLOCKD *xd, const TileInfo *const tile,
                      MODE_INFO *mi, MV_REFERENCE_FRAME ref_frame,
                      int_mv *mv_ref_list, int_mv *base_mv, int mi_row,
                      int mi_col, int use_base_mv) {
  const int *ref_sign_bias = cm->ref_frame_sign_bias;
  int i, refmv_count = 0;
  const POSITION *const mv_ref_search = mv_ref_blocks[mi->sb_type];
  int different_ref_found = 0;
  int context_counter = 0;
  int const_motion = 0;
  memset(mv_ref_list, 0, sizeof(*mv_ref_list) * 2);
  for (i = 0; i < 2; ++i) {
    const POSITION *const mv_ref = &mv_ref_search[i];
    if (is_inside(tile, mi_col, mi_row, cm->mi_rows, mv_ref)) {
      const MODE_INFO *const candidate_mi =
          xd->mi[mv_ref->col + mv_ref->row * xd->mi_stride];
      context_counter += mode_2_counter[candidate_mi->mode];
      different_ref_found = 1;
      if (candidate_mi->ref_frame[0] == ref_frame)
        do { if (refmv_count) { if ((get_sub_block_mv(candidate_mi, 0, mv_ref->col, -1)).as_int != (mv_ref_list)[0].as_int) { (mv_ref_list)[(refmv_count)] = (get_sub_block_mv(candidate_mi, 0, mv_ref->col, -1)); goto Done; } } else { (mv_ref_list)[(refmv_count)++] = (get_sub_block_mv(candidate_mi, 0, mv_ref->col, -1)); } } while (0)
                                                       ;
    }
  }
  const_motion = 1;
  for (; i < 8 && !refmv_count; ++i) {
    const POSITION *const mv_ref = &mv_ref_search[i];
    if (is_inside(tile, mi_col, mi_row, cm->mi_rows, mv_ref)) {
      const MODE_INFO *const candidate_mi =
          xd->mi[mv_ref->col + mv_ref->row * xd->mi_stride];
      different_ref_found = 1;
      if (candidate_mi->ref_frame[0] == ref_frame)
        do { if (refmv_count) { if ((candidate_mi->mv[0]).as_int != (mv_ref_list)[0].as_int) { (mv_ref_list)[(refmv_count)] = (candidate_mi->mv[0]); goto Done; } } else { (mv_ref_list)[(refmv_count)++] = (candidate_mi->mv[0]); } } while (0);
    }
  }
  if (different_ref_found && !refmv_count) {
    for (i = 0; i < 8; ++i) {
      const POSITION *mv_ref = &mv_ref_search[i];
      if (is_inside(tile, mi_col, mi_row, cm->mi_rows, mv_ref)) {
        const MODE_INFO *const candidate_mi =
            xd->mi[mv_ref->col + mv_ref->row * xd->mi_stride];
        do { if (is_inter_block(candidate_mi)) { if ((candidate_mi)->ref_frame[0] != ref_frame) do { if (refmv_count) { if ((scale_mv((candidate_mi), 0, ref_frame, ref_sign_bias)).as_int != (mv_ref_list)[0].as_int) { (mv_ref_list)[(refmv_count)] = (scale_mv((candidate_mi), 0, ref_frame, ref_sign_bias)); goto Done; } } else { (mv_ref_list)[(refmv_count)++] = (scale_mv((candidate_mi), 0, ref_frame, ref_sign_bias)); } } while (0); if (has_second_ref(candidate_mi) && (candidate_mi)->ref_frame[1] != ref_frame && (candidate_mi)->mv[1].as_int != (candidate_mi)->mv[0].as_int) do { if (refmv_count) { if ((scale_mv((candidate_mi), 1, ref_frame, ref_sign_bias)).as_int != (mv_ref_list)[0].as_int) { (mv_ref_list)[(refmv_count)] = (scale_mv((candidate_mi), 1, ref_frame, ref_sign_bias)); goto Done; } } else { (mv_ref_list)[(refmv_count)++] = (scale_mv((candidate_mi), 1, ref_frame, ref_sign_bias)); } } while (0); } } while (0)
                                                                ;
      }
    }
  }
  if (use_base_mv &&
      !cpi->svc.layer_context[cpi->svc.temporal_layer_id].is_key_frame &&
      ref_frame == 1) {
    MV_REF *candidate =
        &cm->prev_frame
             ->mvs[(mi_col >> 1) + (mi_row >> 1) * (cm->mi_cols >> 1)];
    if (candidate->mv[0].as_int != 0x80008000) {
      base_mv->as_mv.row = (candidate->mv[0].as_mv.row * 2);
      base_mv->as_mv.col = (candidate->mv[0].as_mv.col * 2);
      clamp_mv_ref(&base_mv->as_mv, xd);
    } else {
      base_mv->as_int = 0x80008000;
    }
  }
Done:
  x->mbmi_ext->mode_context[ref_frame] = counter_to_context[context_counter];
  for (i = 0; i < 2; ++i)
    clamp_mv_ref(&mv_ref_list[i].as_mv, xd);
  return const_motion;
}

#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_pickmode.c"
static int combined_motion_search(VP9_COMP *cpi, MACROBLOCK *x,
                                  BLOCK_SIZE bsize, int mi_row, int mi_col,
                                  int_mv *tmp_mv, int *rate_mv,
                                  int64_t best_rd_sofar, int use_base_mv) {
  MACROBLOCKD *xd = &x->e_mbd;
  MODE_INFO *mi = xd->mi[0];
  struct buf_2d backup_yv12[3] = { { 0, 0 } };
  const int step_param = cpi->sf.mv.fullpel_search_step_param;
  const int sadpb = x->sadperbit16;
  MV mvp_full;
  const int ref = mi->ref_frame[0];
  const MV ref_mv = x->mbmi_ext->ref_mvs[ref][0].as_mv;
  MV center_mv;
  uint32_t dis;
  int rate_mode;
  const MvLimits tmp_mv_limits = x->mv_limits;
  int rv = 0;
  int cost_list[5];
  const YV12_BUFFER_CONFIG *scaled_ref_frame =
      vp9_get_scaled_ref_frame(cpi, ref);
  if (scaled_ref_frame) {
    int i;



    for (i = 0; i < 3; i++) backup_yv12[i] = xd->plane[i].pre[0];
    vp9_setup_pre_planes(xd, 0, scaled_ref_frame, mi_row, mi_col, NULL);
  }
  vp9_set_mv_search_range(&x->mv_limits, &ref_mv);

  assert(x->mv_best_ref_index[ref] <= 2);
  if (x->mv_best_ref_index[ref] < 2)
    mvp_full = x->mbmi_ext->ref_mvs[ref][x->mv_best_ref_index[ref]].as_mv;
  else
    mvp_full = x->pred_mv[ref];

  mvp_full.col >>= 3;
  mvp_full.row >>= 3;

  if (!use_base_mv)
    center_mv = ref_mv;
  else
    center_mv = tmp_mv->as_mv;

  vp9_full_pixel_search(cpi, x, bsize, &mvp_full, step_param, sadpb,
                        cond_cost_list(cpi, cost_list), &center_mv,
                        &tmp_mv->as_mv, INT_MAX, 0);

  x->mv_limits = tmp_mv_limits;


  mvp_full.row = tmp_mv->as_mv.row * 8;
  mvp_full.col = tmp_mv->as_mv.col * 8;

  *rate_mv = vp9_mv_bit_cost(&mvp_full, &ref_mv, x->nmvjointcost, x->mvcost,
                             108);

  rate_mode =
      cpi->inter_mode_cost[x->mbmi_ext->mode_context[ref]][((13)-10)];
  rv =
      !(((((((int64_t)(*rate_mv + rate_mode)) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (0 << x->rddiv)) > best_rd_sofar);

  if (rv) {
    const int subpel_force_stop = use_base_mv && cpi->sf.base_mv_aggressive
                                      ? 2
                                      : cpi->sf.mv.subpel_force_stop;
    cpi->find_fractional_mv_step(
        x, &tmp_mv->as_mv, &ref_mv, cpi->common.allow_high_precision_mv,
        x->errorperbit, &cpi->fn_ptr[bsize], subpel_force_stop,
        cpi->sf.mv.subpel_iters_per_step, cond_cost_list(cpi, cost_list),
        x->nmvjointcost, x->mvcost, &dis, &x->pred_sse[ref], NULL, 0, 0);
    *rate_mv = vp9_mv_bit_cost(&tmp_mv->as_mv, &ref_mv, x->nmvjointcost,
                               x->mvcost, 108);
  }

  if (scaled_ref_frame) {
    int i;
    for (i = 0; i < 3; i++) xd->plane[i].pre[0] = backup_yv12[i];
  }
  return rv;
}

static void block_variance(const uint8_t *src, int src_stride,
                           const uint8_t *ref, int ref_stride, int w, int h,
                           unsigned int *sse, int *sum, int block_size,
                           uint32_t *sse8x8, int *sum8x8, uint32_t *var8x8) {
  int i, j, k = 0;
  *sse = 0;
  *sum = 0;
  for (i = 0; i < h; i += block_size) {
    for (j = 0; j < w; j += block_size) {
      vpx_get8x8var(src + src_stride * i + j, src_stride,
                    ref + ref_stride * i + j, ref_stride, &sse8x8[k],
                    &sum8x8[k]);
      *sse += sse8x8[k];
      *sum += sum8x8[k];
      var8x8[k] = sse8x8[k] - (uint32_t)(((int64_t)sum8x8[k] * sum8x8[k]) >> 6);
      k++;
    }
  }
}

static void calculate_variance(int bw, int bh, TX_SIZE tx_size,
                               unsigned int *sse_i, int *sum_i,
                               unsigned int *var_o, unsigned int *sse_o,
                               int *sum_o) {
  const BLOCK_SIZE unit_size = txsize_to_bsize[tx_size];
  const int nw = 1 << (bw - b_width_log2_lookup[unit_size]);
  const int nh = 1 << (bh - b_height_log2_lookup[unit_size]);
  int i, j, k = 0;
  for (i = 0; i < nh; i += 2) {
    for (j = 0; j < nw; j += 2) {
      sse_o[k] = sse_i[i * nw + j] + sse_i[i * nw + j + 1] +
                 sse_i[(i + 1) * nw + j] + sse_i[(i + 1) * nw + j + 1];
      sum_o[k] = sum_i[i * nw + j] + sum_i[i * nw + j + 1] +
                 sum_i[(i + 1) * nw + j] + sum_i[(i + 1) * nw + j + 1];
      var_o[k] = sse_o[k] - (uint32_t)(((int64_t)sum_o[k] * sum_o[k]) >>
                                       (b_width_log2_lookup[unit_size] +
                                        b_height_log2_lookup[unit_size] + 6));
      k++;
    }
  }
}

#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_pickmode.c"
static void model_rd_for_sb_y_large(VP9_COMP *cpi, BLOCK_SIZE bsize,
                                    MACROBLOCK *x, MACROBLOCKD *xd,
                                    int *out_rate_sum, int64_t *out_dist_sum,
                                    unsigned int *var_y, unsigned int *sse_y,
                                    int mi_row, int mi_col, int *early_term) {



  unsigned int sse;
  int rate;
  int64_t dist;
  struct macroblock_plane *const p = &x->plane[0];
  struct macroblockd_plane *const pd = &xd->plane[0];
  const uint32_t dc_quant = pd->dequant[0];
  const uint32_t ac_quant = pd->dequant[1];
  const int64_t dc_thr = dc_quant * dc_quant >> 6;
  const int64_t ac_thr = ac_quant * ac_quant >> 6;
  unsigned int var;
  int sum;
  int skip_dc = 0;

  const int bw = b_width_log2_lookup[bsize];
  const int bh = b_height_log2_lookup[bsize];
  const int num8x8 = 1 << (bw + bh - 2);
  unsigned int sse8x8[64] = { 0 };
  int sum8x8[64] = { 0 };
  unsigned int var8x8[64] = { 0 };
  TX_SIZE tx_size;
  int i, k;





  block_variance(p->src.buf, p->src.stride, pd->dst.buf, pd->dst.stride,
                 4 << bw, 4 << bh, &sse, &sum, 8,



                 sse8x8, sum8x8, var8x8);
  var = sse - (((int64_t)sum * sum) >> (bw + bh + 4));

  *var_y = var;
  *sse_y = sse;

  if (cpi->common.tx_mode == TX_MODE_SELECT) {
    if (sse > (var << 2))
      tx_size = (((max_txsize_lookup[bsize]) < (tx_mode_to_biggest_tx_size[cpi->common.tx_mode])) ? (max_txsize_lookup[bsize]) : (tx_mode_to_biggest_tx_size[cpi->common.tx_mode]))
                                                                       ;
    else
      tx_size = ((TX_SIZE)1);

    if (cpi->oxcf.aq_mode == CYCLIC_REFRESH_AQ &&
        cyclic_refresh_segment_id_boosted(xd->mi[0]->segment_id))
      tx_size = ((TX_SIZE)1);
    else if (tx_size > ((TX_SIZE)2))
      tx_size = ((TX_SIZE)2);
  } else {
    tx_size = (((max_txsize_lookup[bsize]) < (tx_mode_to_biggest_tx_size[cpi->common.tx_mode])) ? (max_txsize_lookup[bsize]) : (tx_mode_to_biggest_tx_size[cpi->common.tx_mode]))
                                                                     ;
  }

  ((void)((!!(tx_size >= ((TX_SIZE)1))) || (_wassert(L"tx_size >= TX_8X8", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0)));
  xd->mi[0]->tx_size = tx_size;


  {
    unsigned int sse16x16[16] = { 0 };
    int sum16x16[16] = { 0 };
    unsigned int var16x16[16] = { 0 };
    const int num16x16 = num8x8 >> 2;

    unsigned int sse32x32[4] = { 0 };
    int sum32x32[4] = { 0 };
    unsigned int var32x32[4] = { 0 };
    const int num32x32 = num8x8 >> 4;

    int ac_test = 1;
    int dc_test = 1;
    const int num = (tx_size == ((TX_SIZE)1))
                        ? num8x8
                        : ((tx_size == ((TX_SIZE)2)) ? num16x16 : num32x32);
    const unsigned int *sse_tx =
        (tx_size == ((TX_SIZE)1)) ? sse8x8
                            : ((tx_size == ((TX_SIZE)2)) ? sse16x16 : sse32x32);
    const unsigned int *var_tx =
        (tx_size == ((TX_SIZE)1)) ? var8x8
                            : ((tx_size == ((TX_SIZE)2)) ? var16x16 : var32x32);


    if (tx_size >= ((TX_SIZE)2))
      calculate_variance(bw, bh, ((TX_SIZE)1), sse8x8, sum8x8, var16x16, sse16x16,
                         sum16x16);
    if (tx_size == ((TX_SIZE)3))
      calculate_variance(bw, bh, ((TX_SIZE)2), sse16x16, sum16x16, var32x32,
                         sse32x32, sum32x32);


    x->skip_txfm[0] = 0;
    for (k = 0; k < num; k++)

      if (!(var_tx[k] < ac_thr || var == 0)) {
        ac_test = 0;
        break;
      }

    for (k = 0; k < num; k++)

      if (!(sse_tx[k] - var_tx[k] < dc_thr || sse == var)) {
        dc_test = 0;
        break;
      }

    if (ac_test) {
      x->skip_txfm[0] = 2;

      if (dc_test) x->skip_txfm[0] = 1;
    } else if (dc_test) {
      skip_dc = 1;
    }
  }

  if (x->skip_txfm[0] == 1) {
    int skip_uv[2] = { 0 };
    unsigned int var_uv[2];
    unsigned int sse_uv[2];

    *out_rate_sum = 0;
    *out_dist_sum = sse << 4;


    for (i = 1; i <= 2; i++) {
      struct macroblock_plane *const p = &x->plane[i];
      struct macroblockd_plane *const pd = &xd->plane[i];
      const TX_SIZE uv_tx_size = get_uv_tx_size(xd->mi[0], pd);
      const BLOCK_SIZE unit_size = txsize_to_bsize[uv_tx_size];
      const BLOCK_SIZE uv_bsize = get_plane_block_size(bsize, pd);
      const int uv_bw = b_width_log2_lookup[uv_bsize];
      const int uv_bh = b_height_log2_lookup[uv_bsize];
      const int sf = (uv_bw - b_width_log2_lookup[unit_size]) +
                     (uv_bh - b_height_log2_lookup[unit_size]);
      const uint32_t uv_dc_thr = pd->dequant[0] * pd->dequant[0] >> (6 - sf);
      const uint32_t uv_ac_thr = pd->dequant[1] * pd->dequant[1] >> (6 - sf);
      int j = i - 1;

      vp9_build_inter_predictors_sbp(xd, mi_row, mi_col, bsize, i);
      var_uv[j] = cpi->fn_ptr[uv_bsize].vf(
          p->src.buf, p->src.stride, pd->dst.buf, pd->dst.stride, &sse_uv[j]);

      if ((var_uv[j] < uv_ac_thr || var_uv[j] == 0) &&
          (sse_uv[j] - var_uv[j] < uv_dc_thr || sse_uv[j] == var_uv[j]))
        skip_uv[j] = 1;
      else
        break;
    }



    if (skip_uv[0] & skip_uv[1]) {
      *early_term = 1;
    }

    return;
  }

  if (!skip_dc) {




    vp9_model_rd_from_var_lapndz(sse - var, num_pels_log2_lookup[bsize],
                                 dc_quant >> 3, &rate, &dist);

  }

  if (!skip_dc) {
    *out_rate_sum = rate >> 1;
    *out_dist_sum = dist << 3;
  } else {
    *out_rate_sum = 0;
    *out_dist_sum = (sse - var) << 4;
  }





  vp9_model_rd_from_var_lapndz(var, num_pels_log2_lookup[bsize], ac_quant >> 3,
                               &rate, &dist);


  *out_rate_sum += rate;
  *out_dist_sum += dist << 4;
}

static void model_rd_for_sb_y(VP9_COMP *cpi, BLOCK_SIZE bsize, MACROBLOCK *x,
                              MACROBLOCKD *xd, int *out_rate_sum,
                              int64_t *out_dist_sum, unsigned int *var_y,
                              unsigned int *sse_y) {
  unsigned int sse;
  int rate;
  int64_t dist;
  struct macroblock_plane *const p = &x->plane[0];
  struct macroblockd_plane *const pd = &xd->plane[0];
  const int64_t dc_thr = p->quant_thred[0] >> 6;
  const int64_t ac_thr = p->quant_thred[1] >> 6;
  const uint32_t dc_quant = pd->dequant[0];
  const uint32_t ac_quant = pd->dequant[1];
  unsigned int var = cpi->fn_ptr[bsize].vf(p->src.buf, p->src.stride,
                                           pd->dst.buf, pd->dst.stride, &sse);
  int skip_dc = 0;
  *var_y = var;
  *sse_y = sse;
  if (cpi->common.tx_mode == TX_MODE_SELECT) {
    if (sse > (var << 2))
      xd->mi[0]->tx_size =
          (((max_txsize_lookup[bsize]) < (tx_mode_to_biggest_tx_size[cpi->common.tx_mode])) ? (max_txsize_lookup[bsize]) : (tx_mode_to_biggest_tx_size[cpi->common.tx_mode]))
                                                                 ;
    else
      xd->mi[0]->tx_size = ((TX_SIZE)1);
    if (cpi->oxcf.aq_mode == CYCLIC_REFRESH_AQ &&
        cyclic_refresh_segment_id_boosted(xd->mi[0]->segment_id))
      xd->mi[0]->tx_size = ((TX_SIZE)1);
    else if (xd->mi[0]->tx_size > ((TX_SIZE)2))
      xd->mi[0]->tx_size = ((TX_SIZE)2);
  } else {
    xd->mi[0]->tx_size =
        (((max_txsize_lookup[bsize]) < (tx_mode_to_biggest_tx_size[cpi->common.tx_mode])) ? (max_txsize_lookup[bsize]) : (tx_mode_to_biggest_tx_size[cpi->common.tx_mode]))
                                                               ;
  }
  {
    const BLOCK_SIZE unit_size = txsize_to_bsize[xd->mi[0]->tx_size];
    const unsigned int num_blk_log2 =
        (b_width_log2_lookup[bsize] - b_width_log2_lookup[unit_size]) +
        (b_height_log2_lookup[bsize] - b_height_log2_lookup[unit_size]);
    const unsigned int sse_tx = sse >> num_blk_log2;
    const unsigned int var_tx = var >> num_blk_log2;
    x->skip_txfm[0] = 0;
    if (var_tx < ac_thr || var == 0) {
      x->skip_txfm[0] = 2;
      if (sse_tx - var_tx < dc_thr || sse == var)
        x->skip_txfm[0] = 1;
    } else {
      if (sse_tx - var_tx < dc_thr || sse == var) skip_dc = 1;
    }
  }
  if (x->skip_txfm[0] == 1) {
    *out_rate_sum = 0;
    *out_dist_sum = sse << 4;
    return;
  }
  if (!skip_dc) {
    vp9_model_rd_from_var_lapndz(sse - var, num_pels_log2_lookup[bsize],
                                 dc_quant >> 3, &rate, &dist);
  }
  if (!skip_dc) {
    *out_rate_sum = rate >> 1;
    *out_dist_sum = dist << 3;
  } else {
    *out_rate_sum = 0;
    *out_dist_sum = (sse - var) << 4;
  }
  vp9_model_rd_from_var_lapndz(var, num_pels_log2_lookup[bsize], ac_quant >> 3,
                               &rate, &dist);
  *out_rate_sum += rate;
  *out_dist_sum += dist << 4;
}

#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_pickmode.c"
static void block_yrd(VP9_COMP *cpi, MACROBLOCK *x, RD_COST *this_rdc,
                      int *skippable, int64_t *sse, BLOCK_SIZE bsize,
                      TX_SIZE tx_size) {
  MACROBLOCKD *xd = &x->e_mbd;
  const struct macroblockd_plane *pd = &xd->plane[0];
  struct macroblock_plane *const p = &x->plane[0];
  const int num_4x4_w = num_4x4_blocks_wide_lookup[bsize];
  const int num_4x4_h = num_4x4_blocks_high_lookup[bsize];
  const int step = 1 << (tx_size << 1);
  const int block_step = (1 << tx_size);
  int block = 0, r, c;
  const int max_blocks_wide =
      num_4x4_w + (xd->mb_to_right_edge >= 0 ? 0 : xd->mb_to_right_edge >> 5);
  const int max_blocks_high =
      num_4x4_h + (xd->mb_to_bottom_edge >= 0 ? 0 : xd->mb_to_bottom_edge >> 5);
  int eob_cost = 0;
  const int bw = 4 * num_4x4_w;
  const int bh = 4 * num_4x4_h;

  (void)cpi;


  ((void)((!!(tx_size != ((TX_SIZE)3))) || (_wassert(L"tx_size != TX_32X32", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0)));

  vpx_subtract_block(bh, bw, p->src_diff, bw, p->src.buf, p->src.stride,
                     pd->dst.buf, pd->dst.stride);
  *skippable = 1;


  for (r = 0; r < max_blocks_high; r += block_step) {
    for (c = 0; c < num_4x4_w; c += block_step) {
      if (c < max_blocks_wide) {
        const scan_order *const scan_order = &vp9_default_scan_orders[tx_size];
        tran_low_t *const coeff = ((p->coeff) + (block)*16);
        tran_low_t *const qcoeff = ((p->qcoeff) + (block)*16);
        tran_low_t *const dqcoeff = ((pd->dqcoeff) + (block)*16);
        uint16_t *const eob = &p->eobs[block];
        const int diff_stride = bw;
        const int16_t *src_diff;
        src_diff = &p->src_diff[(r * diff_stride + c) << 2];

        switch (tx_size) {
          case ((TX_SIZE)2):
            vpx_hadamard_16x16(src_diff, diff_stride, (int16_t *)coeff);
            vp9_quantize_fp(coeff, 256, x->skip_block, p->zbin, p->round_fp,
                            p->quant_fp, p->quant_shift, qcoeff, dqcoeff,
                            pd->dequant, eob, scan_order->scan,
                            scan_order->iscan);
            break;
          case ((TX_SIZE)1):
            vpx_hadamard_8x8(src_diff, diff_stride, (int16_t *)coeff);
            vp9_quantize_fp(coeff, 64, x->skip_block, p->zbin, p->round_fp,
                            p->quant_fp, p->quant_shift, qcoeff, dqcoeff,
                            pd->dequant, eob, scan_order->scan,
                            scan_order->iscan);
            break;
          case ((TX_SIZE)0):
            x->fwd_txm4x4(src_diff, coeff, diff_stride);
            vp9_quantize_fp(coeff, 16, x->skip_block, p->zbin, p->round_fp,
                            p->quant_fp, p->quant_shift, qcoeff, dqcoeff,
                            pd->dequant, eob, scan_order->scan,
                            scan_order->iscan);
            break;
          default: assert(0); break;
        }
        *skippable &= (*eob == 0);
        eob_cost += 1;
      }
      block += step;
    }
  }

  this_rdc->rate = 0;
  if (*sse < INT64_MAX) {
    *sse = (*sse << 6) >> 2;
    if (*skippable) {
      this_rdc->dist = *sse;
      return;
    }
  }

  block = 0;
  this_rdc->dist = 0;
  for (r = 0; r < max_blocks_high; r += block_step) {
    for (c = 0; c < num_4x4_w; c += block_step) {
      if (c < max_blocks_wide) {
        tran_low_t *const coeff = ((p->coeff) + (block)*16);
        tran_low_t *const qcoeff = ((p->qcoeff) + (block)*16);
        tran_low_t *const dqcoeff = ((pd->dqcoeff) + (block)*16);
        uint16_t *const eob = &p->eobs[block];

        if (*eob == 1)
          this_rdc->rate += (int)abs(qcoeff[0]);
        else if (*eob > 1)
          this_rdc->rate += vpx_satd((const int16_t *)qcoeff, step << 4);

        this_rdc->dist += vp9_block_error_fp(coeff, dqcoeff, step << 4) >> 2;
      }
      block += step;
    }
  }


  this_rdc->rate <<= (2 + 9);
  this_rdc->rate += (eob_cost << 9);
}

#line 716 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_pickmode.c"
static void model_rd_for_sb_uv(VP9_COMP *cpi, BLOCK_SIZE plane_bsize,
                               MACROBLOCK *x, MACROBLOCKD *xd,
                               RD_COST *this_rdc, unsigned int *var_y,
                               unsigned int *sse_y, int start_plane,
                               int stop_plane) {



  unsigned int sse;
  int rate;
  int64_t dist;
  int i;




  uint32_t tot_var = *var_y;
  uint32_t tot_sse = *sse_y;


  this_rdc->rate = 0;
  this_rdc->dist = 0;

  for (i = start_plane; i <= stop_plane; ++i) {
    struct macroblock_plane *const p = &x->plane[i];
    struct macroblockd_plane *const pd = &xd->plane[i];
    const uint32_t dc_quant = pd->dequant[0];
    const uint32_t ac_quant = pd->dequant[1];
    const BLOCK_SIZE bs = plane_bsize;
    unsigned int var;
    if (!x->color_sensitivity[i - 1]) continue;

    var = cpi->fn_ptr[bs].vf(p->src.buf, p->src.stride, pd->dst.buf,
                             pd->dst.stride, &sse);
    assert(sse >= var);
    tot_var += var;
    tot_sse += sse;





    vp9_model_rd_from_var_lapndz(sse - var, num_pels_log2_lookup[bs],
                                 dc_quant >> 3, &rate, &dist);


    this_rdc->rate += rate >> 1;
    this_rdc->dist += dist << 3;





    vp9_model_rd_from_var_lapndz(var, num_pels_log2_lookup[bs], ac_quant >> 3,
                                 &rate, &dist);


    this_rdc->rate += rate;
    this_rdc->dist += dist << 4;
  }





  *var_y = tot_var;
  *sse_y = tot_sse;

}

static int get_pred_buffer(PRED_BUFFER *p, int len) {
  int i;
  for (i = 0; i < len; i++) {
    if (!p[i].in_use) {
      p[i].in_use = 1;
      return i;
    }
  }
  return -1;
}

static void free_pred_buffer(PRED_BUFFER *p) {
  if (p != NULL) p->in_use = 0;
}

static void encode_breakout_test(VP9_COMP *cpi, MACROBLOCK *x, BLOCK_SIZE bsize,
                                 int mi_row, int mi_col,
                                 MV_REFERENCE_FRAME ref_frame,
                                 PREDICTION_MODE this_mode, unsigned int var_y,
                                 unsigned int sse_y,
                                 struct buf_2d yv12_mb[][3],
                                 int *rate, int64_t *dist) {
  MACROBLOCKD *xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  const BLOCK_SIZE uv_size = get_plane_block_size(bsize, &xd->plane[1]);
  unsigned int var = var_y, sse = sse_y;
  unsigned int thresh_ac;
  unsigned int thresh_dc;
  int motion_low = 1;
  if (mi->mv[0].as_mv.row > 64 || mi->mv[0].as_mv.row < -64 ||
      mi->mv[0].as_mv.col > 64 || mi->mv[0].as_mv.col < -64)
    motion_low = 0;
  if (x->encode_breakout > 0 && motion_low == 1) {
    const unsigned int max_thresh = 36000;
    const unsigned int min_thresh =
        (((((unsigned int)x->encode_breakout << 4)) < (max_thresh)) ? (((unsigned int)x->encode_breakout << 4)) : (max_thresh));
    thresh_ac = (xd->plane[0].dequant[1] * xd->plane[0].dequant[1]) >> 3;
    thresh_ac = clamp(thresh_ac, min_thresh, max_thresh);
    thresh_ac >>=
        8 - (b_width_log2_lookup[bsize] + b_height_log2_lookup[bsize]);
    thresh_dc = (xd->plane[0].dequant[0] * xd->plane[0].dequant[0] >> 6);
  } else {
    thresh_ac = 0;
    thresh_dc = 0;
  }
  if (var <= thresh_ac && (sse - var) <= thresh_dc) {
    unsigned int sse_u, sse_v;
    unsigned int var_u, var_v;
    unsigned int thresh_ac_uv = thresh_ac;
    unsigned int thresh_dc_uv = thresh_dc;
    if (x->sb_is_skin) {
      thresh_ac_uv = 0;
      thresh_dc_uv = 0;
    }
    if (x->encode_breakout == 0) {
      xd->plane[1].pre[0] = yv12_mb[ref_frame][1];
      xd->plane[2].pre[0] = yv12_mb[ref_frame][2];
      vp9_build_inter_predictors_sbuv(xd, mi_row, mi_col, bsize);
    }
    var_u = cpi->fn_ptr[uv_size].vf(x->plane[1].src.buf, x->plane[1].src.stride,
                                    xd->plane[1].dst.buf,
                                    xd->plane[1].dst.stride, &sse_u);
    if (((var_u << 2) <= thresh_ac_uv) && (sse_u - var_u <= thresh_dc_uv)) {
      var_v = cpi->fn_ptr[uv_size].vf(
          x->plane[2].src.buf, x->plane[2].src.stride, xd->plane[2].dst.buf,
          xd->plane[2].dst.stride, &sse_v);
      if (((var_v << 2) <= thresh_ac_uv) && (sse_v - var_v <= thresh_dc_uv)) {
        x->skip = 1;
        *rate = cpi->inter_mode_cost[x->mbmi_ext->mode_context[ref_frame]]
                                    [((this_mode)-10)];
        *dist = (sse << 4);
      }
    }
  }
}
struct estimate_block_intra_args {
  VP9_COMP *cpi;
  MACROBLOCK *x;
  PREDICTION_MODE mode;
  int skippable;
  RD_COST *rdc;
};

static void estimate_block_intra(int plane, int block, int row, int col,
                                 BLOCK_SIZE plane_bsize, TX_SIZE tx_size,
                                 void *arg) {
  struct estimate_block_intra_args *const args = arg;
  VP9_COMP *const cpi = args->cpi;
  MACROBLOCK *const x = args->x;
  MACROBLOCKD *const xd = &x->e_mbd;
  struct macroblock_plane *const p = &x->plane[0];
  struct macroblockd_plane *const pd = &xd->plane[0];
  const BLOCK_SIZE bsize_tx = txsize_to_bsize[tx_size];
  uint8_t *const src_buf_base = p->src.buf;
  uint8_t *const dst_buf_base = pd->dst.buf;
  const int src_stride = p->src.stride;
  const int dst_stride = pd->dst.stride;
  RD_COST this_rdc;
  (void)block;
  p->src.buf = &src_buf_base[4 * (row * src_stride + col)];
  pd->dst.buf = &dst_buf_base[4 * (row * dst_stride + col)];
  vp9_predict_intra_block(xd, b_width_log2_lookup[plane_bsize], tx_size,
                          args->mode, x->skip_encode ? p->src.buf : pd->dst.buf,
                          x->skip_encode ? src_stride : dst_stride, pd->dst.buf,
                          dst_stride, col, row, plane);
  if (plane == 0) {
    int64_t this_sse = INT64_MAX;
    block_yrd(cpi, x, &this_rdc, &args->skippable, &this_sse, bsize_tx,
              (((tx_size) < (((TX_SIZE)2))) ? (tx_size) : (((TX_SIZE)2))));
  } else {
    unsigned int var = 0;
    unsigned int sse = 0;
    model_rd_for_sb_uv(cpi, plane_bsize, x, xd, &this_rdc, &var, &sse, plane,
                       plane);
  }
  p->src.buf = src_buf_base;
  pd->dst.buf = dst_buf_base;
  args->rdc->rate += this_rdc.rate;
  args->rdc->dist += this_rdc.dist;
}
static const THR_MODES mode_idx[4 - 1][4] = {
  { THR_DC, THR_V_PRED, THR_H_PRED, THR_TM },
  { THR_NEARESTMV, THR_NEARMV, THR_ZEROMV, THR_NEWMV },
  { THR_NEARESTG, THR_NEARG, THR_ZEROG, THR_NEWG },
};
static const PREDICTION_MODE intra_mode_list[] = { 0, 1, 2,
                                                   9 };

static int mode_offset(const PREDICTION_MODE mode) {
  if (mode >= 10) {
    return ((mode)-10);
  } else {
    switch (mode) {
      case 0: return 0;
      case 1: return 1;
      case 2: return 2;
      case 9: return 3;
      default: return -1;
    }
  }
}

static __forceinline void update_thresh_freq_fact(
    VP9_COMP *cpi, TileDataEnc *tile_data, int source_variance,
    BLOCK_SIZE bsize, MV_REFERENCE_FRAME ref_frame, THR_MODES best_mode_idx,
    PREDICTION_MODE mode) {
  THR_MODES thr_mode_idx = mode_idx[ref_frame][mode_offset(mode)];
  int *freq_fact = &tile_data->thresh_freq_fact[bsize][thr_mode_idx];
  if (thr_mode_idx == best_mode_idx)
    *freq_fact -= (*freq_fact >> 4);
  else if (cpi->sf.limit_newmv_early_exit && mode == 13 &&
           ref_frame == 1 && source_variance < 5) {
    *freq_fact = (((*freq_fact + 1) < (32)) ? (*freq_fact + 1) : (32));
  } else {
    *freq_fact = (((*freq_fact + 1) < (cpi->sf.adaptive_rd_thresh * 64)) ? (*freq_fact + 1) : (cpi->sf.adaptive_rd_thresh * 64))
                                                                        ;
  }
}

static void init_ref_frame_cost(VP9_COMMON *const cm, MACROBLOCKD *const xd,
                                int ref_frame_cost[4]) {
  vpx_prob intra_inter_p = vp9_get_intra_inter_prob(cm, xd);
  vpx_prob ref_single_p1 = vp9_get_pred_prob_single_ref_p1(cm, xd);
  vpx_prob ref_single_p2 = vp9_get_pred_prob_single_ref_p2(cm, xd);
  ref_frame_cost[0] = (vp9_prob_cost[(0) ? 256 - (intra_inter_p) : (intra_inter_p)]);
  ref_frame_cost[1] = ref_frame_cost[2] =
      ref_frame_cost[3] = (vp9_prob_cost[(1) ? 256 - (intra_inter_p) : (intra_inter_p)]);
  ref_frame_cost[1] += (vp9_prob_cost[(0) ? 256 - (ref_single_p1) : (ref_single_p1)]);
  ref_frame_cost[2] += (vp9_prob_cost[(1) ? 256 - (ref_single_p1) : (ref_single_p1)]);
  ref_frame_cost[3] += (vp9_prob_cost[(1) ? 256 - (ref_single_p1) : (ref_single_p1)]);
  ref_frame_cost[2] += (vp9_prob_cost[(0) ? 256 - (ref_single_p2) : (ref_single_p2)]);
  ref_frame_cost[3] += (vp9_prob_cost[(1) ? 256 - (ref_single_p2) : (ref_single_p2)]);
}
typedef struct {
  MV_REFERENCE_FRAME ref_frame;
  PREDICTION_MODE pred_mode;
} REF_MODE;
static const REF_MODE ref_mode_set[8] = {
  { 1, 12 }, { 1, 10 },
  { 2, 12 }, { 1, 11 },
  { 1, 13 }, { 2, 10 },
  { 2, 11 }, { 2, 13 }
};
static const REF_MODE ref_mode_set_svc[8] = {
  { 1, 12 }, { 2, 12 },
  { 1, 10 }, { 1, 11 },
  { 2, 10 }, { 2, 11 },
  { 1, 13 }, { 2, 13 }
};

static int set_intra_cost_penalty(const VP9_COMP *const cpi, BLOCK_SIZE bsize) {
  const VP9_COMMON *const cm = &cpi->common;
  int reduction_fac =
      (bsize <= 6) ? ((bsize <= 3) ? 4 : 2) : 0;
  if (cpi->noise_estimate.enabled && cpi->noise_estimate.level == kHigh)
    reduction_fac = 0;
  return vp9_get_intra_cost_penalty(cm->base_qindex, cm->y_dc_delta_q,
                                    cm->bit_depth) >>
         reduction_fac;
}

static __forceinline void find_predictors(
    VP9_COMP *cpi, MACROBLOCK *x, MV_REFERENCE_FRAME ref_frame,
    int_mv frame_mv[14][4],
    int const_motion[4], int *ref_frame_skip_mask,
    const int flag_list[4], TileDataEnc *tile_data, int mi_row, int mi_col,
    struct buf_2d yv12_mb[4][3], BLOCK_SIZE bsize,
    int force_skip_low_temp_var) {
  VP9_COMMON *const cm = &cpi->common;
  MACROBLOCKD *const xd = &x->e_mbd;
  const YV12_BUFFER_CONFIG *yv12 = get_ref_frame_buffer(cpi, ref_frame);
  TileInfo *const tile_info = &tile_data->tile_info;
  x->pred_mv_sad[ref_frame] = INT_MAX;
  frame_mv[13][ref_frame].as_int = 0x80008000;
  frame_mv[12][ref_frame].as_int = 0;
  if ((cpi->ref_frame_flags & flag_list[ref_frame]) && (yv12 != NULL)) {
    int_mv *const candidates = x->mbmi_ext->ref_mvs[ref_frame];
    const struct scale_factors *const sf = &cm->frame_refs[ref_frame - 1].sf;
    vp9_setup_pred_block(xd, yv12_mb[ref_frame], yv12, mi_row, mi_col, sf, sf);
    if (cm->use_prev_frame_mvs) {
      vp9_find_mv_refs(cm, xd, xd->mi[0], ref_frame, candidates, mi_row, mi_col,
                       x->mbmi_ext->mode_context);
    } else {
      const_motion[ref_frame] =
          mv_refs_rt(cpi, cm, x, xd, tile_info, xd->mi[0], ref_frame,
                     candidates, &frame_mv[13][ref_frame], mi_row, mi_col,
                     (int)(cpi->svc.use_base_mv && cpi->svc.spatial_layer_id));
    }
    vp9_find_best_ref_mvs(xd, cm->allow_high_precision_mv, candidates,
                          &frame_mv[10][ref_frame],
                          &frame_mv[11][ref_frame]);
    if (!vp9_is_scaled(sf) && bsize >= 3 &&
        !(force_skip_low_temp_var && ref_frame == 2)) {
      vp9_mv_pred(cpi, x, yv12_mb[ref_frame][0].buf, yv12->y_stride, ref_frame,
                  bsize);
    }
  } else {
    *ref_frame_skip_mask |= (1 << ref_frame);
  }
}

static void vp9_NEWMV_diff_bias(const NOISE_ESTIMATE *ne, MACROBLOCKD *xd,
                                PREDICTION_MODE this_mode, RD_COST *this_rdc,
                                BLOCK_SIZE bsize, int mv_row, int mv_col,
                                int is_last_frame) {
  if (this_mode == 13) {
    int al_mv_average_row;
    int al_mv_average_col;
    int left_row, left_col;
    int row_diff, col_diff;
    int above_mv_valid = 0;
    int left_mv_valid = 0;
    int above_row = 0;
    int above_col = 0;
    if (xd->above_mi) {
      above_mv_valid = xd->above_mi->mv[0].as_int != 0x80008000;
      above_row = xd->above_mi->mv[0].as_mv.row;
      above_col = xd->above_mi->mv[0].as_mv.col;
    }
    if (xd->left_mi) {
      left_mv_valid = xd->left_mi->mv[0].as_int != 0x80008000;
      left_row = xd->left_mi->mv[0].as_mv.row;
      left_col = xd->left_mi->mv[0].as_mv.col;
    }
    if (above_mv_valid && left_mv_valid) {
      al_mv_average_row = (above_row + left_row + 1) >> 1;
      al_mv_average_col = (above_col + left_col + 1) >> 1;
    } else if (above_mv_valid) {
      al_mv_average_row = above_row;
      al_mv_average_col = above_col;
    } else if (left_mv_valid) {
      al_mv_average_row = left_row;
      al_mv_average_col = left_col;
    } else {
      al_mv_average_row = al_mv_average_col = 0;
    }
    row_diff = (al_mv_average_row - mv_row);
    col_diff = (al_mv_average_col - mv_col);
    if (row_diff > 48 || row_diff < -48 || col_diff > 48 || col_diff < -48) {
      if (bsize > 9)
        this_rdc->rdcost = this_rdc->rdcost << 1;
      else
        this_rdc->rdcost = 3 * this_rdc->rdcost >> 1;
    }
  }
  if (ne->enabled && ne->level >= kMedium && bsize >= 9 &&
      is_last_frame && mv_row < 8 && mv_row > -8 && mv_col < 8 && mv_col > -8) {
    this_rdc->rdcost = 7 * this_rdc->rdcost >> 3;
  }
}

static __forceinline int get_force_skip_low_temp_var(uint8_t *variance_low, int mi_row,
                                              int mi_col, BLOCK_SIZE bsize) {
  const int i = (mi_row & 0x7) >> 1;
  const int j = (mi_col & 0x7) >> 1;
  int force_skip_low_temp_var = 0;
  if (bsize == 12) {
    force_skip_low_temp_var = variance_low[0];
  } else if (bsize == 11) {
    if (!(mi_col & 0x7) && !(mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[1];
    } else if (!(mi_col & 0x7) && (mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[2];
    }
  } else if (bsize == 10) {
    if (!(mi_col & 0x7) && !(mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[3];
    } else if ((mi_col & 0x7) && !(mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[4];
    }
  } else if (bsize == 9) {
    if (!(mi_col & 0x7) && !(mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[5];
    } else if ((mi_col & 0x7) && !(mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[6];
    } else if (!(mi_col & 0x7) && (mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[7];
    } else if ((mi_col & 0x7) && (mi_row & 0x7)) {
      force_skip_low_temp_var = variance_low[8];
    }
  } else if (bsize == 6) {
    force_skip_low_temp_var = variance_low[pos_shift_16x16[i][j]];
  } else if (bsize == 8) {
    const int j2 = ((mi_col + 2) & 0x7) >> 1;
    force_skip_low_temp_var = variance_low[pos_shift_16x16[i][j]] &&
                              variance_low[pos_shift_16x16[i][j2]];
  } else if (bsize == 7) {
    const int i2 = ((mi_row + 2) & 0x7) >> 1;
    force_skip_low_temp_var = variance_low[pos_shift_16x16[i][j]] &&
                              variance_low[pos_shift_16x16[i2][j]];
  }
  return force_skip_low_temp_var;
}

// 0x0000000144500C10
void vp9_pick_inter_mode(VP9_COMP *cpi, MACROBLOCK *x, TileDataEnc *tile_data,
                         int mi_row, int mi_col, RD_COST *rd_cost,
                         BLOCK_SIZE bsize, PICK_MODE_CONTEXT *ctx) {
  VP9_COMMON *const cm = &cpi->common;
  SPEED_FEATURES *const sf = &cpi->sf;
  const SVC *const svc = &cpi->svc;
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  struct macroblockd_plane *const pd = &xd->plane[0];
  PREDICTION_MODE best_mode = 12;
  MV_REFERENCE_FRAME ref_frame, best_ref_frame = 1;
  MV_REFERENCE_FRAME usable_ref_frame;
  TX_SIZE best_tx_size = ((TX_SIZE)4);
  INTERP_FILTER best_pred_filter = 0;
  int_mv frame_mv[14][4];
  struct buf_2d yv12_mb[4][3];
  static const int flag_list[4] = { 0, VP9_LAST_FLAG, VP9_GOLD_FLAG,
                                    VP9_ALT_FLAG };
  RD_COST this_rdc, best_rdc;
  uint8_t skip_txfm = 0, best_mode_skip_txfm = 0;
  unsigned int var_y = UINT_MAX;
  unsigned int sse_y = UINT_MAX;
  const int intra_cost_penalty = set_intra_cost_penalty(cpi, bsize);
  int64_t inter_mode_thresh =
      ((((((int64_t)intra_cost_penalty) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (0 << x->rddiv));
  const int *const rd_threshes = cpi->rd.threshes[mi->segment_id][bsize];
  const int *const rd_thresh_freq_fact = tile_data->thresh_freq_fact[bsize];
  INTERP_FILTER filter_ref;
  const int bsl = mi_width_log2_lookup[bsize];
  const int pred_filter_search =
      cm->interp_filter == 4
          ? (((mi_row + mi_col) >> bsl) +
             get_chessboard_index(cm->current_video_frame)) &
                0x1
          : 0;
  int const_motion[4] = { 0 };
  const int bh = num_4x4_blocks_high_lookup[bsize] << 2;
  const int bw = num_4x4_blocks_wide_lookup[bsize] << 2;
  PRED_BUFFER tmp[4];
  __declspec(align(16)) uint8_t pred_buf[3 * 64 * 64];
  struct buf_2d orig_dst = pd->dst;
  PRED_BUFFER *best_pred = NULL;
  PRED_BUFFER *this_mode_pred = NULL;
  const int pixels_in_block = bh * bw;
  int reuse_inter_pred = cpi->sf.reuse_inter_pred_sby && ctx->pred_pixel_ready;
  int ref_frame_skip_mask = 0;
  int idx;
  int best_pred_sad = INT_MAX;
  int best_early_term = 0;
  int ref_frame_cost[4];
  int svc_force_zero_mode[3] = { 0 };
  int perform_intra_pred = 1;
  int use_golden_nonzeromv = 1;
  int force_skip_low_temp_var = 0;
  init_ref_frame_cost(cm, xd, ref_frame_cost);
  if (reuse_inter_pred) {
    int i;
    for (i = 0; i < 3; i++) {
      tmp[i].data = &pred_buf[pixels_in_block * i];
      tmp[i].stride = bw;
      tmp[i].in_use = 0;
    }
    tmp[3].data = pd->dst.buf;
    tmp[3].stride = pd->dst.stride;
    tmp[3].in_use = 0;
  }
  x->skip_encode = cpi->sf.skip_encode_frame && x->q_index < 115;
  x->skip = 0;
  if (xd->above_mi && is_inter_block(xd->above_mi))
    filter_ref = xd->above_mi->interp_filter;
  else if (xd->left_mi && is_inter_block(xd->left_mi))
    filter_ref = xd->left_mi->interp_filter;
  else
    filter_ref = cm->interp_filter;
  vp9_rd_cost_reset(&best_rdc);
  vp9_rd_cost_reset(rd_cost);
  mi->sb_type = bsize;
  mi->ref_frame[0] = -1;
  mi->ref_frame[1] = -1;
  mi->tx_size =
      (((max_txsize_lookup[bsize]) < (tx_mode_to_biggest_tx_size[cm->tx_mode])) ? (max_txsize_lookup[bsize]) : (tx_mode_to_biggest_tx_size[cm->tx_mode]));
  if (sf->short_circuit_flat_blocks || sf->limit_newmv_early_exit) {
      x->source_variance =
          vp9_get_sby_perpixel_variance(cpi, &x->plane[0].src, bsize);
  }
  if (cpi->rc.frames_since_golden == 0 && !cpi->use_svc) {
    usable_ref_frame = 1;
  } else {
    usable_ref_frame = 2;
  }
  if (cpi->use_svc && svc->force_zero_mode_spatial_ref &&
      cpi->svc.spatial_layer_id > 0) {
    if (cpi->ref_frame_flags & flag_list[1]) {
      struct scale_factors *const sf = &cm->frame_refs[1 - 1].sf;
      if (vp9_is_scaled(sf)) svc_force_zero_mode[1 - 1] = 1;
    }
    if (cpi->ref_frame_flags & flag_list[2]) {
      struct scale_factors *const sf = &cm->frame_refs[2 - 1].sf;
      if (vp9_is_scaled(sf)) svc_force_zero_mode[2 - 1] = 1;
    }
  }
  if (cpi->sf.short_circuit_low_temp_var) {
    force_skip_low_temp_var =
        get_force_skip_low_temp_var(&x->variance_low[0], mi_row, mi_col, bsize);
  }
  if (!((cpi->ref_frame_flags & flag_list[2]) &&
        !svc_force_zero_mode[2 - 1] && !force_skip_low_temp_var))
    use_golden_nonzeromv = 0;
  for (ref_frame = 1; ref_frame <= usable_ref_frame; ++ref_frame) {
    find_predictors(cpi, x, ref_frame, frame_mv, const_motion,
                    &ref_frame_skip_mask, flag_list, tile_data, mi_row, mi_col,
                    yv12_mb, bsize, force_skip_low_temp_var);
  }
  for (idx = 0; idx < 8; ++idx) {
    int rate_mv = 0;
    int mode_rd_thresh;
    int mode_index;
    int i;
    int64_t this_sse;
    int is_skippable;
    int this_early_term = 0;
    PREDICTION_MODE this_mode = ref_mode_set[idx].pred_mode;
    if (cpi->use_svc) this_mode = ref_mode_set_svc[idx].pred_mode;
    if (sf->short_circuit_flat_blocks && x->source_variance == 0 &&
        this_mode != 10) {
      continue;
    }
    if (!(cpi->sf.inter_mode_mask[bsize] & (1 << this_mode))) continue;
    ref_frame = ref_mode_set[idx].ref_frame;
    if (cpi->use_svc) {
      ref_frame = ref_mode_set_svc[idx].ref_frame;
    }
    if (!(cpi->ref_frame_flags & flag_list[ref_frame])) continue;
    if (const_motion[ref_frame] && this_mode == 11) continue;
    if (force_skip_low_temp_var && ref_frame == 2 &&
        frame_mv[this_mode][ref_frame].as_int != 0) {
      continue;
    }
    if (cpi->sf.short_circuit_low_temp_var == 2 && force_skip_low_temp_var &&
        ref_frame == 1 && this_mode == 13) {
      continue;
    }
    if (cpi->use_svc) {
      if (svc_force_zero_mode[ref_frame - 1] &&
          frame_mv[this_mode][ref_frame].as_int != 0)
        continue;
    }
    if (!force_skip_low_temp_var &&
        !(frame_mv[this_mode][ref_frame].as_int == 0 &&
          ref_frame == 1)) {
      i = (ref_frame == 1) ? 2 : 1;
      if ((cpi->ref_frame_flags & flag_list[i]) && sf->reference_masking)
        if (x->pred_mv_sad[ref_frame] > (x->pred_mv_sad[i] << 1))
          ref_frame_skip_mask |= (1 << ref_frame);
    }
    if (ref_frame_skip_mask & (1 << ref_frame)) continue;
    for (i = 0; i < 3; i++)
      xd->plane[i].pre[0] = yv12_mb[ref_frame][i];
    mi->ref_frame[0] = ref_frame;
    set_ref_ptrs(cm, xd, ref_frame, -1);
    mode_index = mode_idx[ref_frame][((this_mode)-10)];
    mode_rd_thresh = best_mode_skip_txfm ? rd_threshes[mode_index] << 1
                                         : rd_threshes[mode_index];
    if (cpi->sf.bias_golden && ref_frame == 2 &&
        cpi->rc.frames_since_golden > 4)
      mode_rd_thresh = mode_rd_thresh << 3;
    if (rd_less_than_thresh(best_rdc.rdcost, mode_rd_thresh,
                            rd_thresh_freq_fact[mode_index]))
      continue;
    if (this_mode == 13) {
      if (ref_frame > 1 && !cpi->use_svc &&
          cpi->oxcf.rc_mode == VPX_CBR) {
        int tmp_sad;
        uint32_t dis;
        int cost_list[5];
        if (bsize < 6) continue;
        tmp_sad = vp9_int_pro_motion_estimation(cpi, x, bsize, mi_row, mi_col);
        if (tmp_sad > x->pred_mv_sad[1]) continue;
        if (tmp_sad + (num_pels_log2_lookup[bsize] << 4) > best_pred_sad)
          continue;
        frame_mv[13][ref_frame].as_int = mi->mv[0].as_int;
        rate_mv = vp9_mv_bit_cost(&frame_mv[13][ref_frame].as_mv,
                                  &x->mbmi_ext->ref_mvs[ref_frame][0].as_mv,
                                  x->nmvjointcost, x->mvcost, 108);
        frame_mv[13][ref_frame].as_mv.row >>= 3;
        frame_mv[13][ref_frame].as_mv.col >>= 3;
        cpi->find_fractional_mv_step(
            x, &frame_mv[13][ref_frame].as_mv,
            &x->mbmi_ext->ref_mvs[ref_frame][0].as_mv,
            cpi->common.allow_high_precision_mv, x->errorperbit,
            &cpi->fn_ptr[bsize], cpi->sf.mv.subpel_force_stop,
            cpi->sf.mv.subpel_iters_per_step, cond_cost_list(cpi, cost_list),
            x->nmvjointcost, x->mvcost, &dis, &x->pred_sse[ref_frame], NULL, 0,
            0);
      } else if (svc->use_base_mv && svc->spatial_layer_id) {
        if (frame_mv[13][ref_frame].as_int != 0x80008000) {
          const int pre_stride = xd->plane[0].pre[0].stride;
          int base_mv_sad = INT_MAX;
          const float base_mv_bias = sf->base_mv_aggressive ? 1.5f : 1.0f;
          const uint8_t *const pre_buf =
              xd->plane[0].pre[0].buf +
              (frame_mv[13][ref_frame].as_mv.row >> 3) * pre_stride +
              (frame_mv[13][ref_frame].as_mv.col >> 3);
          base_mv_sad = cpi->fn_ptr[bsize].sdf(
              x->plane[0].src.buf, x->plane[0].src.stride, pre_buf, pre_stride);
          if (base_mv_sad < (int)(base_mv_bias * x->pred_mv_sad[ref_frame])) {
            if (!combined_motion_search(cpi, x, bsize, mi_row, mi_col,
                                        &frame_mv[13][ref_frame], &rate_mv,
                                        best_rdc.rdcost, 1)) {
              continue;
            }
          } else if (!combined_motion_search(cpi, x, bsize, mi_row, mi_col,
                                             &frame_mv[13][ref_frame],
                                             &rate_mv, best_rdc.rdcost, 0)) {
            continue;
          }
        } else if (!combined_motion_search(cpi, x, bsize, mi_row, mi_col,
                                           &frame_mv[13][ref_frame],
                                           &rate_mv, best_rdc.rdcost, 0)) {
          continue;
        }
      } else if (!combined_motion_search(cpi, x, bsize, mi_row, mi_col,
                                         &frame_mv[13][ref_frame], &rate_mv,
                                         best_rdc.rdcost, 0)) {
        continue;
      }
    }
    if (use_golden_nonzeromv && this_mode == 13 && ref_frame == 1 &&
        frame_mv[13][1].as_int != 0x80008000) {
      const int pre_stride = xd->plane[0].pre[0].stride;
      const uint8_t *const pre_buf =
          xd->plane[0].pre[0].buf +
          (frame_mv[13][1].as_mv.row >> 3) * pre_stride +
          (frame_mv[13][1].as_mv.col >> 3);
      best_pred_sad = cpi->fn_ptr[bsize].sdf(
          x->plane[0].src.buf, x->plane[0].src.stride, pre_buf, pre_stride);
      x->pred_mv_sad[1] = best_pred_sad;
    }
    if (this_mode != 10 &&
        frame_mv[this_mode][ref_frame].as_int ==
            frame_mv[10][ref_frame].as_int)
      continue;
    mi->mode = this_mode;
    mi->mv[0].as_int = frame_mv[this_mode][ref_frame].as_int;
    if (reuse_inter_pred) {
      if (!this_mode_pred) {
        this_mode_pred = &tmp[3];
      } else {
        this_mode_pred = &tmp[get_pred_buffer(tmp, 3)];
        pd->dst.buf = this_mode_pred->data;
        pd->dst.stride = bw;
      }
    }
    if ((this_mode == 13 || filter_ref == 4) &&
        pred_filter_search &&
        (ref_frame == 1 ||
         (ref_frame == 2 &&
          (cpi->use_svc || cpi->oxcf.rc_mode == VPX_VBR))) &&
        (((mi->mv[0].as_mv.row | mi->mv[0].as_mv.col) & 0x07) != 0)) {
      int pf_rate[3];
      int64_t pf_dist[3];
      unsigned int pf_var[3];
      unsigned int pf_sse[3];
      TX_SIZE pf_tx_size[3];
      int64_t best_cost = INT64_MAX;
      INTERP_FILTER best_filter = 4, filter;
      PRED_BUFFER *current_pred = this_mode_pred;
      for (filter = 0; filter <= 1; ++filter) {
        int64_t cost;
        mi->interp_filter = filter;
        vp9_build_inter_predictors_sby(xd, mi_row, mi_col, bsize);
        model_rd_for_sb_y(cpi, bsize, x, xd, &pf_rate[filter], &pf_dist[filter],
                          &pf_var[filter], &pf_sse[filter]);
        pf_rate[filter] += vp9_get_switchable_rate(cpi, xd);
        cost = ((((((int64_t)pf_rate[filter]) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (pf_dist[filter] << x->rddiv));
        pf_tx_size[filter] = mi->tx_size;
        if (cost < best_cost) {
          best_filter = filter;
          best_cost = cost;
          skip_txfm = x->skip_txfm[0];
          if (reuse_inter_pred) {
            if (this_mode_pred != current_pred) {
              free_pred_buffer(this_mode_pred);
              this_mode_pred = current_pred;
            }
            current_pred = &tmp[get_pred_buffer(tmp, 3)];
            pd->dst.buf = current_pred->data;
            pd->dst.stride = bw;
          }
        }
      }
      if (reuse_inter_pred && this_mode_pred != current_pred)
        free_pred_buffer(current_pred);
      mi->interp_filter = best_filter;
      mi->tx_size = pf_tx_size[best_filter];
      this_rdc.rate = pf_rate[best_filter];
      this_rdc.dist = pf_dist[best_filter];
      var_y = pf_var[best_filter];
      sse_y = pf_sse[best_filter];
      x->skip_txfm[0] = skip_txfm;
      if (reuse_inter_pred) {
        pd->dst.buf = this_mode_pred->data;
        pd->dst.stride = this_mode_pred->stride;
      }
    } else {
      const int large_block =
          x->sb_is_skin ? bsize > 9 : bsize >= 9;
      mi->interp_filter = (filter_ref == 4) ? 0 : filter_ref;
      vp9_build_inter_predictors_sby(xd, mi_row, mi_col, bsize);
      if (cpi->oxcf.rc_mode == VPX_CBR && large_block &&
          !cyclic_refresh_segment_id_boosted(xd->mi[0]->segment_id) &&
          cm->base_qindex) {
        model_rd_for_sb_y_large(cpi, bsize, x, xd, &this_rdc.rate,
                                &this_rdc.dist, &var_y, &sse_y, mi_row, mi_col,
                                &this_early_term);
      } else {
        model_rd_for_sb_y(cpi, bsize, x, xd, &this_rdc.rate, &this_rdc.dist,
                          &var_y, &sse_y);
      }
    }
    if (!this_early_term) {
      this_sse = (int64_t)sse_y;
      block_yrd(cpi, x, &this_rdc, &is_skippable, &this_sse, bsize,
                (((mi->tx_size) < (((TX_SIZE)2))) ? (mi->tx_size) : (((TX_SIZE)2))));
      x->skip_txfm[0] = is_skippable;
      if (is_skippable) {
        this_rdc.rate = (vp9_prob_cost[(1) ? 256 - (vp9_get_skip_prob(cm, xd)) : (vp9_get_skip_prob(cm, xd))]);
      } else {
        if (((((((int64_t)this_rdc.rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (this_rdc.dist << x->rddiv)) <
            ((((((int64_t)0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (this_sse << x->rddiv))) {
          this_rdc.rate += (vp9_prob_cost[(0) ? 256 - (vp9_get_skip_prob(cm, xd)) : (vp9_get_skip_prob(cm, xd))]);
        } else {
          this_rdc.rate = (vp9_prob_cost[(1) ? 256 - (vp9_get_skip_prob(cm, xd)) : (vp9_get_skip_prob(cm, xd))]);
          this_rdc.dist = this_sse;
          x->skip_txfm[0] = 1;
        }
      }
      if (cm->interp_filter == 4) {
        if ((mi->mv[0].as_mv.row | mi->mv[0].as_mv.col) & 0x07)
          this_rdc.rate += vp9_get_switchable_rate(cpi, xd);
      }
    } else {
      this_rdc.rate += cm->interp_filter == 4
                           ? vp9_get_switchable_rate(cpi, xd)
                           : 0;
      this_rdc.rate += (vp9_prob_cost[(1) ? 256 - (vp9_get_skip_prob(cm, xd)) : (vp9_get_skip_prob(cm, xd))]);
    }
    if (x->color_sensitivity[0] || x->color_sensitivity[1]) {
      RD_COST rdc_uv;
      const BLOCK_SIZE uv_bsize = get_plane_block_size(bsize, &xd->plane[1]);
      if (x->color_sensitivity[0])
        vp9_build_inter_predictors_sbp(xd, mi_row, mi_col, bsize, 1);
      if (x->color_sensitivity[1])
        vp9_build_inter_predictors_sbp(xd, mi_row, mi_col, bsize, 2);
      model_rd_for_sb_uv(cpi, uv_bsize, x, xd, &rdc_uv, &var_y, &sse_y, 1, 2);
      this_rdc.rate += rdc_uv.rate;
      this_rdc.dist += rdc_uv.dist;
    }
    this_rdc.rate += rate_mv;
    this_rdc.rate +=
        cpi->inter_mode_cost[x->mbmi_ext->mode_context[ref_frame]][((this_mode)-10)
                      ];
    this_rdc.rate += ref_frame_cost[ref_frame];
    this_rdc.rdcost = ((((((int64_t)this_rdc.rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (this_rdc.dist << x->rddiv));
    if (cpi->oxcf.rc_mode == VPX_CBR && cpi->oxcf.speed >= 5 &&
        cpi->oxcf.content != VP9E_CONTENT_SCREEN) {
      vp9_NEWMV_diff_bias(&cpi->noise_estimate, xd, this_mode, &this_rdc, bsize,
                          frame_mv[this_mode][ref_frame].as_mv.row,
                          frame_mv[this_mode][ref_frame].as_mv.col,
                          ref_frame == 1);
    }
    if (cpi->allow_encode_breakout) {
      encode_breakout_test(cpi, x, bsize, mi_row, mi_col, ref_frame, this_mode,
                           var_y, sse_y, yv12_mb, &this_rdc.rate,
                           &this_rdc.dist);
      if (x->skip) {
        this_rdc.rate += rate_mv;
        this_rdc.rdcost =
            ((((((int64_t)this_rdc.rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (this_rdc.dist << x->rddiv));
      }
    }
    (void)ctx;
    if (this_rdc.rdcost < best_rdc.rdcost || x->skip) {
      best_rdc = this_rdc;
      best_mode = this_mode;
      best_pred_filter = mi->interp_filter;
      best_tx_size = mi->tx_size;
      best_ref_frame = ref_frame;
      best_mode_skip_txfm = x->skip_txfm[0];
      best_early_term = this_early_term;
      if (reuse_inter_pred) {
        free_pred_buffer(best_pred);
        best_pred = this_mode_pred;
      }
    } else {
      if (reuse_inter_pred) free_pred_buffer(this_mode_pred);
    }
    if (x->skip) break;
    if (best_early_term && idx > 0) {
      x->skip = 1;
      break;
    }
  }
  mi->mode = best_mode;
  mi->interp_filter = best_pred_filter;
  mi->tx_size = best_tx_size;
  mi->ref_frame[0] = best_ref_frame;
  mi->mv[0].as_int = frame_mv[best_mode][best_ref_frame].as_int;
  xd->mi[0]->bmi[0].as_mv[0].as_int = mi->mv[0].as_int;
  x->skip_txfm[0] = best_mode_skip_txfm;
  if (cpi->svc.spatial_layer_id) {
    perform_intra_pred =
        cpi->svc.layer_context[cpi->svc.temporal_layer_id].is_key_frame ||
        !(cpi->ref_frame_flags & flag_list[2]) ||
        (!cpi->svc.layer_context[cpi->svc.temporal_layer_id].is_key_frame &&
         svc_force_zero_mode[best_ref_frame - 1]);
    inter_mode_thresh = (inter_mode_thresh << 1) + inter_mode_thresh;
  }
  if ((!force_skip_low_temp_var || bsize < 9) && perform_intra_pred &&
      (best_rdc.rdcost == INT64_MAX ||
       (!x->skip && best_rdc.rdcost > inter_mode_thresh &&
        bsize <= cpi->sf.max_intra_bsize))) {
    struct estimate_block_intra_args args = { cpi, x, 0, 1, 0 };
    int i;
    TX_SIZE best_intra_tx_size = ((TX_SIZE)4);
    TX_SIZE intra_tx_size =
        (((max_txsize_lookup[bsize]) < (tx_mode_to_biggest_tx_size[cpi->common.tx_mode])) ? (max_txsize_lookup[bsize]) : (tx_mode_to_biggest_tx_size[cpi->common.tx_mode]))
                                                               ;
    if (cpi->oxcf.content != VP9E_CONTENT_SCREEN && intra_tx_size > ((TX_SIZE)2))
      intra_tx_size = ((TX_SIZE)2);
    if (reuse_inter_pred && best_pred != NULL) {
      if (best_pred->data == orig_dst.buf) {
        this_mode_pred = &tmp[get_pred_buffer(tmp, 3)];
        vpx_convolve_copy(best_pred->data, best_pred->stride,
                          this_mode_pred->data, this_mode_pred->stride, NULL, 0,
                          NULL, 0, bw, bh);
        best_pred = this_mode_pred;
      }
    }
    pd->dst = orig_dst;
    for (i = 0; i < 4; ++i) {
      const PREDICTION_MODE this_mode = intra_mode_list[i];
      THR_MODES mode_index = mode_idx[0][mode_offset(this_mode)];
      int mode_rd_thresh = rd_threshes[mode_index];
      if (sf->short_circuit_flat_blocks && x->source_variance == 0 &&
          this_mode != 0) {
        continue;
      }
      if (!((1 << this_mode) & cpi->sf.intra_y_mode_bsize_mask[bsize]))
        continue;
      if (rd_less_than_thresh(best_rdc.rdcost, mode_rd_thresh,
                              rd_thresh_freq_fact[mode_index]))
        continue;
      mi->mode = this_mode;
      mi->ref_frame[0] = 0;
      this_rdc.dist = this_rdc.rate = 0;
      args.mode = this_mode;
      args.skippable = 1;
      args.rdc = &this_rdc;
      mi->tx_size = intra_tx_size;
      vp9_foreach_transformed_block_in_plane(xd, bsize, 0, estimate_block_intra,
                                             &args);
      if (args.skippable) {
        x->skip_txfm[0] = 1;
        this_rdc.rate = (vp9_prob_cost[(1) ? 256 - (vp9_get_skip_prob(&cpi->common, xd)) : (vp9_get_skip_prob(&cpi->common, xd))]);
      } else {
        x->skip_txfm[0] = 0;
        this_rdc.rate += (vp9_prob_cost[(0) ? 256 - (vp9_get_skip_prob(&cpi->common, xd)) : (vp9_get_skip_prob(&cpi->common, xd))]);
      }
      if (cpi->oxcf.content == VP9E_CONTENT_SCREEN) {
        if (x->color_sensitivity[0])
          vp9_foreach_transformed_block_in_plane(xd, bsize, 1,
                                                 estimate_block_intra, &args);
        if (x->color_sensitivity[1])
          vp9_foreach_transformed_block_in_plane(xd, bsize, 2,
                                                 estimate_block_intra, &args);
      }
      this_rdc.rate += cpi->mbmode_cost[this_mode];
      this_rdc.rate += ref_frame_cost[0];
      this_rdc.rate += intra_cost_penalty;
      this_rdc.rdcost =
          ((((((int64_t)this_rdc.rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (this_rdc.dist << x->rddiv));
      if (this_rdc.rdcost < best_rdc.rdcost) {
        best_rdc = this_rdc;
        best_mode = this_mode;
        best_intra_tx_size = mi->tx_size;
        best_ref_frame = 0;
        mi->uv_mode = this_mode;
        mi->mv[0].as_int = 0x80008000;
        best_mode_skip_txfm = x->skip_txfm[0];
      }
    }
    if (best_ref_frame != 0) {
      mi->tx_size = best_tx_size;
    } else {
      mi->tx_size = best_intra_tx_size;
    }
  }
  pd->dst = orig_dst;
  mi->mode = best_mode;
  mi->ref_frame[0] = best_ref_frame;
  x->skip_txfm[0] = best_mode_skip_txfm;
  if (!is_inter_block(mi)) {
    mi->interp_filter = 3;
  }
  if (reuse_inter_pred && best_pred != NULL) {
    if (best_pred->data != orig_dst.buf && is_inter_mode(mi->mode)) {
      vpx_convolve_copy(best_pred->data, best_pred->stride, pd->dst.buf,
                        pd->dst.stride, NULL, 0, NULL, 0, bw, bh);
    }
  }
  if (cpi->sf.adaptive_rd_thresh) {
    THR_MODES best_mode_idx = mode_idx[best_ref_frame][mode_offset(mi->mode)];
    if (best_ref_frame == 0) {
      int intra_modes = sizeof(intra_mode_list) / sizeof(PREDICTION_MODE);
      int i;
      for (i = 0; i < intra_modes; i++) {
        update_thresh_freq_fact(cpi, tile_data, x->source_variance, bsize,
                                0, best_mode_idx, intra_mode_list[i]);
      }
    } else {
      for (ref_frame = 1; ref_frame <= 2; ++ref_frame) {
        PREDICTION_MODE this_mode;
        if (best_ref_frame != ref_frame) continue;
        for (this_mode = 10; this_mode <= 13; ++this_mode) {
          update_thresh_freq_fact(cpi, tile_data, x->source_variance, bsize,
                                  ref_frame, best_mode_idx, this_mode);
        }
      }
    }
  }
  *rd_cost = best_rdc;
}
