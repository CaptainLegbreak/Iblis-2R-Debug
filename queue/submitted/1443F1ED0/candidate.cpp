// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <errno.h>
#include <process.h>
#include <windows.h>
#include <limits.h>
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
  DCT_DCT = 0,
  ADST_DCT = 1,
  DCT_ADST = 2,
  ADST_ADST = 3,
  TX_TYPES = 4
} TX_TYPE;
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
typedef int64_t vp9_block_error_t(const tran_low_t *coeff, const tran_low_t *dqcoeff, intptr_t block_size, int64_t *ssz);
extern vp9_block_error_t *vp9_block_error;   // 0x000000014B8A0F10
// iblis: differs the library's own declaration
typedef void vpx_convolve_copy_t(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern vpx_convolve_copy_t *vpx_convolve_copy;   // 0x000000014B8A1198
// iblis: differs the library's own declaration
typedef uint64_t vpx_sum_squares_2d_i16_t(const int16_t *src, int stride, int size);
extern vpx_sum_squares_2d_i16_t *vpx_sum_squares_2d_i16;   // 0x000000014B8A1298
// iblis: differs the library's own declaration
typedef uint8_t vpx_prob;
__declspec(align(16)) extern const uint8_t vp9_pt_energy_class[12];
extern const uint8_t vp9_pt_energy_class[12];   // 0x0000000148A2EA80
// iblis: differs the library's own declaration
typedef unsigned int
    vp9_coeff_count[2][6][6][12];
struct VP9Common;
typedef vpx_prob vp9_coeff_probs_model[2][6][6]
                                      [3];
typedef unsigned int vp9_coeff_count_model
    [2][6][6][3 + 1];
typedef char ENTROPY_CONTEXT;

static __forceinline int combine_entropy_contexts(ENTROPY_CONTEXT a,
                                           ENTROPY_CONTEXT b) {
  return (a != 0) + (b != 0);
}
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
typedef int16_t InterpKernel[8];
typedef uint8_t INTERP_FILTER;
extern const InterpKernel *vp9_filter_kernels[4];   // 0x0000000149CB30E8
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
typedef void (*transform_1d)(const tran_low_t *, tran_low_t *);
void vp9_idct8x8_add(const tran_low_t *input, uint8_t *dest, int stride, int eob);   // 0x00000001443B82A0
// iblis: differs the library's own declaration
void vp9_idct16x16_add(const tran_low_t *input, uint8_t *dest, int stride, int eob);   // 0x00000001443B8320
// iblis: differs the library's own declaration
void vp9_idct32x32_add(const tran_low_t *input, uint8_t *dest, int stride, int eob);   // 0x00000001443B83A0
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
extern const uint8_t num_8x8_blocks_wide_lookup[13];   // 0x0000000148A32900
extern const uint8_t num_8x8_blocks_high_lookup[13];   // 0x0000000148A32910
extern const uint8_t num_4x4_blocks_high_lookup[13];   // 0x0000000148A32920
extern const uint8_t num_4x4_blocks_wide_lookup[13];   // 0x0000000148A32930
extern const uint8_t num_pels_log2_lookup[13];   // 0x0000000148A32950
extern const TX_SIZE max_txsize_lookup[13];   // 0x0000000148A32AA0
extern const BLOCK_SIZE txsize_to_bsize[((TX_SIZE)4)];   // 0x0000000148A32A64
extern const TX_SIZE tx_mode_to_biggest_tx_size[TX_MODES];   // 0x0000000148A32AB0
extern const BLOCK_SIZE ss_size_lookup[13][2][2];
typedef const BLOCK_SIZE ss_size_lookup_row[2][2];
extern ss_size_lookup_row ss_size_lookup[13];   // 0x0000000148A32AB8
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
void vp9_setup_scale_factors_for_frame(struct scale_factors *sf, int other_w, int other_h, int this_w, int this_h);   // 0x00000001443B88B0
// iblis: differs the library's own declaration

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

static __forceinline int segfeature_active(const struct segmentation *seg,
                                    int segment_id,
                                    SEG_LVL_FEATURES feature_id) {
  return seg->enabled && (seg->feature_mask[segment_id] & (1 << feature_id));
}

static __forceinline int get_segdata(const struct segmentation *seg, int segment_id,
                              SEG_LVL_FEATURES feature_id) {
  return seg->feature_data[segment_id][feature_id];
}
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

static __forceinline PREDICTION_MODE get_y_mode(const MODE_INFO *mi, int block) {
  return mi->sb_type < 3 ? mi->bmi[block].as_mode : mi->mode;
}

static __forceinline int is_inter_block(const MODE_INFO *mi) {
  return mi->ref_frame[0] > 0;
}

static __forceinline int has_second_ref(const MODE_INFO *mi) {
  return mi->ref_frame[1] > 0;
}
enum mv_precision { MV_PRECISION_Q3, MV_PRECISION_Q4 };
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

static __forceinline PLANE_TYPE get_plane_type(int plane) {
  return (PLANE_TYPE)(plane > 0);
}
extern const TX_TYPE intra_mode_to_tx_type_lookup[(9 + 1)];   // 0x0000000148A31B10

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

static __forceinline void clamp_mv2(MV *mv, const MACROBLOCKD *xd) {
  clamp_mv(mv, xd->mb_to_left_edge - ((160 - 4) << 3),
           xd->mb_to_right_edge + ((160 - 4) << 3),
           xd->mb_to_top_edge - ((160 - 4) << 3),
           xd->mb_to_bottom_edge + ((160 - 4) << 3));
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
int vp9_get_reference_mode_context(const VP9_COMMON *cm, const MACROBLOCKD *xd);   // 0x00000001443EEC10
// iblis: differs the library's own declaration

static __forceinline vpx_prob vp9_get_reference_mode_prob(const VP9_COMMON *cm,
                                                   const MACROBLOCKD *xd) {
  return cm->fc->comp_inter_prob[vp9_get_reference_mode_context(cm, xd)];
}
int vp9_get_pred_context_comp_ref_p(const VP9_COMMON *cm, const MACROBLOCKD *xd);   // 0x00000001443EEEF0
// iblis: differs the library's own declaration

static __forceinline vpx_prob vp9_get_pred_prob_comp_ref_p(const VP9_COMMON *cm,
                                                    const MACROBLOCKD *xd) {
  const int pred_context = vp9_get_pred_context_comp_ref_p(cm, xd);
  return cm->fc->comp_ref_prob[pred_context];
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

static __forceinline int get_tx_size_context(const MACROBLOCKD *xd) {
  const int max_tx_size = max_txsize_lookup[xd->mi[0]->sb_type];
  const MODE_INFO *const above_mi = xd->above_mi;
  const MODE_INFO *const left_mi = xd->left_mi;
  const int has_above = !!above_mi;
  const int has_left = !!left_mi;
  int above_ctx =
      (has_above && !above_mi->skip) ? (int)above_mi->tx_size : max_tx_size;
  int left_ctx =
      (has_left && !left_mi->skip) ? (int)left_mi->tx_size : max_tx_size;
  if (!has_left) left_ctx = above_ctx;
  if (!has_above) above_ctx = left_ctx;
  return (above_ctx + left_ctx) > max_tx_size;
}

#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_pred_common.h"
static __forceinline const vpx_prob *get_tx_probs(TX_SIZE max_tx_size, int ctx,
                                           const struct tx_probs *tx_probs) {
  switch (max_tx_size) {
    case ((TX_SIZE)1): return tx_probs->p8x8[ctx];
    case ((TX_SIZE)2): return tx_probs->p16x16[ctx];
    case ((TX_SIZE)3): return tx_probs->p32x32[ctx];
    default: assert(0 && "Invalid max_tx_size."); return NULL;
  }
}

static __forceinline const vpx_prob *get_tx_probs2(TX_SIZE max_tx_size,
                                            const MACROBLOCKD *xd,
                                            const struct tx_probs *tx_probs) {
  return get_tx_probs(max_tx_size, get_tx_size_context(xd), tx_probs);
}
void vp9_build_inter_predictors_sb(MACROBLOCKD *xd, int mi_row, int mi_col, BLOCK_SIZE bsize);   // 0x00000001443C5AE0
// iblis: differs the library's own declaration
void vp9_build_inter_predictor(const uint8_t *src, int src_stride, uint8_t *dst, int dst_stride, const MV *mv_q3, const struct scale_factors *sf, int w, int h, int do_avg, const InterpKernel *kernel, enum mv_precision precision, int x, int y);   // 0x00000001443C5B30
// iblis: differs the library's own declaration
void vp9_setup_pre_planes(MACROBLOCKD *xd, int idx, const YV12_BUFFER_CONFIG *src, int mi_row, int mi_col, const struct scale_factors *sf);   // 0x00000001443C5F80
typedef struct {
  const int16_t *scan;
  const int16_t *iscan;
  const int16_t *neighbors;
} scan_order;
extern const scan_order vp9_default_scan_orders[((TX_SIZE)4)];   // 0x0000000148A32B80
extern const scan_order vp9_scan_orders[((TX_SIZE)4)][TX_TYPES];
typedef const scan_order vp9_scan_orders_row[TX_TYPES];
extern vp9_scan_orders_row vp9_scan_orders[((TX_SIZE)4)];   // 0x0000000148A32BE0

static __forceinline int get_coef_context(const int16_t *neighbors,
                                   const uint8_t *token_cache, int c) {
  return (1 + token_cache[neighbors[2 * c + 0]] +
          token_cache[neighbors[2 * c + 1]]) >>
         1;
}

static __forceinline const scan_order *get_scan(const MACROBLOCKD *xd, TX_SIZE tx_size,
                                         PLANE_TYPE type, int block_idx) {
  const MODE_INFO *const mi = xd->mi[0];
  if (is_inter_block(mi) || type != PLANE_TYPE_Y || xd->lossless) {
    return &vp9_default_scan_orders[tx_size];
  } else {
    const PREDICTION_MODE mode = get_y_mode(mi, block_idx);
    return &vp9_scan_orders[tx_size][intra_mode_to_tx_type_lookup[mode]];
  }
}
extern const uint16_t vp9_prob_cost[256];   // 0x0000000148A48AC0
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
struct encode_b_args {
  MACROBLOCK *x;
  int enable_coeff_opt;
  ENTROPY_CONTEXT *ta;
  ENTROPY_CONTEXT *tl;
  int8_t *skip;
};
int vp9_optimize_b(MACROBLOCK *mb, int plane, int block, TX_SIZE tx_size, int ctx);   // 0x00000001444A4390
// iblis: differs the library's own declaration
void vp9_xform_quant_dc(MACROBLOCK *x, int plane, int block, int row, int col, BLOCK_SIZE plane_bsize, TX_SIZE tx_size);   // 0x00000001444A64C0
// iblis: differs the library's own declaration
void vp9_xform_quant(MACROBLOCK *x, int plane, int block, int row, int col, BLOCK_SIZE plane_bsize, TX_SIZE tx_size);   // 0x00000001444A68E0
// iblis: differs the library's own declaration
void vp9_subtract_plane(MACROBLOCK *x, BLOCK_SIZE bsize, int plane);   // 0x00000001444A6E30
// iblis: differs the library's own declaration
void vp9_encode_block_intra(int plane, int block, int row, int col, BLOCK_SIZE plane_bsize, TX_SIZE tx_size, void *arg);   // 0x00000001444A6F30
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
int vp9_get_mvpred_av_var(const MACROBLOCK *x, const MV *best_mv, const MV *center_mv, const uint8_t *second_pred, const vp9_variance_fn_ptr_t *vfp, int use_mvcost);   // 0x00000001444266D0
struct VP9_COMP;
struct SPEED_FEATURES;
int vp9_init_search_range(int size);   // 0x0000000144426830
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
int vp9_refining_search_8p_c(const MACROBLOCK *x, MV *ref_mv, int error_per_bit, int search_range, const vp9_variance_fn_ptr_t *fn_ptr, const MV *center_mv, const uint8_t *second_pred);   // 0x00000001444569D0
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
void vp9_get_entropy_contexts(BLOCK_SIZE bsize, TX_SIZE tx_size, const struct macroblockd_plane *pd, ENTROPY_CONTEXT t_above[16], ENTROPY_CONTEXT t_left[16]);   // 0x00000001444AA940
// iblis: differs the library's own declaration
void vp9_update_rd_thresh_fact(int (*fact)[30], int rd_thresh, int bsize, int best_mode_index);   // 0x00000001444AB220
// iblis: differs the library's own declaration
void vp9_mv_pred(struct VP9_COMP *cpi, MACROBLOCK *x, uint8_t *ref_y_buffer, int ref_y_stride, int ref_frame, BLOCK_SIZE block_size);   // 0x00000001444AB400
void vp9_setup_pred_block(const MACROBLOCKD *xd, struct buf_2d dst[3], const YV12_BUFFER_CONFIG *src, int mi_row, int mi_col, const struct scale_factors *scale, const struct scale_factors *scale_uv);   // 0x00000001444AB8C0
// iblis: differs the library's own declaration
int vp9_get_intra_cost_penalty(int qindex, int qdelta, vpx_bit_depth_t bit_depth);   // 0x00000001444ABA90
// iblis: differs the library's own declaration
unsigned int vp9_get_sby_perpixel_variance(struct VP9_COMP *cpi, const struct buf_2d *ref, BLOCK_SIZE bs);   // 0x00000001444ADDF0
// iblis: differs the library's own declaration
enum {
  INTER_ALL = (1 << 10) | (1 << 11) | (1 << 12) | (1 << 13),
  INTER_NEAREST = (1 << 10),
  INTER_NEAREST_NEW = (1 << 10) | (1 << 13),
  INTER_NEAREST_ZERO = (1 << 10) | (1 << 12),
  INTER_NEAREST_NEW_ZERO = (1 << 10) | (1 << 12) | (1 << 13),
  INTER_NEAREST_NEAR_NEW = (1 << 10) | (1 << 11) | (1 << 13),
  INTER_NEAREST_NEAR_ZERO = (1 << 10) | (1 << 11) | (1 << 12),
};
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


  FLAG_EARLY_TERMINATE = 1 << 0,


  FLAG_SKIP_COMP_BESTINTRA = 1 << 1,


  FLAG_SKIP_INTRA_BESTINTER = 1 << 3,



  FLAG_SKIP_INTRA_DIRMISMATCH = 1 << 4,


  FLAG_SKIP_INTRA_LOWVAR = 1 << 5,
} MODE_SEARCH_SKIP_LOGIC;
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
  int16_t token;
  EXTRABIT extra;
} TOKENVALUE;
typedef struct {
  const vpx_prob *context_tree;
  int16_t token;
  EXTRABIT extra;
} TOKENEXTRA;
int vp9_has_high_freq_in_plane(MACROBLOCK *x, BLOCK_SIZE bsize, int plane);   // 0x00000001444C7C00
// iblis: differs the library's own declaration
struct VP9_COMP;
struct ThreadData;
extern const TOKENVALUE *vp9_dct_cat_lt_10_value_tokens;   // 0x0000000149CBBD90
// iblis: differs the library's own declaration
extern const int *vp9_dct_cat_lt_10_value_cost;   // 0x0000000149CBBD98
// iblis: differs the library's own declaration
extern const int16_t vp9_cat6_low_cost[256];   // 0x0000000148A48060
extern const int vp9_cat6_high_cost[64];   // 0x0000000148A48260

static __forceinline const int *vp9_get_high_cost_table(int bit_depth) {
  (void)bit_depth;
  return vp9_cat6_high_cost;
}

static __forceinline int vp9_get_token_cost(int v, int16_t *token,
                                     const int *cat6_high_table) {
  if (v >= 67 || v <= -67) {
    EXTRABIT extrabits;
    *token = 10;
    extrabits = abs(v) - 67;
    return vp9_cat6_low_cost[extrabits & 0xff] +
           cat6_high_table[extrabits >> 8];
  }
  *token = vp9_dct_cat_lt_10_value_tokens[v].token;
  return vp9_dct_cat_lt_10_value_cost[v];
}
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
struct TileInfo;
struct VP9_COMP;
struct macroblock;
struct RD_COST;
void vp9_rd_pick_inter_mode_sb(struct VP9_COMP *cpi,
                               struct TileDataEnc *tile_data,
                               struct macroblock *x, int mi_row, int mi_col,
                               struct RD_COST *rd_cost, BLOCK_SIZE bsize,
                               PICK_MODE_CONTEXT *ctx, int64_t best_rd_so_far);
typedef struct {
  PREDICTION_MODE mode;
  MV_REFERENCE_FRAME ref_frame[2];
} MODE_DEFINITION;
struct rdcost_block_args {
  const VP9_COMP *cpi;
  MACROBLOCK *x;
  ENTROPY_CONTEXT t_above[16];
  ENTROPY_CONTEXT t_left[16];
  int this_rate;
  int64_t this_dist;
  int64_t this_sse;
  int64_t this_rd;
  int64_t best_rd;
  int exit_early;
  int use_fast_coef_costing;
  const scan_order *so;
  uint8_t skippable;
};
static const MODE_DEFINITION vp9_mode_order[30] = {
  { 10, { 1, -1 } },
  { 10, { 3, -1 } },
  { 10, { 2, -1 } },

  { 0, { 0, -1 } },

  { 13, { 1, -1 } },
  { 13, { 3, -1 } },
  { 13, { 2, -1 } },

  { 11, { 1, -1 } },
  { 11, { 3, -1 } },
  { 11, { 2, -1 } },

  { 12, { 1, -1 } },
  { 12, { 2, -1 } },
  { 12, { 3, -1 } },

  { 10, { 1, 3 } },
  { 10, { 2, 3 } },

  { 9, { 0, -1 } },

  { 11, { 1, 3 } },
  { 13, { 1, 3 } },
  { 11, { 2, 3 } },
  { 13, { 2, 3 } },

  { 12, { 1, 3 } },
  { 12, { 2, 3 } },

  { 2, { 0, -1 } },
  { 1, { 0, -1 } },
  { 4, { 0, -1 } },
  { 7, { 0, -1 } },
  { 6, { 0, -1 } },
  { 8, { 0, -1 } },
  { 5, { 0, -1 } },
  { 3, { 0, -1 } },
};

static void swap_block_ptr(MACROBLOCK *x, PICK_MODE_CONTEXT *ctx, int m, int n,
                           int min_plane, int max_plane) {
  int i;
  for (i = min_plane; i < max_plane; ++i) {
    struct macroblock_plane *const p = &x->plane[i];
    struct macroblockd_plane *const pd = &x->e_mbd.plane[i];
    p->coeff = ctx->coeff_pbuf[i][m];
    p->qcoeff = ctx->qcoeff_pbuf[i][m];
    pd->dqcoeff = ctx->dqcoeff_pbuf[i][m];
    p->eobs = ctx->eobs_pbuf[i][m];
    ctx->coeff_pbuf[i][m] = ctx->coeff_pbuf[i][n];
    ctx->qcoeff_pbuf[i][m] = ctx->qcoeff_pbuf[i][n];
    ctx->dqcoeff_pbuf[i][m] = ctx->dqcoeff_pbuf[i][n];
    ctx->eobs_pbuf[i][m] = ctx->eobs_pbuf[i][n];
    ctx->coeff_pbuf[i][n] = p->coeff;
    ctx->qcoeff_pbuf[i][n] = p->qcoeff;
    ctx->dqcoeff_pbuf[i][n] = pd->dqcoeff;
    ctx->eobs_pbuf[i][n] = p->eobs;
  }
}

static void model_rd_for_sb(VP9_COMP *cpi, BLOCK_SIZE bsize, MACROBLOCK *x,
                            MACROBLOCKD *xd, int *out_rate_sum,
                            int64_t *out_dist_sum, int *skip_txfm_sb,
                            int64_t *skip_sse_sb) {
  int i;
  int64_t rate_sum = 0;
  int64_t dist_sum = 0;
  const int ref = xd->mi[0]->ref_frame[0];
  unsigned int sse;
  unsigned int var = 0;
  unsigned int sum_sse = 0;
  int64_t total_sse = 0;
  int skip_flag = 1;
  const int shift = 6;
  int rate;
  int64_t dist;
  const int dequant_shift =
                                                    3;
  x->pred_sse[ref] = 0;
  for (i = 0; i < 3; ++i) {
    struct macroblock_plane *const p = &x->plane[i];
    struct macroblockd_plane *const pd = &xd->plane[i];
    const BLOCK_SIZE bs = get_plane_block_size(bsize, pd);
    const TX_SIZE max_tx_size = max_txsize_lookup[bs];
    const BLOCK_SIZE unit_size = txsize_to_bsize[max_tx_size];
    const int64_t dc_thr = p->quant_thred[0] >> shift;
    const int64_t ac_thr = p->quant_thred[1] >> shift;
    const int64_t low_dc_thr = (((50) < (dc_thr >> 2)) ? (50) : (dc_thr >> 2));
    const int64_t low_ac_thr = (((80) < (ac_thr >> 2)) ? (80) : (ac_thr >> 2));
    int bw = 1 << (b_width_log2_lookup[bs] - b_width_log2_lookup[unit_size]);
    int bh = 1 << (b_height_log2_lookup[bs] - b_width_log2_lookup[unit_size]);
    int idx, idy;
    int lw = b_width_log2_lookup[unit_size] + 2;
    int lh = b_height_log2_lookup[unit_size] + 2;
    sum_sse = 0;
    for (idy = 0; idy < bh; ++idy) {
      for (idx = 0; idx < bw; ++idx) {
        uint8_t *src = p->src.buf + (idy * p->src.stride << lh) + (idx << lw);
        uint8_t *dst = pd->dst.buf + (idy * pd->dst.stride << lh) + (idx << lh);
        int block_idx = (idy << 1) + idx;
        int low_err_skip = 0;
        var = cpi->fn_ptr[unit_size].vf(src, p->src.stride, dst, pd->dst.stride,
                                        &sse);
        x->bsse[(i << 2) + block_idx] = sse;
        sum_sse += sse;
        x->skip_txfm[(i << 2) + block_idx] = 0;
        if (!x->select_tx_size) {
          if (var < ac_thr || var == 0) {
            x->skip_txfm[(i << 2) + block_idx] = 2;
            if (sse - var < dc_thr || sse == var) {
              x->skip_txfm[(i << 2) + block_idx] = 1;
              if (!sse || (var < low_ac_thr && sse - var < low_dc_thr))
                low_err_skip = 1;
            }
          }
        }
        if (skip_flag && !low_err_skip) skip_flag = 0;
        if (i == 0) x->pred_sse[ref] += sse;
      }
    }
    total_sse += sum_sse;
    if (cpi->sf.simple_model_rd_from_var) {
      int64_t rate;
      const int64_t square_error = sum_sse;
      int quantizer = (pd->dequant[1] >> dequant_shift);
      if (quantizer < 120)
        rate = (square_error * (280 - quantizer)) >> (16 - 9);
      else
        rate = 0;
      dist = (square_error * quantizer) >> 8;
      rate_sum += rate;
      dist_sum += dist;
    } else {
      vp9_model_rd_from_var_lapndz(sum_sse, num_pels_log2_lookup[bs],
                                   pd->dequant[1] >> dequant_shift, &rate,
                                   &dist);
      rate_sum += rate;
      dist_sum += dist;
    }
  }
  *skip_txfm_sb = skip_flag;
  *skip_sse_sb = total_sse << 4;
  *out_rate_sum = (int)rate_sum;
  *out_dist_sum = dist_sum << 4;
}
static const int16_t band_counts[((TX_SIZE)4)][8] = {
  { 1, 2, 3, 4, 3, 16 - 13, 0 },
  { 1, 2, 3, 4, 11, 64 - 21, 0 },
  { 1, 2, 3, 4, 11, 256 - 21, 0 },
  { 1, 2, 3, 4, 11, 1024 - 21, 0 },
};

#line 348 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
static int cost_coeffs(MACROBLOCK *x, int plane, int block, TX_SIZE tx_size,
                       int pt, const int16_t *scan, const int16_t *nb,
                       int use_fast_coef_costing) {
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *mi = xd->mi[0];
  const struct macroblock_plane *p = &x->plane[plane];
  const PLANE_TYPE type = get_plane_type(plane);
  const int16_t *band_count = &band_counts[tx_size][1];
  const int eob = p->eobs[block];
  const tran_low_t *const qcoeff = ((p->qcoeff) + (block)*16);
  unsigned int(*token_costs)[2][6][12] =
      x->token_costs[tx_size][type][is_inter_block(mi)];
  uint8_t token_cache[32 * 32];
  int c, cost;



  const int *cat6_high_cost = vp9_get_high_cost_table(8);



  ((void)((!!(type == PLANE_TYPE_Y ? mi->tx_size == tx_size : get_uv_tx_size(mi, &xd->plane[plane]) == tx_size)) || (_wassert(L"type == PLANE_TYPE_Y ? mi->tx_size == tx_size : get_uv_tx_size(mi, &xd->plane[plane]) == tx_size", _CRT_WIDE(__FILE__), (unsigned)(

__LINE__)), 0)))
                                                                ;

  if (eob == 0) {

    cost = token_costs[0][0][pt][11];
    c = 0;
  } else {
    if (use_fast_coef_costing) {
      int band_left = *band_count++;


      int v = qcoeff[0];
      int16_t prev_t;
      cost = vp9_get_token_cost(v, &prev_t, cat6_high_cost);
      cost += (*token_costs)[0][pt][prev_t];

      token_cache[0] = vp9_pt_energy_class[prev_t];
      ++token_costs;


      for (c = 1; c < eob; c++) {
        const int rc = scan[c];
        int16_t t;

        v = qcoeff[rc];
        cost += vp9_get_token_cost(v, &t, cat6_high_cost);
        cost += (*token_costs)[!prev_t][!prev_t][t];
        prev_t = t;
        if (!--band_left) {
          band_left = *band_count++;
          ++token_costs;
        }
      }


      if (band_left) cost += (*token_costs)[0][!prev_t][11];

    } else {
      int band_left = *band_count++;


      int v = qcoeff[0];
      int16_t tok;
      unsigned int(*tok_cost_ptr)[6][12];
      cost = vp9_get_token_cost(v, &tok, cat6_high_cost);
      cost += (*token_costs)[0][pt][tok];

      token_cache[0] = vp9_pt_energy_class[tok];
      ++token_costs;

      tok_cost_ptr = &((*token_costs)[!tok]);


      for (c = 1; c < eob; c++) {
        const int rc = scan[c];

        v = qcoeff[rc];
        cost += vp9_get_token_cost(v, &tok, cat6_high_cost);
        pt = get_coef_context(nb, token_cache, c);
        cost += (*tok_cost_ptr)[pt][tok];
        token_cache[rc] = vp9_pt_energy_class[tok];
        if (!--band_left) {
          band_left = *band_count++;
          ++token_costs;
        }
        tok_cost_ptr = &((*token_costs)[!tok]);
      }


      if (band_left) {
        pt = get_coef_context(nb, token_cache, c);
        cost += (*token_costs)[0][pt][11];
      }
    }
  }

  return cost;
}

static __forceinline int num_4x4_to_edge(int plane_4x4_dim, int mb_to_edge_dim,
                                  int subsampling_dim, int blk_dim) {
  return plane_4x4_dim + (mb_to_edge_dim >> (5 + subsampling_dim)) - blk_dim;
}

static unsigned pixel_sse(const VP9_COMP *const cpi, const MACROBLOCKD *xd,
                          const struct macroblockd_plane *const pd,
                          const uint8_t *src, const int src_stride,
                          const uint8_t *dst, const int dst_stride, int blk_row,
                          int blk_col, const BLOCK_SIZE plane_bsize,
                          const BLOCK_SIZE tx_bsize) {
  unsigned int sse = 0;
  const int plane_4x4_w = num_4x4_blocks_wide_lookup[plane_bsize];
  const int plane_4x4_h = num_4x4_blocks_high_lookup[plane_bsize];
  const int tx_4x4_w = num_4x4_blocks_wide_lookup[tx_bsize];
  const int tx_4x4_h = num_4x4_blocks_high_lookup[tx_bsize];
  int b4x4s_to_right_edge = num_4x4_to_edge(plane_4x4_w, xd->mb_to_right_edge,
                                            pd->subsampling_x, blk_col);
  int b4x4s_to_bottom_edge = num_4x4_to_edge(plane_4x4_h, xd->mb_to_bottom_edge,
                                             pd->subsampling_y, blk_row);
  if (tx_bsize == 0 ||
      (b4x4s_to_right_edge >= tx_4x4_w && b4x4s_to_bottom_edge >= tx_4x4_h)) {
    cpi->fn_ptr[tx_bsize].vf(src, src_stride, dst, dst_stride, &sse);
  } else {
    const vpx_variance_fn_t vf_4x4 = cpi->fn_ptr[0].vf;
    int r, c;
    unsigned this_sse = 0;
    int max_r = (((b4x4s_to_bottom_edge) < (tx_4x4_h)) ? (b4x4s_to_bottom_edge) : (tx_4x4_h));
    int max_c = (((b4x4s_to_right_edge) < (tx_4x4_w)) ? (b4x4s_to_right_edge) : (tx_4x4_w));
    sse = 0;
    for (r = 0; r < max_r; ++r) {
      for (c = 0; c < max_c; ++c) {
        vf_4x4(src + r * src_stride * 4 + c * 4, src_stride,
               dst + r * dst_stride * 4 + c * 4, dst_stride, &this_sse);
        sse += this_sse;
      }
    }
  }
  return sse;
}

static int64_t sum_squares_visible(const MACROBLOCKD *xd,
                                   const struct macroblockd_plane *const pd,
                                   const int16_t *diff, const int diff_stride,
                                   int blk_row, int blk_col,
                                   const BLOCK_SIZE plane_bsize,
                                   const BLOCK_SIZE tx_bsize) {
  int64_t sse;
  const int plane_4x4_w = num_4x4_blocks_wide_lookup[plane_bsize];
  const int plane_4x4_h = num_4x4_blocks_high_lookup[plane_bsize];
  const int tx_4x4_w = num_4x4_blocks_wide_lookup[tx_bsize];
  const int tx_4x4_h = num_4x4_blocks_high_lookup[tx_bsize];
  int b4x4s_to_right_edge = num_4x4_to_edge(plane_4x4_w, xd->mb_to_right_edge,
                                            pd->subsampling_x, blk_col);
  int b4x4s_to_bottom_edge = num_4x4_to_edge(plane_4x4_h, xd->mb_to_bottom_edge,
                                             pd->subsampling_y, blk_row);
  if (tx_bsize == 0 ||
      (b4x4s_to_right_edge >= tx_4x4_w && b4x4s_to_bottom_edge >= tx_4x4_h)) {
    sse = (int64_t)vpx_sum_squares_2d_i16(diff, diff_stride, tx_bsize);
  } else {
    int r, c;
    int max_r = (((b4x4s_to_bottom_edge) < (tx_4x4_h)) ? (b4x4s_to_bottom_edge) : (tx_4x4_h));
    int max_c = (((b4x4s_to_right_edge) < (tx_4x4_w)) ? (b4x4s_to_right_edge) : (tx_4x4_w));
    sse = 0;
    for (r = 0; r < max_r; ++r) {
      for (c = 0; c < max_c; ++c) {
        sse += (int64_t)vpx_sum_squares_2d_i16(diff, diff_stride, 0);
      }
    }
  }
  return sse;
}

#line 530 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
static void dist_block(const VP9_COMP *cpi, MACROBLOCK *x, int plane,
                       BLOCK_SIZE plane_bsize, int block, int blk_row,
                       int blk_col, TX_SIZE tx_size, int64_t *out_dist,
                       int64_t *out_sse) {
  MACROBLOCKD *const xd = &x->e_mbd;
  const struct macroblock_plane *const p = &x->plane[plane];
  const struct macroblockd_plane *const pd = &xd->plane[plane];

  if (cpi->sf.txfm_domain_distortion) {
    const int ss_txfrm_size = tx_size << 1;
    int64_t this_sse;
    const int shift = tx_size == ((TX_SIZE)3) ? 0 : 2;
    const tran_low_t *const coeff = ((p->coeff) + (block)*16);
    const tran_low_t *const dqcoeff = ((pd->dqcoeff) + (block)*16);






    *out_dist =
        vp9_block_error(coeff, dqcoeff, 16 << ss_txfrm_size, &this_sse) >>
        shift;

    *out_sse = this_sse >> shift;

    if (x->skip_encode && !is_inter_block(xd->mi[0])) {

      const int64_t p =
          (pd->dequant[1] * pd->dequant[1] * (1 << ss_txfrm_size)) >>



          (shift + 2);

      *out_dist += (p >> 4);
      *out_sse += p;
    }
  } else {
    const BLOCK_SIZE tx_bsize = txsize_to_bsize[tx_size];
    const int bs = 4 * num_4x4_blocks_wide_lookup[tx_bsize];
    const int src_stride = p->src.stride;
    const int dst_stride = pd->dst.stride;
    const int src_idx = 4 * (blk_row * src_stride + blk_col);
    const int dst_idx = 4 * (blk_row * dst_stride + blk_col);
    const uint8_t *src = &p->src.buf[src_idx];
    const uint8_t *dst = &pd->dst.buf[dst_idx];
    const tran_low_t *dqcoeff = ((pd->dqcoeff) + (block)*16);
    const uint16_t *eob = &p->eobs[block];
    unsigned int tmp;

    tmp = pixel_sse(cpi, xd, pd, src, src_stride, dst, dst_stride, blk_row,
                    blk_col, plane_bsize, tx_bsize);
    *out_sse = (int64_t)tmp * 16;

    if (*eob) {




      __declspec(align(16)) uint8_t recon[1024];




























        vpx_convolve_copy(dst, dst_stride, recon, 32, NULL, 0, NULL, 0, bs, bs);
        switch (tx_size) {
          case ((TX_SIZE)3): vp9_idct32x32_add(dqcoeff, recon, 32, *eob); break;
          case ((TX_SIZE)2): vp9_idct16x16_add(dqcoeff, recon, 32, *eob); break;
          case ((TX_SIZE)1): vp9_idct8x8_add(dqcoeff, recon, 32, *eob); break;
          case ((TX_SIZE)0):



            x->itxm_add(dqcoeff, recon, 32, *eob);
            break;
          default: assert(0 && "Invalid transform size"); break;
        }




      tmp = pixel_sse(cpi, xd, pd, src, src_stride, recon, 32, blk_row, blk_col,
                      plane_bsize, tx_bsize);
    }

    *out_dist = (int64_t)tmp * 16;
  }
}

static int rate_block(int plane, int block, TX_SIZE tx_size, int coeff_ctx,
                      struct rdcost_block_args *args) {
  return cost_coeffs(args->x, plane, block, tx_size, coeff_ctx, args->so->scan,
                     args->so->neighbors, args->use_fast_coef_costing);
}

static void block_rd_txfm(int plane, int block, int blk_row, int blk_col,
                          BLOCK_SIZE plane_bsize, TX_SIZE tx_size, void *arg) {
  struct rdcost_block_args *args = arg;
  MACROBLOCK *const x = args->x;
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  int64_t rd1, rd2, rd;
  int rate;
  int64_t dist;
  int64_t sse;
  const int coeff_ctx =
      combine_entropy_contexts(args->t_left[blk_row], args->t_above[blk_col]);
  if (args->exit_early) return;
  if (!is_inter_block(mi)) {
    struct encode_b_args intra_arg = { x, args->cpi->sf.quant_coeff_opt,
                                       args->t_above, args->t_left, &mi->skip };
    vp9_encode_block_intra(plane, block, blk_row, blk_col, plane_bsize, tx_size,
                           &intra_arg);
    if (args->cpi->sf.txfm_domain_distortion) {
      dist_block(args->cpi, x, plane, plane_bsize, block, blk_row, blk_col,
                 tx_size, &dist, &sse);
    } else {
      const BLOCK_SIZE tx_bsize = txsize_to_bsize[tx_size];
      const struct macroblock_plane *const p = &x->plane[plane];
      const struct macroblockd_plane *const pd = &xd->plane[plane];
      const int src_stride = p->src.stride;
      const int dst_stride = pd->dst.stride;
      const int diff_stride = 4 * num_4x4_blocks_wide_lookup[plane_bsize];
      const uint8_t *src = &p->src.buf[4 * (blk_row * src_stride + blk_col)];
      const uint8_t *dst = &pd->dst.buf[4 * (blk_row * dst_stride + blk_col)];
      const int16_t *diff = &p->src_diff[4 * (blk_row * diff_stride + blk_col)];
      unsigned int tmp;
      sse = sum_squares_visible(xd, pd, diff, diff_stride, blk_row, blk_col,
                                plane_bsize, tx_bsize);
      sse = sse * 16;
      tmp = pixel_sse(args->cpi, xd, pd, src, src_stride, dst, dst_stride,
                      blk_row, blk_col, plane_bsize, tx_bsize);
      dist = (int64_t)tmp * 16;
    }
  } else if (max_txsize_lookup[plane_bsize] == tx_size) {
    if (x->skip_txfm[(plane << 2) + (block >> (tx_size << 1))] ==
        0) {
      vp9_xform_quant(x, plane, block, blk_row, blk_col, plane_bsize, tx_size);
      if (args->cpi->sf.quant_coeff_opt)
        vp9_optimize_b(x, plane, block, tx_size, coeff_ctx);
      dist_block(args->cpi, x, plane, plane_bsize, block, blk_row, blk_col,
                 tx_size, &dist, &sse);
    } else if (x->skip_txfm[(plane << 2) + (block >> (tx_size << 1))] ==
               2) {
      tran_low_t *const coeff = ((x->plane[plane].coeff) + (block)*16);
      tran_low_t *const dqcoeff = ((xd->plane[plane].dqcoeff) + (block)*16);
      vp9_xform_quant_dc(x, plane, block, blk_row, blk_col, plane_bsize,
                         tx_size);
      sse = x->bsse[(plane << 2) + (block >> (tx_size << 1))] << 4;
      dist = sse;
      if (x->plane[plane].eobs[block]) {
        const int64_t orig_sse = (int64_t)coeff[0] * coeff[0];
        const int64_t resd_sse = coeff[0] - dqcoeff[0];
        int64_t dc_correct = orig_sse - resd_sse * resd_sse;
        if (tx_size != ((TX_SIZE)3)) dc_correct >>= 2;
        dist = (((0) > (sse - dc_correct)) ? (0) : (sse - dc_correct));
      }
    } else {
      x->plane[plane].eobs[block] = 0;
      sse = x->bsse[(plane << 2) + (block >> (tx_size << 1))] << 4;
      dist = sse;
    }
  } else {
    vp9_xform_quant(x, plane, block, blk_row, blk_col, plane_bsize, tx_size);
    if (args->cpi->sf.quant_coeff_opt)
      vp9_optimize_b(x, plane, block, tx_size, coeff_ctx);
    dist_block(args->cpi, x, plane, plane_bsize, block, blk_row, blk_col,
               tx_size, &dist, &sse);
  }
  rd = ((((((int64_t)0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (dist << x->rddiv));
  if (args->this_rd + rd > args->best_rd) {
    args->exit_early = 1;
    return;
  }
  rate = rate_block(plane, block, tx_size, coeff_ctx, args);
  args->t_above[blk_col] = (x->plane[plane].eobs[block] > 0) ? 1 : 0;
  args->t_left[blk_row] = (x->plane[plane].eobs[block] > 0) ? 1 : 0;
  rd1 = ((((((int64_t)rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (dist << x->rddiv));
  rd2 = ((((((int64_t)0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse << x->rddiv));
  rd = (((rd1) < (rd2)) ? (rd1) : (rd2));
  if (plane == 0)
    x->zcoeff_blk[tx_size][block] =
        !x->plane[plane].eobs[block] || (rd1 > rd2 && !xd->lossless);
  args->this_rate += rate;
  args->this_dist += dist;
  args->this_sse += sse;
  args->this_rd += rd;
  if (args->this_rd > args->best_rd) {
    args->exit_early = 1;
    return;
  }
  args->skippable &= !x->plane[plane].eobs[block];
}

static void txfm_rd_in_plane(const VP9_COMP *cpi, MACROBLOCK *x, int *rate,
                             int64_t *distortion, int *skippable, int64_t *sse,
                             int64_t ref_best_rd, int plane, BLOCK_SIZE bsize,
                             TX_SIZE tx_size, int use_fast_coef_casting) {
  MACROBLOCKD *const xd = &x->e_mbd;
  const struct macroblockd_plane *const pd = &xd->plane[plane];
  struct rdcost_block_args args;
  memset(&(args), 0, sizeof(args));
  args.cpi = cpi;
  args.x = x;
  args.best_rd = ref_best_rd;
  args.use_fast_coef_costing = use_fast_coef_casting;
  args.skippable = 1;
  if (plane == 0) xd->mi[0]->tx_size = tx_size;
  vp9_get_entropy_contexts(bsize, tx_size, pd, args.t_above, args.t_left);
  args.so = get_scan(xd, tx_size, get_plane_type(plane), 0);
  vp9_foreach_transformed_block_in_plane(xd, bsize, plane, block_rd_txfm,
                                         &args);
  if (args.exit_early) {
    *rate = INT_MAX;
    *distortion = INT64_MAX;
    *sse = INT64_MAX;
    *skippable = 0;
  } else {
    *distortion = args.this_dist;
    *rate = args.this_rate;
    *sse = args.this_sse;
    *skippable = args.skippable;
  }
}

static void choose_largest_tx_size(VP9_COMP *cpi, MACROBLOCK *x, int *rate,
                                   int64_t *distortion, int *skip, int64_t *sse,
                                   int64_t ref_best_rd, BLOCK_SIZE bs) {
  const TX_SIZE max_tx_size = max_txsize_lookup[bs];
  VP9_COMMON *const cm = &cpi->common;
  const TX_SIZE largest_tx_size = tx_mode_to_biggest_tx_size[cm->tx_mode];
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  mi->tx_size = (((max_tx_size) < (largest_tx_size)) ? (max_tx_size) : (largest_tx_size));
  txfm_rd_in_plane(cpi, x, rate, distortion, skip, sse, ref_best_rd, 0, bs,
                   mi->tx_size, cpi->sf.use_fast_coef_costing);
}

#line 821 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
static void choose_tx_size_from_rd(VP9_COMP *cpi, MACROBLOCK *x, int *rate,
                                   int64_t *distortion, int *skip,
                                   int64_t *psse, int64_t ref_best_rd,
                                   BLOCK_SIZE bs) {
  const TX_SIZE max_tx_size = max_txsize_lookup[bs];
  VP9_COMMON *const cm = &cpi->common;
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  vpx_prob skip_prob = vp9_get_skip_prob(cm, xd);
  int r[((TX_SIZE)4)][2], s[((TX_SIZE)4)];
  int64_t d[((TX_SIZE)4)], sse[((TX_SIZE)4)];
  int64_t rd[((TX_SIZE)4)][2] = { { INT64_MAX, INT64_MAX },
                              { INT64_MAX, INT64_MAX },
                              { INT64_MAX, INT64_MAX },
                              { INT64_MAX, INT64_MAX } };
  int n, m;
  int s0, s1;
  int64_t best_rd = INT64_MAX;
  TX_SIZE best_tx = max_tx_size;
  int start_tx, end_tx;

  const vpx_prob *tx_probs = get_tx_probs2(max_tx_size, xd, &cm->fc->tx_probs);
  assert(skip_prob > 0);
  s0 = (vp9_prob_cost[(0) ? 256 - (skip_prob) : (skip_prob)]);
  s1 = (vp9_prob_cost[(1) ? 256 - (skip_prob) : (skip_prob)]);

  if (cm->tx_mode == TX_MODE_SELECT) {
    start_tx = max_tx_size;
    end_tx = 0;
  } else {
    TX_SIZE chosen_tx_size =
        (((max_tx_size) < (tx_mode_to_biggest_tx_size[cm->tx_mode])) ? (max_tx_size) : (tx_mode_to_biggest_tx_size[cm->tx_mode]));
    start_tx = chosen_tx_size;
    end_tx = chosen_tx_size;
  }

  for (n = start_tx; n >= end_tx; n--) {
    int r_tx_size = 0;
    for (m = 0; m <= n - (n == (int)max_tx_size); m++) {
      if (m == n)
        r_tx_size += (vp9_prob_cost[tx_probs[m]]);
      else
        r_tx_size += (vp9_prob_cost[256 - (tx_probs[m])]);
    }
    txfm_rd_in_plane(cpi, x, &r[n][0], &d[n], &s[n], &sse[n], ref_best_rd, 0,
                     bs, n, cpi->sf.use_fast_coef_costing);
    r[n][1] = r[n][0];
    if (r[n][0] < INT_MAX) {
      r[n][1] += r_tx_size;
    }
    if (d[n] == INT64_MAX || r[n][0] == INT_MAX) {
      rd[n][0] = rd[n][1] = INT64_MAX;
    } else if (s[n]) {
      if (is_inter_block(mi)) {
        rd[n][0] = rd[n][1] = ((((((int64_t)s1) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse[n] << x->rddiv));
        r[n][1] -= r_tx_size;
      } else {
        rd[n][0] = ((((((int64_t)s1) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse[n] << x->rddiv));
        rd[n][1] = ((((((int64_t)s1 + r_tx_size) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse[n] << x->rddiv));
      }
    } else {
      rd[n][0] = ((((((int64_t)r[n][0] + s0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (d[n] << x->rddiv));
      rd[n][1] = ((((((int64_t)r[n][1] + s0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (d[n] << x->rddiv));
    }

    if (is_inter_block(mi) && !xd->lossless && !s[n] && sse[n] != INT64_MAX) {
      rd[n][0] = (((rd[n][0]) < (((((((int64_t)s1) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse[n] << x->rddiv)))) ? (rd[n][0]) : (((((((int64_t)s1) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse[n] << x->rddiv))));
      rd[n][1] = (((rd[n][1]) < (((((((int64_t)s1) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse[n] << x->rddiv)))) ? (rd[n][1]) : (((((((int64_t)s1) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (sse[n] << x->rddiv))));
    }


    if (cpi->sf.tx_size_search_breakout &&
        (rd[n][1] == INT64_MAX ||
         (n < (int)max_tx_size && rd[n][1] > rd[n + 1][1]) || s[n] == 1))
      break;

    if (rd[n][1] < best_rd) {
      best_tx = n;
      best_rd = rd[n][1];
    }
  }
  mi->tx_size = best_tx;

  *distortion = d[mi->tx_size];
  *rate = r[mi->tx_size][cm->tx_mode == TX_MODE_SELECT];
  *skip = s[mi->tx_size];
  *psse = sse[mi->tx_size];
}

#line 910 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
static void super_block_yrd(VP9_COMP *cpi, MACROBLOCK *x, int *rate,
                            int64_t *distortion, int *skip, int64_t *psse,
                            BLOCK_SIZE bs, int64_t ref_best_rd) {
  MACROBLOCKD *xd = &x->e_mbd;
  int64_t sse;
  int64_t *ret_sse = psse ? psse : &sse;

  assert(bs == xd->mi[0]->sb_type);

  if (cpi->sf.tx_size_search_method == USE_LARGESTALL || xd->lossless) {
    choose_largest_tx_size(cpi, x, rate, distortion, skip, ret_sse, ref_best_rd,
                           bs);
  } else {
    choose_tx_size_from_rd(cpi, x, rate, distortion, skip, ret_sse, ref_best_rd,
                           bs);
  }
}

static int conditional_skipintra(PREDICTION_MODE mode,
                                 PREDICTION_MODE best_intra_mode) {
  if (mode == 5 && best_intra_mode != 1 &&
      best_intra_mode != 4)
    return 1;
  if (mode == 8 && best_intra_mode != 1 &&
      best_intra_mode != 3)
    return 1;
  if (mode == 7 && best_intra_mode != 2 &&
      best_intra_mode != 3)
    return 1;
  if (mode == 6 && best_intra_mode != 2 &&
      best_intra_mode != 4)
    return 1;
  return 0;
}

static int super_block_uvrd(const VP9_COMP *cpi, MACROBLOCK *x, int *rate,
                            int64_t *distortion, int *skippable, int64_t *sse,
                            BLOCK_SIZE bsize, int64_t ref_best_rd) {
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  const TX_SIZE uv_tx_size = get_uv_tx_size(mi, &xd->plane[1]);
  int plane;
  int pnrate = 0, pnskip = 1;
  int64_t pndist = 0, pnsse = 0;
  int is_cost_valid = 1;
  if (ref_best_rd < 0) is_cost_valid = 0;
  if (is_inter_block(mi) && is_cost_valid) {
    int plane;
    for (plane = 1; plane < 3; ++plane)
      vp9_subtract_plane(x, bsize, plane);
  }
  *rate = 0;
  *distortion = 0;
  *sse = 0;
  *skippable = 1;
  for (plane = 1; plane < 3; ++plane) {
    txfm_rd_in_plane(cpi, x, &pnrate, &pndist, &pnskip, &pnsse, ref_best_rd,
                     plane, bsize, uv_tx_size, cpi->sf.use_fast_coef_costing);
    if (pnrate == INT_MAX) {
      is_cost_valid = 0;
      break;
    }
    *rate += pnrate;
    *distortion += pndist;
    *sse += pnsse;
    *skippable &= pnskip;
  }
  if (!is_cost_valid) {
    *rate = INT_MAX;
    *distortion = INT64_MAX;
    *sse = INT64_MAX;
    *skippable = 0;
  }
  return is_cost_valid;
}

static int64_t rd_pick_intra_sbuv_mode(VP9_COMP *cpi, MACROBLOCK *x,
                                       PICK_MODE_CONTEXT *ctx, int *rate,
                                       int *rate_tokenonly, int64_t *distortion,
                                       int *skippable, BLOCK_SIZE bsize,
                                       TX_SIZE max_tx_size) {
  MACROBLOCKD *xd = &x->e_mbd;
  PREDICTION_MODE mode;
  PREDICTION_MODE mode_selected = 0;
  int64_t best_rd = INT64_MAX, this_rd;
  int this_rate_tokenonly, this_rate, s;
  int64_t this_distortion, this_sse;
  memset(x->skip_txfm, 0, sizeof(x->skip_txfm));
  for (mode = 0; mode <= 9; ++mode) {
    if (!(cpi->sf.intra_uv_mode_mask[max_tx_size] & (1 << mode))) continue;
    xd->mi[0]->uv_mode = mode;
    if (!super_block_uvrd(cpi, x, &this_rate_tokenonly, &this_distortion, &s,
                          &this_sse, bsize, best_rd))
      continue;
    this_rate =
        this_rate_tokenonly +
        cpi->intra_uv_mode_cost[cpi->common.frame_type][xd->mi[0]->mode][mode];
    this_rd = ((((((int64_t)this_rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (this_distortion << x->rddiv));
    if (this_rd < best_rd) {
      mode_selected = mode;
      best_rd = this_rd;
      *rate = this_rate;
      *rate_tokenonly = this_rate_tokenonly;
      *distortion = this_distortion;
      *skippable = s;
      if (!x->select_tx_size) swap_block_ptr(x, ctx, 2, 0, 1, 3);
    }
  }
  xd->mi[0]->uv_mode = mode_selected;
  return best_rd;
}

static int64_t rd_sbuv_dcpred(const VP9_COMP *cpi, MACROBLOCK *x, int *rate,
                              int *rate_tokenonly, int64_t *distortion,
                              int *skippable, BLOCK_SIZE bsize) {
  const VP9_COMMON *cm = &cpi->common;
  int64_t unused;
  x->e_mbd.mi[0]->uv_mode = 0;
  memset(x->skip_txfm, 0, sizeof(x->skip_txfm));
  super_block_uvrd(cpi, x, rate_tokenonly, distortion, skippable, &unused,
                   bsize, INT64_MAX);
  *rate =
      *rate_tokenonly +
      cpi->intra_uv_mode_cost[cm->frame_type][x->e_mbd.mi[0]->mode][0];
  return ((((((int64_t)*rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (*distortion << x->rddiv));
}

static void choose_intra_uv_mode(VP9_COMP *cpi, MACROBLOCK *const x,
                                 PICK_MODE_CONTEXT *ctx, BLOCK_SIZE bsize,
                                 TX_SIZE max_tx_size, int *rate_uv,
                                 int *rate_uv_tokenonly, int64_t *dist_uv,
                                 int *skip_uv, PREDICTION_MODE *mode_uv) {
  if (cpi->sf.use_uv_intra_rd_estimate) {
    rd_sbuv_dcpred(cpi, x, rate_uv, rate_uv_tokenonly, dist_uv, skip_uv,
                   bsize < 3 ? 3 : bsize);
  } else {
    rd_pick_intra_sbuv_mode(cpi, x, ctx, rate_uv, rate_uv_tokenonly, dist_uv,
                            skip_uv, bsize < 3 ? 3 : bsize,
                            max_tx_size);
  }
  *mode_uv = x->e_mbd.mi[0]->uv_mode;
}

#line 1428 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
static int cost_mv_ref(const VP9_COMP *cpi, PREDICTION_MODE mode,
                       int mode_context) {
  assert(is_inter_mode(mode));
  return cpi->inter_mode_cost[mode_context][((mode)-10)];
}

static __forceinline int mv_check_bounds(const MvLimits *mv_limits, const MV *mv) {
  return (mv->row >> 3) < mv_limits->row_min ||
         (mv->row >> 3) > mv_limits->row_max ||
         (mv->col >> 3) < mv_limits->col_min ||
         (mv->col >> 3) > mv_limits->col_max;
}

static __forceinline int mv_has_subpel(const MV *mv) {
  return (mv->row & 0x0F) || (mv->col & 0x0F);
}

#line 1666 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
static int check_best_zero_mv(const VP9_COMP *cpi,
                              const uint8_t mode_context[4],
                              int_mv frame_mv[14][4],
                              int this_mode,
                              const MV_REFERENCE_FRAME ref_frames[2]) {
  if ((this_mode == 11 || this_mode == 10 || this_mode == 12) &&
      frame_mv[this_mode][ref_frames[0]].as_int == 0 &&
      (ref_frames[1] == -1 ||
       frame_mv[this_mode][ref_frames[1]].as_int == 0)) {
    int rfc = mode_context[ref_frames[0]];
    int c1 = cost_mv_ref(cpi, 11, rfc);
    int c2 = cost_mv_ref(cpi, 10, rfc);
    int c3 = cost_mv_ref(cpi, 12, rfc);

    if (this_mode == 11) {
      if (c1 > c3) return 0;
    } else if (this_mode == 10) {
      if (c2 > c3) return 0;
    } else {
      ((void)((!!(this_mode == 12)) || (_wassert(L"this_mode == ZEROMV", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0)));
      if (ref_frames[1] == -1) {
        if ((c3 >= c2 && frame_mv[10][ref_frames[0]].as_int == 0) ||
            (c3 >= c1 && frame_mv[11][ref_frames[0]].as_int == 0))
          return 0;
      } else {
        if ((c3 >= c2 && frame_mv[10][ref_frames[0]].as_int == 0 &&
             frame_mv[10][ref_frames[1]].as_int == 0) ||
            (c3 >= c1 && frame_mv[11][ref_frames[0]].as_int == 0 &&
             frame_mv[11][ref_frames[1]].as_int == 0))
          return 0;
      }
    }
  }
  return 1;
}

static void joint_motion_search(VP9_COMP *cpi, MACROBLOCK *x, BLOCK_SIZE bsize,
                                int_mv *frame_mv, int mi_row, int mi_col,
                                int_mv single_newmv[4],
                                int *rate_mv) {
  const VP9_COMMON *const cm = &cpi->common;
  const int pw = 4 * num_4x4_blocks_wide_lookup[bsize];
  const int ph = 4 * num_4x4_blocks_high_lookup[bsize];
  MACROBLOCKD *xd = &x->e_mbd;
  MODE_INFO *mi = xd->mi[0];
  const int refs[2] = { mi->ref_frame[0],
                        mi->ref_frame[1] < 0 ? 0 : mi->ref_frame[1] };
  int_mv ref_mv[2];
  int ite, ref;
  const InterpKernel *kernel = vp9_filter_kernels[mi->interp_filter];
  struct scale_factors sf;
  struct buf_2d backup_yv12[2][3];
  uint32_t last_besterr[2] = { UINT_MAX, UINT_MAX };
  const YV12_BUFFER_CONFIG *const scaled_ref_frame[2] = {
    vp9_get_scaled_ref_frame(cpi, mi->ref_frame[0]),
    vp9_get_scaled_ref_frame(cpi, mi->ref_frame[1])
  };
  __declspec(align(16)) uint8_t second_pred[64 * 64];
  for (ref = 0; ref < 2; ++ref) {
    ref_mv[ref] = x->mbmi_ext->ref_mvs[refs[ref]][0];
    if (scaled_ref_frame[ref]) {
      int i;
      for (i = 0; i < 3; i++)
        backup_yv12[ref][i] = xd->plane[i].pre[ref];
      vp9_setup_pre_planes(xd, ref, scaled_ref_frame[ref], mi_row, mi_col,
                           NULL);
    }
    frame_mv[refs[ref]].as_int = single_newmv[refs[ref]].as_int;
  }
  vp9_setup_scale_factors_for_frame(&sf, cm->width, cm->height, cm->width,
                                    cm->height);
  for (ite = 0; ite < 4; ite++) {
    struct buf_2d ref_yv12[2];
    uint32_t bestsme = UINT_MAX;
    int sadpb = x->sadperbit16;
    MV tmp_mv;
    int search_range = 3;
    const MvLimits tmp_mv_limits = x->mv_limits;
    int id = ite % 2;
    ref_yv12[0] = xd->plane[0].pre[0];
    ref_yv12[1] = xd->plane[0].pre[1];
    vp9_build_inter_predictor(ref_yv12[!id].buf, ref_yv12[!id].stride,
                              second_pred, pw, &frame_mv[refs[!id]].as_mv, &sf,
                              pw, ph, 0, kernel, MV_PRECISION_Q3,
                              mi_col * (1 << 3), mi_row * (1 << 3));
    if (id) xd->plane[0].pre[0] = ref_yv12[id];
    vp9_set_mv_search_range(&x->mv_limits, &ref_mv[id].as_mv);
    tmp_mv = frame_mv[refs[id]].as_mv;
    tmp_mv.col >>= 3;
    tmp_mv.row >>= 3;
    bestsme = vp9_refining_search_8p_c(x, &tmp_mv, sadpb, search_range,
                                       &cpi->fn_ptr[bsize], &ref_mv[id].as_mv,
                                       second_pred);
    if (bestsme < UINT_MAX)
      bestsme = vp9_get_mvpred_av_var(x, &tmp_mv, &ref_mv[id].as_mv,
                                      second_pred, &cpi->fn_ptr[bsize], 1);
    x->mv_limits = tmp_mv_limits;
    if (bestsme < UINT_MAX) {
      uint32_t dis;
      uint32_t sse;
      bestsme = cpi->find_fractional_mv_step(
          x, &tmp_mv, &ref_mv[id].as_mv, cpi->common.allow_high_precision_mv,
          x->errorperbit, &cpi->fn_ptr[bsize], 0,
          cpi->sf.mv.subpel_iters_per_step, NULL, x->nmvjointcost, x->mvcost,
          &dis, &sse, second_pred, pw, ph);
    }
    if (id) xd->plane[0].pre[0] = ref_yv12[0];
    if (bestsme < last_besterr[id]) {
      frame_mv[refs[id]].as_mv = tmp_mv;
      last_besterr[id] = bestsme;
    } else {
      break;
    }
  }
  *rate_mv = 0;
  for (ref = 0; ref < 2; ++ref) {
    if (scaled_ref_frame[ref]) {
      int i;
      for (i = 0; i < 3; i++)
        xd->plane[i].pre[ref] = backup_yv12[ref][i];
    }
    *rate_mv += vp9_mv_bit_cost(&frame_mv[refs[ref]].as_mv,
                                &x->mbmi_ext->ref_mvs[refs[ref]][0].as_mv,
                                x->nmvjointcost, x->mvcost, 108);
  }
}

static void estimate_ref_frame_costs(const VP9_COMMON *cm,
                                     const MACROBLOCKD *xd, int segment_id,
                                     unsigned int *ref_costs_single,
                                     unsigned int *ref_costs_comp,
                                     vpx_prob *comp_mode_p) {
  int seg_ref_active =
      segfeature_active(&cm->seg, segment_id, SEG_LVL_REF_FRAME);
  if (seg_ref_active) {
    memset(ref_costs_single, 0, 4 * sizeof(*ref_costs_single));
    memset(ref_costs_comp, 0, 4 * sizeof(*ref_costs_comp));
    *comp_mode_p = 128;
  } else {
    vpx_prob intra_inter_p = vp9_get_intra_inter_prob(cm, xd);
    vpx_prob comp_inter_p = 128;
    if (cm->reference_mode == REFERENCE_MODE_SELECT) {
      comp_inter_p = vp9_get_reference_mode_prob(cm, xd);
      *comp_mode_p = comp_inter_p;
    } else {
      *comp_mode_p = 128;
    }
    ref_costs_single[0] = (vp9_prob_cost[(0) ? 256 - (intra_inter_p) : (intra_inter_p)]);
    if (cm->reference_mode != COMPOUND_REFERENCE) {
      vpx_prob ref_single_p1 = vp9_get_pred_prob_single_ref_p1(cm, xd);
      vpx_prob ref_single_p2 = vp9_get_pred_prob_single_ref_p2(cm, xd);
      unsigned int base_cost = (vp9_prob_cost[(1) ? 256 - (intra_inter_p) : (intra_inter_p)]);
      if (cm->reference_mode == REFERENCE_MODE_SELECT)
        base_cost += (vp9_prob_cost[(0) ? 256 - (comp_inter_p) : (comp_inter_p)]);
      ref_costs_single[1] = ref_costs_single[2] =
          ref_costs_single[3] = base_cost;
      ref_costs_single[1] += (vp9_prob_cost[(0) ? 256 - (ref_single_p1) : (ref_single_p1)]);
      ref_costs_single[2] += (vp9_prob_cost[(1) ? 256 - (ref_single_p1) : (ref_single_p1)]);
      ref_costs_single[3] += (vp9_prob_cost[(1) ? 256 - (ref_single_p1) : (ref_single_p1)]);
      ref_costs_single[2] += (vp9_prob_cost[(0) ? 256 - (ref_single_p2) : (ref_single_p2)]);
      ref_costs_single[3] += (vp9_prob_cost[(1) ? 256 - (ref_single_p2) : (ref_single_p2)]);
    } else {
      ref_costs_single[1] = 512;
      ref_costs_single[2] = 512;
      ref_costs_single[3] = 512;
    }
    if (cm->reference_mode != SINGLE_REFERENCE) {
      vpx_prob ref_comp_p = vp9_get_pred_prob_comp_ref_p(cm, xd);
      unsigned int base_cost = (vp9_prob_cost[(1) ? 256 - (intra_inter_p) : (intra_inter_p)]);
      if (cm->reference_mode == REFERENCE_MODE_SELECT)
        base_cost += (vp9_prob_cost[(1) ? 256 - (comp_inter_p) : (comp_inter_p)]);
      ref_costs_comp[1] = base_cost + (vp9_prob_cost[(0) ? 256 - (ref_comp_p) : (ref_comp_p)]);
      ref_costs_comp[2] = base_cost + (vp9_prob_cost[(1) ? 256 - (ref_comp_p) : (ref_comp_p)]);
    } else {
      ref_costs_comp[1] = 512;
      ref_costs_comp[2] = 512;
    }
  }
}

static void store_coding_context(
    MACROBLOCK *x, PICK_MODE_CONTEXT *ctx, int mode_index,
    int64_t comp_pred_diff[REFERENCE_MODES],
    int64_t best_filter_diff[(3 + 1)], int skippable) {
  MACROBLOCKD *const xd = &x->e_mbd;
  ctx->skip = x->skip;
  ctx->skippable = skippable;
  ctx->best_mode_index = mode_index;
  ctx->mic = *xd->mi[0];
  ctx->mbmi_ext = *x->mbmi_ext;
  ctx->single_pred_diff = (int)comp_pred_diff[SINGLE_REFERENCE];
  ctx->comp_pred_diff = (int)comp_pred_diff[COMPOUND_REFERENCE];
  ctx->hybrid_pred_diff = (int)comp_pred_diff[REFERENCE_MODE_SELECT];
  memcpy(ctx->best_filter_diff, best_filter_diff,
         sizeof(*best_filter_diff) * (3 + 1));
}

#line 2279 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
static void setup_buffer_inter(VP9_COMP *cpi, MACROBLOCK *x,
                               MV_REFERENCE_FRAME ref_frame,
                               BLOCK_SIZE block_size, int mi_row, int mi_col,
                               int_mv frame_nearest_mv[4],
                               int_mv frame_near_mv[4],
                               struct buf_2d yv12_mb[4][3]) {
  const VP9_COMMON *cm = &cpi->common;
  const YV12_BUFFER_CONFIG *yv12 = get_ref_frame_buffer(cpi, ref_frame);
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  int_mv *const candidates = x->mbmi_ext->ref_mvs[ref_frame];
  const struct scale_factors *const sf = &cm->frame_refs[ref_frame - 1].sf;
  MB_MODE_INFO_EXT *const mbmi_ext = x->mbmi_ext;

  assert(yv12 != NULL);



  vp9_setup_pred_block(xd, yv12_mb[ref_frame], yv12, mi_row, mi_col, sf, sf);


  vp9_find_mv_refs(cm, xd, mi, ref_frame, candidates, mi_row, mi_col,
                   mbmi_ext->mode_context);


  vp9_find_best_ref_mvs(xd, cm->allow_high_precision_mv, candidates,
                        &frame_nearest_mv[ref_frame],
                        &frame_near_mv[ref_frame]);




  if (!vp9_is_scaled(sf) && block_size >= 3)
    vp9_mv_pred(cpi, x, yv12_mb[ref_frame][0].buf, yv12->y_stride, ref_frame,
                block_size);
}

static void single_motion_search(VP9_COMP *cpi, MACROBLOCK *x, BLOCK_SIZE bsize,
                                 int mi_row, int mi_col, int_mv *tmp_mv,
                                 int *rate_mv) {
  MACROBLOCKD *xd = &x->e_mbd;
  const VP9_COMMON *cm = &cpi->common;
  MODE_INFO *mi = xd->mi[0];
  struct buf_2d backup_yv12[3] = { { 0, 0 } };
  int bestsme = INT_MAX;
  int step_param;
  int sadpb = x->sadperbit16;
  MV mvp_full;
  int ref = mi->ref_frame[0];
  MV ref_mv = x->mbmi_ext->ref_mvs[ref][0].as_mv;
  const MvLimits tmp_mv_limits = x->mv_limits;
  int cost_list[5];
  const YV12_BUFFER_CONFIG *scaled_ref_frame =
      vp9_get_scaled_ref_frame(cpi, ref);
  MV pred_mv[3];
  pred_mv[0] = x->mbmi_ext->ref_mvs[ref][0].as_mv;
  pred_mv[1] = x->mbmi_ext->ref_mvs[ref][1].as_mv;
  pred_mv[2] = x->pred_mv[ref];
  if (scaled_ref_frame) {
    int i;
    for (i = 0; i < 3; i++) backup_yv12[i] = xd->plane[i].pre[0];
    vp9_setup_pre_planes(xd, 0, scaled_ref_frame, mi_row, mi_col, NULL);
  }
  if (cpi->sf.mv.auto_mv_step_size && cm->show_frame) {
    step_param =
        (vp9_init_search_range(x->max_mv_context[ref]) + cpi->mv_step_param) /
        2;
  } else {
    step_param = cpi->mv_step_param;
  }
  if (cpi->sf.adaptive_motion_search && bsize < 12) {
    int boffset =
        2 * (b_width_log2_lookup[12] -
             (((b_height_log2_lookup[bsize]) < (b_width_log2_lookup[bsize])) ? (b_height_log2_lookup[bsize]) : (b_width_log2_lookup[bsize])));
    step_param = (((step_param) > (boffset)) ? (step_param) : (boffset));
  }
  if (cpi->sf.adaptive_motion_search) {
    int bwl = b_width_log2_lookup[bsize];
    int bhl = b_height_log2_lookup[bsize];
    int tlevel = x->pred_mv_sad[ref] >> (bwl + bhl + 4);
    if (tlevel < 5) step_param += 2;
    if (cpi->oxcf.resize_mode != RESIZE_DYNAMIC) {
      int i;
      for (i = 1; i <= 3 && cm->show_frame; ++i) {
        if ((x->pred_mv_sad[ref] >> 3) > x->pred_mv_sad[i]) {
          x->pred_mv[ref].row = 0;
          x->pred_mv[ref].col = 0;
          tmp_mv->as_int = 0x80008000;
          if (scaled_ref_frame) {
            int i;
            for (i = 0; i < 3; ++i)
              xd->plane[i].pre[0] = backup_yv12[i];
          }
          return;
        }
      }
    }
  }
  vp9_set_mv_search_range(&x->mv_limits, &ref_mv);
  mvp_full = pred_mv[x->mv_best_ref_index[ref]];
  mvp_full.col >>= 3;
  mvp_full.row >>= 3;
  bestsme = vp9_full_pixel_search(cpi, x, bsize, &mvp_full, step_param, sadpb,
                                  cond_cost_list(cpi, cost_list), &ref_mv,
                                  &tmp_mv->as_mv, INT_MAX, 1);
  x->mv_limits = tmp_mv_limits;
  if (bestsme < INT_MAX) {
    uint32_t dis;
    cpi->find_fractional_mv_step(
        x, &tmp_mv->as_mv, &ref_mv, cm->allow_high_precision_mv, x->errorperbit,
        &cpi->fn_ptr[bsize], cpi->sf.mv.subpel_force_stop,
        cpi->sf.mv.subpel_iters_per_step, cond_cost_list(cpi, cost_list),
        x->nmvjointcost, x->mvcost, &dis, &x->pred_sse[ref], NULL, 0, 0);
  }
  *rate_mv = vp9_mv_bit_cost(&tmp_mv->as_mv, &ref_mv, x->nmvjointcost,
                             x->mvcost, 108);
  if (cpi->sf.adaptive_motion_search) x->pred_mv[ref] = tmp_mv->as_mv;
  if (scaled_ref_frame) {
    int i;
    for (i = 0; i < 3; i++) xd->plane[i].pre[0] = backup_yv12[i];
  }
}

static __forceinline void restore_dst_buf(MACROBLOCKD *xd,
                                   uint8_t *orig_dst[3],
                                   int orig_dst_stride[3]) {
  int i;
  for (i = 0; i < 3; i++) {
    xd->plane[i].dst.buf = orig_dst[i];
    xd->plane[i].dst.stride = orig_dst_stride[i];
  }
}

static int discount_newmv_test(const VP9_COMP *cpi, int this_mode,
                               int_mv this_mv,
                               int_mv (*mode_mv)[4],
                               int ref_frame) {
  return (!cpi->rc.is_src_frame_alt_ref && (this_mode == 13) &&
          (this_mv.as_int != 0) &&
          ((mode_mv[10][ref_frame].as_int == 0) ||
           (mode_mv[10][ref_frame].as_int == 0x80008000)) &&
          ((mode_mv[11][ref_frame].as_int == 0) ||
           (mode_mv[11][ref_frame].as_int == 0x80008000)));
}

static int64_t handle_inter_mode(
    VP9_COMP *cpi, MACROBLOCK *x, BLOCK_SIZE bsize, int *rate2,
    int64_t *distortion, int *skippable, int *rate_y, int *rate_uv,
    int *disable_skip, int_mv (*mode_mv)[4], int mi_row,
    int mi_col, int_mv single_newmv[4],
    INTERP_FILTER (*single_filter)[4],
    int (*single_skippable)[4], int64_t *psse,
    const int64_t ref_best_rd, int64_t *mask_filter, int64_t filter_cache[]) {
  VP9_COMMON *cm = &cpi->common;
  MACROBLOCKD *xd = &x->e_mbd;
  MODE_INFO *mi = xd->mi[0];
  MB_MODE_INFO_EXT *const mbmi_ext = x->mbmi_ext;
  const int is_comp_pred = has_second_ref(mi);
  const int this_mode = mi->mode;
  int_mv *frame_mv = mode_mv[this_mode];
  int i;
  int refs[2] = { mi->ref_frame[0],
                  (mi->ref_frame[1] < 0 ? 0 : mi->ref_frame[1]) };
  int_mv cur_mv[2];
  __declspec(align(16)) uint8_t tmp_buf[3 * 64 * 64];
  int pred_exists = 0;
  int intpel_mv;
  int64_t rd, tmp_rd, best_rd = INT64_MAX;
  int best_needs_copy = 0;
  uint8_t *orig_dst[3];
  int orig_dst_stride[3];
  int rs = 0;
  INTERP_FILTER best_filter = 4;
  uint8_t skip_txfm[3 << 2] = { 0 };
  int64_t bsse[3 << 2] = { 0 };
  int bsl = mi_width_log2_lookup[bsize];
  int pred_filter_search =
      cpi->sf.cb_pred_filter_search
          ? (((mi_row + mi_col) >> bsl) +
             get_chessboard_index(cm->current_video_frame)) &
                0x1
          : 0;
  int skip_txfm_sb = 0;
  int64_t skip_sse_sb = INT64_MAX;
  int64_t distortion_y = 0, distortion_uv = 0;
  if (pred_filter_search) {
    INTERP_FILTER af = 4, lf = 4;
    if (xd->above_mi && is_inter_block(xd->above_mi))
      af = xd->above_mi->interp_filter;
    if (xd->left_mi && is_inter_block(xd->left_mi))
      lf = xd->left_mi->interp_filter;
    if ((this_mode != 13) || (af == lf)) best_filter = af;
  }
  if (is_comp_pred) {
    if (frame_mv[refs[0]].as_int == 0x80008000 ||
        frame_mv[refs[1]].as_int == 0x80008000)
      return INT64_MAX;
    if (cpi->sf.adaptive_mode_search) {
      if (single_filter[this_mode][refs[0]] ==
          single_filter[this_mode][refs[1]])
        best_filter = single_filter[this_mode][refs[0]];
    }
  }
  if (this_mode == 13) {
    int rate_mv;
    if (is_comp_pred) {
      frame_mv[refs[0]].as_int = single_newmv[refs[0]].as_int;
      frame_mv[refs[1]].as_int = single_newmv[refs[1]].as_int;
      if (cpi->sf.comp_inter_joint_search_thresh <= bsize) {
        joint_motion_search(cpi, x, bsize, frame_mv, mi_row, mi_col,
                            single_newmv, &rate_mv);
      } else {
        rate_mv = vp9_mv_bit_cost(&frame_mv[refs[0]].as_mv,
                                  &x->mbmi_ext->ref_mvs[refs[0]][0].as_mv,
                                  x->nmvjointcost, x->mvcost, 108);
        rate_mv += vp9_mv_bit_cost(&frame_mv[refs[1]].as_mv,
                                   &x->mbmi_ext->ref_mvs[refs[1]][0].as_mv,
                                   x->nmvjointcost, x->mvcost, 108);
      }
      *rate2 += rate_mv;
    } else {
      int_mv tmp_mv;
      single_motion_search(cpi, x, bsize, mi_row, mi_col, &tmp_mv, &rate_mv);
      if (tmp_mv.as_int == 0x80008000) return INT64_MAX;
      frame_mv[refs[0]].as_int = xd->mi[0]->bmi[0].as_mv[0].as_int =
          tmp_mv.as_int;
      single_newmv[refs[0]].as_int = tmp_mv.as_int;
      if (discount_newmv_test(cpi, this_mode, tmp_mv, mode_mv, refs[0])) {
        *rate2 += ((((rate_mv / 8)) > (1)) ? ((rate_mv / 8)) : (1));
      } else {
        *rate2 += rate_mv;
      }
    }
  }
  for (i = 0; i < is_comp_pred + 1; ++i) {
    cur_mv[i] = frame_mv[refs[i]];
    if (this_mode != 13) clamp_mv2(&cur_mv[i].as_mv, xd);
    if (mv_check_bounds(&x->mv_limits, &cur_mv[i].as_mv)) return INT64_MAX;
    mi->mv[i].as_int = cur_mv[i].as_int;
  }
  for (i = 0; i < 3; i++) {
    orig_dst[i] = xd->plane[i].dst.buf;
    orig_dst_stride[i] = xd->plane[i].dst.stride;
  }
  if (discount_newmv_test(cpi, this_mode, frame_mv[refs[0]], mode_mv,
                          refs[0])) {
    *rate2 +=
        (((cost_mv_ref(cpi, this_mode, mbmi_ext->mode_context[refs[0]])) < (cost_mv_ref(cpi, 10, mbmi_ext->mode_context[refs[0]]))) ? (cost_mv_ref(cpi, this_mode, mbmi_ext->mode_context[refs[0]])) : (cost_mv_ref(cpi, 10, mbmi_ext->mode_context[refs[0]])))
                                                                            ;
  } else {
    *rate2 += cost_mv_ref(cpi, this_mode, mbmi_ext->mode_context[refs[0]]);
  }
  if (((((((int64_t)*rate2) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (0 << x->rddiv)) > ref_best_rd &&
      mi->mode != 10)
    return INT64_MAX;
  pred_exists = 0;
  intpel_mv = !mv_has_subpel(&mi->mv[0].as_mv);
  if (is_comp_pred) intpel_mv &= !mv_has_subpel(&mi->mv[1].as_mv);
  for (i = 0; i < (3 + 1); ++i) filter_cache[i] = INT64_MAX;
  if (cm->interp_filter != 3) {
    if (x->source_variance < cpi->sf.disable_filter_search_var_thresh) {
      best_filter = 0;
    } else if (best_filter == 4) {
      int newbest;
      int tmp_rate_sum = 0;
      int64_t tmp_dist_sum = 0;
      for (i = 0; i < 3; ++i) {
        int j;
        int64_t rs_rd;
        int tmp_skip_sb = 0;
        int64_t tmp_skip_sse = INT64_MAX;
        mi->interp_filter = i;
        rs = vp9_get_switchable_rate(cpi, xd);
        rs_rd = ((((((int64_t)rs) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (0 << x->rddiv));
        if (i > 0 && intpel_mv) {
          rd = ((((((int64_t)tmp_rate_sum) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (tmp_dist_sum << x->rddiv));
          filter_cache[i] = rd;
          filter_cache[3] =
              (((filter_cache[3]) < (rd + rs_rd)) ? (filter_cache[3]) : (rd + rs_rd));
          if (cm->interp_filter == 4) rd += rs_rd;
          *mask_filter = (((*mask_filter) > (rd)) ? (*mask_filter) : (rd));
        } else {
          int rate_sum = 0;
          int64_t dist_sum = 0;
          if (i > 0 && cpi->sf.adaptive_interp_filter_search &&
              (cpi->sf.interp_filter_search_mask & (1 << i))) {
            rate_sum = INT_MAX;
            dist_sum = INT64_MAX;
            continue;
          }
          if ((cm->interp_filter == 4 && (!i || best_needs_copy)) ||
              (cm->interp_filter != 4 &&
               (cm->interp_filter == mi->interp_filter ||
                (i == 0 && intpel_mv)))) {
            restore_dst_buf(xd, orig_dst, orig_dst_stride);
          } else {
            for (j = 0; j < 3; j++) {
              xd->plane[j].dst.buf = tmp_buf + j * 64 * 64;
              xd->plane[j].dst.stride = 64;
            }
          }
          vp9_build_inter_predictors_sb(xd, mi_row, mi_col, bsize);
          model_rd_for_sb(cpi, bsize, x, xd, &rate_sum, &dist_sum, &tmp_skip_sb,
                          &tmp_skip_sse);
          rd = ((((((int64_t)rate_sum) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (dist_sum << x->rddiv));
          filter_cache[i] = rd;
          filter_cache[3] =
              (((filter_cache[3]) < (rd + rs_rd)) ? (filter_cache[3]) : (rd + rs_rd));
          if (cm->interp_filter == 4) rd += rs_rd;
          *mask_filter = (((*mask_filter) > (rd)) ? (*mask_filter) : (rd));
          if (i == 0 && intpel_mv) {
            tmp_rate_sum = rate_sum;
            tmp_dist_sum = dist_sum;
          }
        }
        if (i == 0 && cpi->sf.use_rd_breakout && ref_best_rd < INT64_MAX) {
          if (rd / 2 > ref_best_rd) {
            restore_dst_buf(xd, orig_dst, orig_dst_stride);
            return INT64_MAX;
          }
        }
        newbest = i == 0 || rd < best_rd;
        if (newbest) {
          best_rd = rd;
          best_filter = mi->interp_filter;
          if (cm->interp_filter == 4 && i && !intpel_mv)
            best_needs_copy = !best_needs_copy;
        }
        if ((cm->interp_filter == 4 && newbest) ||
            (cm->interp_filter != 4 &&
             cm->interp_filter == mi->interp_filter)) {
          pred_exists = 1;
          tmp_rd = best_rd;
          skip_txfm_sb = tmp_skip_sb;
          skip_sse_sb = tmp_skip_sse;
          memcpy(skip_txfm, x->skip_txfm, sizeof(skip_txfm));
          memcpy(bsse, x->bsse, sizeof(bsse));
        }
      }
      restore_dst_buf(xd, orig_dst, orig_dst_stride);
    }
  }
  mi->interp_filter =
      cm->interp_filter != 4 ? cm->interp_filter : best_filter;
  rs = cm->interp_filter == 4 ? vp9_get_switchable_rate(cpi, xd) : 0;
  if (pred_exists) {
    if (best_needs_copy) {
      for (i = 0; i < 3; i++) {
        xd->plane[i].dst.buf = tmp_buf + i * 64 * 64;
        xd->plane[i].dst.stride = 64;
      }
    }
    rd = tmp_rd + ((((((int64_t)rs) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (0 << x->rddiv));
  } else {
    int tmp_rate;
    int64_t tmp_dist;
    vp9_build_inter_predictors_sb(xd, mi_row, mi_col, bsize);
    model_rd_for_sb(cpi, bsize, x, xd, &tmp_rate, &tmp_dist, &skip_txfm_sb,
                    &skip_sse_sb);
    rd = ((((((int64_t)rs + tmp_rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (tmp_dist << x->rddiv));
    memcpy(skip_txfm, x->skip_txfm, sizeof(skip_txfm));
    memcpy(bsse, x->bsse, sizeof(bsse));
  }
  if (!is_comp_pred) single_filter[this_mode][refs[0]] = mi->interp_filter;
  if (cpi->sf.adaptive_mode_search)
    if (is_comp_pred)
      if (single_skippable[this_mode][refs[0]] &&
          single_skippable[this_mode][refs[1]])
        memset(skip_txfm, 1, sizeof(skip_txfm));
  if (cpi->sf.use_rd_breakout && ref_best_rd < INT64_MAX) {
    if (rd / 2 > ref_best_rd) {
      restore_dst_buf(xd, orig_dst, orig_dst_stride);
      return INT64_MAX;
    }
  }
  if (cm->interp_filter == 4) *rate2 += rs;
  memcpy(x->skip_txfm, skip_txfm, sizeof(skip_txfm));
  memcpy(x->bsse, bsse, sizeof(bsse));
  if (!skip_txfm_sb) {
    int skippable_y, skippable_uv;
    int64_t sseuv = INT64_MAX;
    int64_t rdcosty = INT64_MAX;
    vp9_subtract_plane(x, bsize, 0);
    super_block_yrd(cpi, x, rate_y, &distortion_y, &skippable_y, psse, bsize,
                    ref_best_rd);
    if (*rate_y == INT_MAX) {
      *rate2 = INT_MAX;
      *distortion = INT64_MAX;
      restore_dst_buf(xd, orig_dst, orig_dst_stride);
      return INT64_MAX;
    }
    *rate2 += *rate_y;
    *distortion += distortion_y;
    rdcosty = ((((((int64_t)*rate2) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (*distortion << x->rddiv));
    rdcosty = (((rdcosty) < (((((((int64_t)0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (*psse << x->rddiv)))) ? (rdcosty) : (((((((int64_t)0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (*psse << x->rddiv))));
    if (!super_block_uvrd(cpi, x, rate_uv, &distortion_uv, &skippable_uv,
                          &sseuv, bsize, ref_best_rd - rdcosty)) {
      *rate2 = INT_MAX;
      *distortion = INT64_MAX;
      restore_dst_buf(xd, orig_dst, orig_dst_stride);
      return INT64_MAX;
    }
    *psse += sseuv;
    *rate2 += *rate_uv;
    *distortion += distortion_uv;
    *skippable = skippable_y && skippable_uv;
  } else {
    x->skip = 1;
    *disable_skip = 1;
    *rate2 += (vp9_prob_cost[(1) ? 256 - (vp9_get_skip_prob(cm, xd)) : (vp9_get_skip_prob(cm, xd))]);
    *distortion = skip_sse_sb;
  }
  if (!is_comp_pred) single_skippable[this_mode][refs[0]] = *skippable;
  restore_dst_buf(xd, orig_dst, orig_dst_stride);
  return 0;
}

static void rd_variance_adjustment(VP9_COMP *cpi, MACROBLOCK *x,
                                   BLOCK_SIZE bsize, int64_t *this_rd,
                                   MV_REFERENCE_FRAME ref_frame,
                                   unsigned int source_variance) {
  MACROBLOCKD *const xd = &x->e_mbd;
  unsigned int recon_variance;
  unsigned int absvar_diff = 0;
  int64_t var_error = 0;
  int64_t var_factor = 0;
  if (*this_rd == INT64_MAX) return;
  recon_variance = vp9_get_sby_perpixel_variance(cpi, &xd->plane[0].dst, bsize);
  if ((source_variance + recon_variance) > 16) {
    absvar_diff = (source_variance > recon_variance)
                      ? (source_variance - recon_variance)
                      : (recon_variance - source_variance);
    var_error = ((int64_t)200 * source_variance * recon_variance) /
                (((int64_t)source_variance * source_variance) +
                 ((int64_t)recon_variance * recon_variance));
    var_error = 100 - var_error;
  }
  if ((source_variance > 16) && (ref_frame == 0) &&
      (source_variance > recon_variance)) {
    var_factor = (((absvar_diff) < ((((25) < (var_error)) ? (25) : (var_error)))) ? (absvar_diff) : ((((25) < (var_error)) ? (25) : (var_error))));
  } else if ((source_variance < (16 >> 1)) &&
             (recon_variance > source_variance)) {
    var_factor = (((absvar_diff) < ((((8) < (var_error)) ? (8) : (var_error)))) ? (absvar_diff) : ((((8) < (var_error)) ? (8) : (var_error))));
  }
  *this_rd += (*this_rd * var_factor) / 100;
}

#line 2994 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c"
// 0x00000001443F1ED0
void vp9_rd_pick_inter_mode_sb(VP9_COMP *cpi, TileDataEnc *tile_data,
                               MACROBLOCK *x, int mi_row, int mi_col,
                               RD_COST *rd_cost, BLOCK_SIZE bsize,
                               PICK_MODE_CONTEXT *ctx, int64_t best_rd_so_far) {
  VP9_COMMON *const cm = &cpi->common;
  TileInfo *const tile_info = &tile_data->tile_info;
  RD_OPT *const rd_opt = &cpi->rd;
  SPEED_FEATURES *const sf = &cpi->sf;
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *const mi = xd->mi[0];
  MB_MODE_INFO_EXT *const mbmi_ext = x->mbmi_ext;
  const struct segmentation *const seg = &cm->seg;
  PREDICTION_MODE this_mode;
  MV_REFERENCE_FRAME ref_frame, second_ref_frame;
  unsigned char segment_id = mi->segment_id;
  int comp_pred, i, k;
  int_mv frame_mv[14][4];
  struct buf_2d yv12_mb[4][3];
  int_mv single_newmv[4] = { { 0 } };
  INTERP_FILTER single_inter_filter[14][4];
  int single_skippable[14][4];
  static const int flag_list[4] = { 0, VP9_LAST_FLAG, VP9_GOLD_FLAG,
                                    VP9_ALT_FLAG };
  int64_t best_rd = best_rd_so_far;
  int64_t best_pred_diff[REFERENCE_MODES];
  int64_t best_pred_rd[REFERENCE_MODES];
  int64_t best_filter_rd[(3 + 1)];
  int64_t best_filter_diff[(3 + 1)];
  MODE_INFO best_mbmode;
  int best_mode_skippable = 0;
  int midx, best_mode_index = -1;
  unsigned int ref_costs_single[4], ref_costs_comp[4];
  vpx_prob comp_mode_p;
  int64_t best_intra_rd = INT64_MAX;
  unsigned int best_pred_sse = UINT_MAX;
  PREDICTION_MODE best_intra_mode = 0;
  int rate_uv_intra[((TX_SIZE)4)], rate_uv_tokenonly[((TX_SIZE)4)];
  int64_t dist_uv[((TX_SIZE)4)];
  int skip_uv[((TX_SIZE)4)];
  PREDICTION_MODE mode_uv[((TX_SIZE)4)];
  const int intra_cost_penalty = vp9_get_intra_cost_penalty(
      cm->base_qindex, cm->y_dc_delta_q, cm->bit_depth);
  int best_skip2 = 0;
  uint8_t ref_frame_skip_mask[2] = { 0 };
  uint16_t mode_skip_mask[4] = { 0 };
  int mode_skip_start = sf->mode_skip_start + 1;
  const int *const rd_threshes = rd_opt->threshes[segment_id][bsize];
  const int *const rd_thresh_freq_fact = tile_data->thresh_freq_fact[bsize];
  int64_t mode_threshold[30];
  int *mode_map = tile_data->mode_map[bsize];
  const int mode_search_skip_flags = sf->mode_search_skip_flags;
  int64_t mask_filter = 0;
  int64_t filter_cache[(3 + 1)];

  memset(&(best_mbmode), 0, sizeof(best_mbmode));

  x->skip_encode = sf->skip_encode_frame && x->q_index < 115;

  for (i = 0; i < (3 + 1); ++i) filter_cache[i] = INT64_MAX;

  estimate_ref_frame_costs(cm, xd, segment_id, ref_costs_single, ref_costs_comp,
                           &comp_mode_p);

  for (i = 0; i < REFERENCE_MODES; ++i) best_pred_rd[i] = INT64_MAX;
  for (i = 0; i < (3 + 1); i++)
    best_filter_rd[i] = INT64_MAX;
  for (i = 0; i < ((TX_SIZE)4); i++) rate_uv_intra[i] = INT_MAX;
  for (i = 0; i < 4; ++i) x->pred_sse[i] = INT_MAX;
  for (i = 0; i < 14; ++i) {
    for (k = 0; k < 4; ++k) {
      single_inter_filter[i][k] = 4;
      single_skippable[i][k] = 0;
    }
  }

  rd_cost->rate = INT_MAX;

  for (ref_frame = 1; ref_frame <= 3; ++ref_frame) {
    x->pred_mv_sad[ref_frame] = INT_MAX;
    if (cpi->ref_frame_flags & flag_list[ref_frame]) {
      assert(get_ref_frame_buffer(cpi, ref_frame) != NULL);
      setup_buffer_inter(cpi, x, ref_frame, bsize, mi_row, mi_col,
                         frame_mv[10], frame_mv[11], yv12_mb);
    }
    frame_mv[13][ref_frame].as_int = 0x80008000;
    frame_mv[12][ref_frame].as_int = 0;
  }

  for (ref_frame = 1; ref_frame <= 3; ++ref_frame) {
    if (!(cpi->ref_frame_flags & flag_list[ref_frame])) {



      ref_frame_skip_mask[0] |= (1 << ref_frame);
      ref_frame_skip_mask[1] |= ((1 << 3) | 0x01);
    } else if (sf->reference_masking) {
      for (i = 1; i <= 3; ++i) {

        if ((x->pred_mv_sad[ref_frame] >> 2) > x->pred_mv_sad[i]) {
          mode_skip_mask[ref_frame] |= INTER_NEAREST_NEAR_ZERO;
          break;
        }
      }
    }


    if (segfeature_active(seg, segment_id, SEG_LVL_REF_FRAME) &&
        get_segdata(seg, segment_id, SEG_LVL_REF_FRAME) != (int)ref_frame) {
      ref_frame_skip_mask[0] |= (1 << ref_frame);
      ref_frame_skip_mask[1] |= ((1 << 3) | 0x01);
    }
  }




  if (!segfeature_active(seg, segment_id, SEG_LVL_REF_FRAME)) {




    if (cpi->rc.is_src_frame_alt_ref && (cpi->oxcf.arnr_max_frames == 0)) {
      ref_frame_skip_mask[0] = (1 << 1) | (1 << 2);
      ref_frame_skip_mask[1] = ((1 << 3) | 0x01);
      mode_skip_mask[3] = ~INTER_NEAREST_NEAR_ZERO;
      if (frame_mv[11][3].as_int != 0)
        mode_skip_mask[3] |= (1 << 11);
      if (frame_mv[10][3].as_int != 0)
        mode_skip_mask[3] |= (1 << 10);
    }
  }

  if (cpi->rc.is_src_frame_alt_ref) {
    if (sf->alt_ref_search_fp) {
      mode_skip_mask[3] = 0;
      ref_frame_skip_mask[0] = ~(1 << 3);
      ref_frame_skip_mask[1] = ((1 << 3) | 0x01);
    }
  }

  if (sf->alt_ref_search_fp)
    if (!cm->show_frame && x->pred_mv_sad[2] < INT_MAX)
      if (x->pred_mv_sad[3] > (x->pred_mv_sad[2] << 1))
        mode_skip_mask[3] |= INTER_ALL;

  if (sf->adaptive_mode_search) {
    if (cm->show_frame && !cpi->rc.is_src_frame_alt_ref &&
        cpi->rc.frames_since_golden >= 3)
      if (x->pred_mv_sad[2] > (x->pred_mv_sad[1] << 1))
        mode_skip_mask[2] |= INTER_ALL;
  }

  if (bsize > sf->max_intra_bsize) {
    ref_frame_skip_mask[0] |= (1 << 0);
    ref_frame_skip_mask[1] |= (1 << 0);
  }

  mode_skip_mask[0] |=
      ~(sf->intra_y_mode_mask[max_txsize_lookup[bsize]]);

  for (i = 0; i <= 6; ++i) mode_threshold[i] = 0;
  for (i = 6 + 1; i < 30; ++i)
    mode_threshold[i] = ((int64_t)rd_threshes[i] * rd_thresh_freq_fact[i]) >> 5;

  midx = sf->schedule_mode_search ? mode_skip_start : 0;
  while (midx > 4) {
    uint8_t end_pos = 0;
    for (i = 5; i < midx; ++i) {
      if (mode_threshold[mode_map[i - 1]] > mode_threshold[mode_map[i]]) {
        uint8_t tmp = mode_map[i];
        mode_map[i] = mode_map[i - 1];
        mode_map[i - 1] = tmp;
        end_pos = i;
      }
    }
    midx = end_pos;
  }

  for (midx = 0; midx < 30; ++midx) {
    int mode_index = mode_map[midx];
    int mode_excluded = 0;
    int64_t this_rd = INT64_MAX;
    int disable_skip = 0;
    int compmode_cost = 0;
    int rate2 = 0, rate_y = 0, rate_uv = 0;
    int64_t distortion2 = 0, distortion_y = 0, distortion_uv = 0;
    int skippable = 0;
    int this_skip2 = 0;
    int64_t total_sse = INT64_MAX;
    int early_term = 0;

    this_mode = vp9_mode_order[mode_index].mode;
    ref_frame = vp9_mode_order[mode_index].ref_frame[0];
    second_ref_frame = vp9_mode_order[mode_index].ref_frame[1];



    if (midx == mode_skip_start && best_mode_index >= 0) {
      switch (best_mbmode.ref_frame[0]) {
        case 0: break;
        case 1:
          ref_frame_skip_mask[0] |= ((1 << 2) | (1 << 3) | (1 << 0));
          ref_frame_skip_mask[1] |= ((1 << 3) | 0x01);
          break;
        case 2:
          ref_frame_skip_mask[0] |= ((1 << 1) | (1 << 3) | (1 << 0));
          ref_frame_skip_mask[1] |= ((1 << 3) | 0x01);
          break;
        case 3: ref_frame_skip_mask[0] |= ((1 << 1) | (1 << 2) | (1 << 0)); break;
        case -1:
        case 4: assert(0 && "Invalid Reference frame"); break;
      }
    }

    if ((ref_frame_skip_mask[0] & (1 << ref_frame)) &&
        (ref_frame_skip_mask[1] & (1 << (((0) > (second_ref_frame)) ? (0) : (second_ref_frame)))))
      continue;

    if (mode_skip_mask[ref_frame] & (1 << this_mode)) continue;


    if (best_mode_skippable && sf->schedule_mode_search)
      mode_threshold[mode_index] <<= 1;

    if (best_rd < mode_threshold[mode_index]) continue;

    if (sf->motion_field_mode_search) {
      const int mi_width = (((num_8x8_blocks_wide_lookup[bsize]) < (tile_info->mi_col_end - mi_col)) ? (num_8x8_blocks_wide_lookup[bsize]) : (tile_info->mi_col_end - mi_col))
                                                                 ;
      const int mi_height = (((num_8x8_blocks_high_lookup[bsize]) < (tile_info->mi_row_end - mi_row)) ? (num_8x8_blocks_high_lookup[bsize]) : (tile_info->mi_row_end - mi_row))
                                                                  ;
      const int bsl = mi_width_log2_lookup[bsize];
      int cb_partition_search_ctrl =
          (((mi_row + mi_col) >> bsl) +
           get_chessboard_index(cm->current_video_frame)) &
          0x1;
      MODE_INFO *ref_mi;
      int const_motion = 1;
      int skip_ref_frame = !cb_partition_search_ctrl;
      MV_REFERENCE_FRAME rf = -1;
      int_mv ref_mv;
      ref_mv.as_int = 0x80008000;

      if ((mi_row - 1) >= tile_info->mi_row_start) {
        ref_mv = xd->mi[-xd->mi_stride]->mv[0];
        rf = xd->mi[-xd->mi_stride]->ref_frame[0];
        for (i = 0; i < mi_width; ++i) {
          ref_mi = xd->mi[-xd->mi_stride + i];
          const_motion &= (ref_mv.as_int == ref_mi->mv[0].as_int) &&
                          (ref_frame == ref_mi->ref_frame[0]);
          skip_ref_frame &= (rf == ref_mi->ref_frame[0]);
        }
      }

      if ((mi_col - 1) >= tile_info->mi_col_start) {
        if (ref_mv.as_int == 0x80008000) ref_mv = xd->mi[-1]->mv[0];
        if (rf == -1) rf = xd->mi[-1]->ref_frame[0];
        for (i = 0; i < mi_height; ++i) {
          ref_mi = xd->mi[i * xd->mi_stride - 1];
          const_motion &= (ref_mv.as_int == ref_mi->mv[0].as_int) &&
                          (ref_frame == ref_mi->ref_frame[0]);
          skip_ref_frame &= (rf == ref_mi->ref_frame[0]);
        }
      }

      if (skip_ref_frame && this_mode != 10 && this_mode != 13)
        if (rf > 0)
          if (ref_frame != rf) continue;

      if (const_motion)
        if (this_mode == 11 || this_mode == 12) continue;
    }

    comp_pred = second_ref_frame > 0;
    if (comp_pred) {
      if (!cpi->allow_comp_inter_inter) continue;


      if (!(cpi->ref_frame_flags & flag_list[second_ref_frame])) continue;



      if (segfeature_active(seg, segment_id, SEG_LVL_REF_FRAME)) continue;

      if ((mode_search_skip_flags & FLAG_SKIP_COMP_BESTINTRA) &&
          best_mode_index >= 0 && best_mbmode.ref_frame[0] == 0)
        continue;

      mode_excluded = cm->reference_mode == SINGLE_REFERENCE;
    } else {
      if (ref_frame != 0)
        mode_excluded = cm->reference_mode == COMPOUND_REFERENCE;
    }

    if (ref_frame == 0) {
      if (sf->adaptive_mode_search)
        if ((x->source_variance << num_pels_log2_lookup[bsize]) > best_pred_sse)
          continue;

      if (this_mode != 0) {



        const unsigned int skip_intra_var_thresh = 64;
        if ((mode_search_skip_flags & FLAG_SKIP_INTRA_LOWVAR) &&
            x->source_variance < skip_intra_var_thresh)
          continue;


        if ((mode_search_skip_flags & FLAG_SKIP_INTRA_BESTINTER) &&
            (this_mode >= 3 && this_mode <= 9)) {
          if (best_mode_index >= 0 && best_mbmode.ref_frame[0] > 0)
            continue;
        }
        if (mode_search_skip_flags & FLAG_SKIP_INTRA_DIRMISMATCH) {
          if (conditional_skipintra(this_mode, best_intra_mode)) continue;
        }
      }
    } else {
      const MV_REFERENCE_FRAME ref_frames[2] = { ref_frame, second_ref_frame };
      if (!check_best_zero_mv(cpi, mbmi_ext->mode_context, frame_mv, this_mode,
                              ref_frames))
        continue;
    }

    mi->mode = this_mode;
    mi->uv_mode = 0;
    mi->ref_frame[0] = ref_frame;
    mi->ref_frame[1] = second_ref_frame;


    mi->interp_filter =
        cm->interp_filter == 4 ? 0 : cm->interp_filter;
    mi->mv[0].as_int = mi->mv[1].as_int = 0;

    x->skip = 0;
    set_ref_ptrs(cm, xd, ref_frame, second_ref_frame);


    for (i = 0; i < 3; i++) {
      xd->plane[i].pre[0] = yv12_mb[ref_frame][i];
      if (comp_pred) xd->plane[i].pre[1] = yv12_mb[second_ref_frame][i];
    }

    if (ref_frame == 0) {
      TX_SIZE uv_tx;
      struct macroblockd_plane *const pd = &xd->plane[1];
      memset(x->skip_txfm, 0, sizeof(x->skip_txfm));
      super_block_yrd(cpi, x, &rate_y, &distortion_y, &skippable, NULL, bsize,
                      best_rd);
      if (rate_y == INT_MAX) continue;

      uv_tx = get_uv_tx_size_impl(mi->tx_size, bsize, pd->subsampling_x,
                                  pd->subsampling_y);
      if (rate_uv_intra[uv_tx] == INT_MAX) {
        choose_intra_uv_mode(cpi, x, ctx, bsize, uv_tx, &rate_uv_intra[uv_tx],
                             &rate_uv_tokenonly[uv_tx], &dist_uv[uv_tx],
                             &skip_uv[uv_tx], &mode_uv[uv_tx]);
      }

      rate_uv = rate_uv_tokenonly[uv_tx];
      distortion_uv = dist_uv[uv_tx];
      skippable = skippable && skip_uv[uv_tx];
      mi->uv_mode = mode_uv[uv_tx];

      rate2 = rate_y + cpi->mbmode_cost[mi->mode] + rate_uv_intra[uv_tx];
      if (this_mode != 0 && this_mode != 9)
        rate2 += intra_cost_penalty;
      distortion2 = distortion_y + distortion_uv;
    } else {
      this_rd = handle_inter_mode(
          cpi, x, bsize, &rate2, &distortion2, &skippable, &rate_y, &rate_uv,
          &disable_skip, frame_mv, mi_row, mi_col, single_newmv,
          single_inter_filter, single_skippable, &total_sse, best_rd,
          &mask_filter, filter_cache);
      if (this_rd == INT64_MAX) continue;

      compmode_cost = (vp9_prob_cost[(comp_pred) ? 256 - (comp_mode_p) : (comp_mode_p)]);

      if (cm->reference_mode == REFERENCE_MODE_SELECT) rate2 += compmode_cost;
    }



    if (comp_pred) {
      rate2 += ref_costs_comp[ref_frame];
    } else {
      rate2 += ref_costs_single[ref_frame];
    }

    if (!disable_skip) {
      const vpx_prob skip_prob = vp9_get_skip_prob(cm, xd);
      const int skip_cost0 = (vp9_prob_cost[(0) ? 256 - (skip_prob) : (skip_prob)]);
      const int skip_cost1 = (vp9_prob_cost[(1) ? 256 - (skip_prob) : (skip_prob)]);

      if (skippable) {

        rate2 -= (rate_y + rate_uv);


        rate2 += skip_cost1;
      } else if (ref_frame != 0 && !xd->lossless) {
        if (((((((int64_t)rate_y + rate_uv + skip_cost0) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (distortion2 << x->rddiv))
                                <
            ((((((int64_t)skip_cost1) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (total_sse << x->rddiv))) {

          rate2 += skip_cost0;
        } else {

          assert(total_sse >= 0);

          rate2 += skip_cost1;
          distortion2 = total_sse;
          rate2 -= (rate_y + rate_uv);
          this_skip2 = 1;
        }
      } else {

        rate2 += skip_cost0;
      }


      this_rd = ((((((int64_t)rate2) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (distortion2 << x->rddiv));
    }



    rd_variance_adjustment(cpi, x, bsize, &this_rd, ref_frame,
                           x->source_variance);

    if (ref_frame == 0) {

      if (this_rd < best_intra_rd) {
        best_intra_rd = this_rd;
        best_intra_mode = mi->mode;
      }
    }

    if (!disable_skip && ref_frame == 0) {
      for (i = 0; i < REFERENCE_MODES; ++i)
        best_pred_rd[i] = (((best_pred_rd[i]) < (this_rd)) ? (best_pred_rd[i]) : (this_rd));
      for (i = 0; i < (3 + 1); i++)
        best_filter_rd[i] = (((best_filter_rd[i]) < (this_rd)) ? (best_filter_rd[i]) : (this_rd));
    }


    if (this_rd < best_rd || x->skip) {
      int max_plane = 3;
      if (!mode_excluded) {

        best_mode_index = mode_index;

        if (ref_frame == 0) {

          mi->mv[0].as_int = 0;
          max_plane = 1;


          mi->interp_filter = 3;
        } else {
          best_pred_sse = x->pred_sse[ref_frame];
        }

        rd_cost->rate = rate2;
        rd_cost->dist = distortion2;
        rd_cost->rdcost = this_rd;
        best_rd = this_rd;
        best_mbmode = *mi;
        best_skip2 = this_skip2;
        best_mode_skippable = skippable;

        if (!x->select_tx_size) swap_block_ptr(x, ctx, 1, 0, 0, max_plane);
        memcpy(ctx->zcoeff_blk, x->zcoeff_blk[mi->tx_size],
               sizeof(ctx->zcoeff_blk[0]) * ctx->num_4x4_blk);



        if ((mode_search_skip_flags & FLAG_EARLY_TERMINATE) &&
            (mode_index > 3)) {
          int qstep = xd->plane[0].dequant[1];

          int scale = 4;





          if (x->source_variance < UINT_MAX) {
            const int var_adjust = (x->source_variance < 16);
            scale -= var_adjust;
          }
          if (ref_frame > 0 && distortion2 * scale < qstep * qstep) {
            early_term = 1;
          }
        }
      }
    }


    if (!disable_skip && ref_frame != 0) {
      int64_t single_rd, hybrid_rd, single_rate, hybrid_rate;

      if (cm->reference_mode == REFERENCE_MODE_SELECT) {
        single_rate = rate2 - compmode_cost;
        hybrid_rate = rate2;
      } else {
        single_rate = rate2;
        hybrid_rate = rate2 + compmode_cost;
      }

      single_rd = ((((((int64_t)single_rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (distortion2 << x->rddiv));
      hybrid_rd = ((((((int64_t)hybrid_rate) * (x->rdmult)) + (1 << ((9)-1))) >> (9)) + (distortion2 << x->rddiv));

      if (!comp_pred) {
        if (single_rd < best_pred_rd[SINGLE_REFERENCE])
          best_pred_rd[SINGLE_REFERENCE] = single_rd;
      } else {
        if (single_rd < best_pred_rd[COMPOUND_REFERENCE])
          best_pred_rd[COMPOUND_REFERENCE] = single_rd;
      }
      if (hybrid_rd < best_pred_rd[REFERENCE_MODE_SELECT])
        best_pred_rd[REFERENCE_MODE_SELECT] = hybrid_rd;


      if (!mode_excluded && cm->interp_filter != 3) {
        int64_t ref =
            filter_cache[cm->interp_filter == 4 ? 3
                                                         : cm->interp_filter];

        for (i = 0; i < (3 + 1); i++) {
          int64_t adj_rd;
          if (ref == INT64_MAX)
            adj_rd = 0;
          else if (filter_cache[i] == INT64_MAX)




            adj_rd = mask_filter - ref + 10;
          else
            adj_rd = filter_cache[i] - ref;

          adj_rd += this_rd;
          best_filter_rd[i] = (((best_filter_rd[i]) < (adj_rd)) ? (best_filter_rd[i]) : (adj_rd));
        }
      }
    }

    if (early_term) break;

    if (x->skip && !comp_pred) break;
  }





  if (best_mbmode.mode == 13) {
    const MV_REFERENCE_FRAME refs[2] = { best_mbmode.ref_frame[0],
                                         best_mbmode.ref_frame[1] };
    int comp_pred_mode = refs[1] > 0;

    if (frame_mv[10][refs[0]].as_int == best_mbmode.mv[0].as_int &&
        ((comp_pred_mode &&
          frame_mv[10][refs[1]].as_int == best_mbmode.mv[1].as_int) ||
         !comp_pred_mode))
      best_mbmode.mode = 10;
    else if (frame_mv[11][refs[0]].as_int == best_mbmode.mv[0].as_int &&
             ((comp_pred_mode &&
               frame_mv[11][refs[1]].as_int == best_mbmode.mv[1].as_int) ||
              !comp_pred_mode))
      best_mbmode.mode = 11;
    else if (best_mbmode.mv[0].as_int == 0 &&
             ((comp_pred_mode && best_mbmode.mv[1].as_int == 0) ||
              !comp_pred_mode))
      best_mbmode.mode = 12;
  }

  if (best_mode_index < 0 || best_rd >= best_rd_so_far) {
    rd_cost->rate = INT_MAX;
    rd_cost->rdcost = INT64_MAX;
    return;
  }


  if (sf->use_uv_intra_rd_estimate) {

    if (best_mbmode.ref_frame[0] == 0) {
      TX_SIZE uv_tx_size;
      *mi = best_mbmode;
      uv_tx_size = get_uv_tx_size(mi, &xd->plane[1]);
      rd_pick_intra_sbuv_mode(cpi, x, ctx, &rate_uv_intra[uv_tx_size],
                              &rate_uv_tokenonly[uv_tx_size],
                              &dist_uv[uv_tx_size], &skip_uv[uv_tx_size],
                              bsize < 3 ? 3 : bsize,
                              uv_tx_size);
    }
  }

  ((void)((!!((cm->interp_filter == 4) || (cm->interp_filter == best_mbmode.interp_filter) || !is_inter_block(&best_mbmode))) || (_wassert(L"(cm->interp_filter == SWITCHABLE) || (cm->interp_filter == best_mbmode.interp_filter) || !is_inter_block(&best_mbmode)", _CRT_WIDE(__FILE__), (unsigned)(

__LINE__)), 0)))
                                       ;

  if (!cpi->rc.is_src_frame_alt_ref)
    vp9_update_rd_thresh_fact(tile_data->thresh_freq_fact,
                              sf->adaptive_rd_thresh, bsize, best_mode_index);


  *mi = best_mbmode;
  x->skip |= best_skip2;

  for (i = 0; i < REFERENCE_MODES; ++i) {
    if (best_pred_rd[i] == INT64_MAX)
      best_pred_diff[i] = INT_MIN;
    else
      best_pred_diff[i] = best_rd - best_pred_rd[i];
  }

  if (!x->skip) {
    for (i = 0; i < (3 + 1); i++) {
      if (best_filter_rd[i] == INT64_MAX)
        best_filter_diff[i] = 0;
      else
        best_filter_diff[i] = best_rd - best_filter_rd[i];
    }
    if (cm->interp_filter == 4)
#line 3621
      ((void)((!!(best_filter_diff[3] == 0)) || (_wassert(L"best_filter_diff[SWITCHABLE_FILTERS] == 0", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0)));
  } else {
    memset(&(best_filter_diff), 0, sizeof(best_filter_diff));
  }



  x->skip |= best_mode_skippable;

  if (!x->skip && !x->select_tx_size) {
    int has_high_freq_coeff = 0;
    int plane;
    int max_plane = is_inter_block(xd->mi[0]) ? 3 : 1;
    for (plane = 0; plane < max_plane; ++plane) {
      x->plane[plane].eobs = ctx->eobs_pbuf[plane][1];
      has_high_freq_coeff |= vp9_has_high_freq_in_plane(x, bsize, plane);
    }

    for (plane = max_plane; plane < 3; ++plane) {
      x->plane[plane].eobs = ctx->eobs_pbuf[plane][2];
      has_high_freq_coeff |= vp9_has_high_freq_in_plane(x, bsize, plane);
    }

    best_mode_skippable |= !has_high_freq_coeff;
  }

  assert(best_mode_index >= 0);

  store_coding_context(x, ctx, best_mode_index, best_pred_diff,
                       best_filter_diff, best_mode_skippable);
}
