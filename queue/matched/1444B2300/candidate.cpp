// libvpx (BSD licence), as of August 2016: the library's own text.
// iblis: lang:c
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <windows.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>
#include <process.h>
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
typedef int16_t tran_low_t;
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
typedef unsigned int vpx_avg_4x4_t(const uint8_t *, int p);
extern vpx_avg_4x4_t *vpx_avg_4x4;   // 0x000000014B8A11E0
// iblis: differs the library's own declaration
typedef unsigned int vpx_avg_8x8_t(const uint8_t *, int p);
extern vpx_avg_8x8_t *vpx_avg_8x8;   // 0x000000014B8A11D8
// iblis: differs the library's own declaration
typedef void vpx_minmax_8x8_t(const uint8_t *s, int p, const uint8_t *d, int dp, int *min, int *max);
extern vpx_minmax_8x8_t *vpx_minmax_8x8;   // 0x000000014B8A1548
// iblis: differs the library's own declaration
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
typedef void (*transform_1d)(const tran_low_t *, tran_low_t *);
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
extern const uint8_t num_8x8_blocks_wide_lookup[13];   // 0x0000000148A32900
extern const uint8_t num_8x8_blocks_high_lookup[13];   // 0x0000000148A32910
extern const BLOCK_SIZE subsize_lookup[PARTITION_TYPES][13];
typedef const BLOCK_SIZE subsize_lookup_row[13];
extern subsize_lookup_row subsize_lookup[PARTITION_TYPES];   // 0x0000000148A32A68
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

static __forceinline BLOCK_SIZE get_subsize(BLOCK_SIZE bsize,
                                     PARTITION_TYPE partition) {
  return subsize_lookup[partition][bsize];
}

static __forceinline BLOCK_SIZE
get_plane_block_size(BLOCK_SIZE bsize, const struct macroblockd_plane *pd) {
  return ss_size_lookup[bsize][pd->subsampling_x][pd->subsampling_y];
}
typedef void (*foreach_transformed_block_visitor)(int plane, int block, int row,
                                                  int col,
                                                  BLOCK_SIZE plane_bsize,
                                                  TX_SIZE tx_size, void *arg);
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
int vp9_get_qindex(const struct segmentation *seg, int segment_id, int base_qindex);   // 0x00000001443C3850
// iblis: differs the library's own declaration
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

static __forceinline YV12_BUFFER_CONFIG *get_frame_new_buffer(VP9_COMMON *cm) {
  return &cm->buffer_pool->frame_bufs[cm->new_fb_idx].buf;
}

static __forceinline void set_skip_context(MACROBLOCKD *xd, int mi_row, int mi_col) {
  const int above_idx = mi_col * 2;
  const int left_idx = (mi_row * 2) & 15;
  int i;
  for (i = 0; i < 3; ++i) {
    struct macroblockd_plane *const pd = &xd->plane[i];
    pd->above_context = &xd->above_context[i][above_idx >> pd->subsampling_x];
    pd->left_context = &xd->left_context[i][left_idx >> pd->subsampling_y];
  }
}

static __forceinline void set_mi_row_col(MACROBLOCKD *xd, const TileInfo *const tile,
                                  int mi_row, int bh, int mi_col, int bw,
                                  int mi_rows, int mi_cols) {
  xd->mb_to_top_edge = -((mi_row * (1 << 3)) * 8);
  xd->mb_to_bottom_edge = ((mi_rows - bh - mi_row) * (1 << 3)) * 8;
  xd->mb_to_left_edge = -((mi_col * (1 << 3)) * 8);
  xd->mb_to_right_edge = ((mi_cols - bw - mi_col) * (1 << 3)) * 8;
  xd->above_mi = (mi_row != 0) ? xd->mi[-xd->mi_stride] : NULL;
  xd->left_mi = (mi_col > tile->mi_col_start) ? xd->mi[-1] : NULL;
}

#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_pred_common.h"
static __forceinline int get_segment_id(const VP9_COMMON *cm,
                                 const uint8_t *segment_ids, BLOCK_SIZE bsize,
                                 int mi_row, int mi_col) {
  const int mi_offset = mi_row * cm->mi_cols + mi_col;
  const int bw = num_8x8_blocks_wide_lookup[bsize];
  const int bh = num_8x8_blocks_high_lookup[bsize];
  const int xmis = (((cm->mi_cols - mi_col) < (bw)) ? (cm->mi_cols - mi_col) : (bw));
  const int ymis = (((cm->mi_rows - mi_row) < (bh)) ? (cm->mi_rows - mi_row) : (bh));
  int x, y, segment_id = 8;

  for (y = 0; y < ymis; ++y)
    for (x = 0; x < xmis; ++x)
      segment_id =
          (((segment_id) < (segment_ids[mi_offset + y * cm->mi_cols + x])) ? (segment_id) : (segment_ids[mi_offset + y * cm->mi_cols + x]));

  ((void)((!!(segment_id >= 0 && segment_id < 8)) || (_wassert(L"segment_id >= 0 && segment_id < MAX_SEGMENTS", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0)));
  return segment_id;
}
void vp9_build_inter_predictors_sb(MACROBLOCKD *xd, int mi_row, int mi_col, BLOCK_SIZE bsize);   // 0x00000001443C5AE0
// iblis: differs the library's own declaration
void vp9_setup_dst_planes(struct macroblockd_plane planes[3], const YV12_BUFFER_CONFIG *src, int mi_row, int mi_col);   // 0x00000001443C5E20
void vp9_setup_pre_planes(MACROBLOCKD *xd, int idx, const YV12_BUFFER_CONFIG *src, int mi_row, int mi_col, const struct scale_factors *sf);   // 0x00000001443C5F80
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
int vp9_compute_skin_block(const uint8_t *y, const uint8_t *u, const uint8_t *v, int stride, int strideuv, int bsize, int consec_zeromv, int curr_motion_magn);   // 0x00000001444FE710
// iblis: differs the library's own declaration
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
NOISE_LEVEL vp9_noise_estimate_extract_level(NOISE_ESTIMATE *const ne);   // 0x00000001444E5280
// iblis: differs the library's own declaration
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
void vp9_init_plane_quantizers(struct VP9_COMP *cpi, MACROBLOCK *x);   // 0x000000014446C6F0
typedef struct RD_OPT {




  int thresh_mult[30];
  int thresh_mult_sub8x8[6];

  int threshes[8][13][30];

  int64_t prediction_type_threshes[4][REFERENCE_MODES];

  int64_t filter_threshes[4][(3 + 1)];

  int RDMULT;
  int RDDIV;
} RD_OPT;
struct TileInfo;
struct TileDataEnc;
struct VP9_COMP;
struct macroblock;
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

static __forceinline int is_one_pass_cbr_svc(const struct VP9_COMP *const cpi) {
  return (cpi->use_svc && cpi->oxcf.pass == 0);
}

static __forceinline void set_ref_ptrs(VP9_COMMON *cm, MACROBLOCKD *xd,
                                MV_REFERENCE_FRAME ref0,
                                MV_REFERENCE_FRAME ref1) {
  xd->block_refs[0] =
      &cm->frame_refs[ref0 >= 1 ? ref0 - 1 : 0];
  xd->block_refs[1] =
      &cm->frame_refs[ref1 >= 1 ? ref1 - 1 : 0];
}
struct VP9_COMP;
struct macroblock;
struct macroblock;
struct yv12_buffer_config;
struct VP9_COMP;
struct ThreadData;
void vp9_setup_src_planes(struct macroblock *x, const struct yv12_buffer_config *src, int mi_row, int mi_col);   // 0x00000001444AE180
// iblis: differs the library's own declaration
struct VP9_COMP;
struct ThreadData;
typedef struct EncWorkerData {
  struct VP9_COMP *cpi;
  struct ThreadData *td;
  int start;
} EncWorkerData;
struct TileInfo;
struct VP9_COMP;
struct macroblock;
static const uint8_t VP9_VAR_OFFS[64] = {
  128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128,
  128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128,
  128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128,
  128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128,
  128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128, 128
};

static __forceinline void set_mode_info_offsets(VP9_COMMON *const cm,
                                         MACROBLOCK *const x,
                                         MACROBLOCKD *const xd, int mi_row,
                                         int mi_col) {
  const int idx_str = xd->mi_stride * mi_row + mi_col;
  xd->mi = cm->mi_grid_visible + idx_str;
  xd->mi[0] = cm->mi + idx_str;
  x->mbmi_ext = x->mbmi_ext_base + (mi_row * cm->mi_cols + mi_col);
}

#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c"
static void set_offsets(VP9_COMP *cpi, const TileInfo *const tile,
                        MACROBLOCK *const x, int mi_row, int mi_col,
                        BLOCK_SIZE bsize) {
  VP9_COMMON *const cm = &cpi->common;
  MACROBLOCKD *const xd = &x->e_mbd;
  MODE_INFO *mi;
  const int mi_width = num_8x8_blocks_wide_lookup[bsize];
  const int mi_height = num_8x8_blocks_high_lookup[bsize];
  const struct segmentation *const seg = &cm->seg;
  MvLimits *const mv_limits = &x->mv_limits;

  set_skip_context(xd, mi_row, mi_col);

  set_mode_info_offsets(cm, x, xd, mi_row, mi_col);

  mi = xd->mi[0];


  vp9_setup_dst_planes(xd->plane, get_frame_new_buffer(cm), mi_row, mi_col);



  mv_limits->row_min = -(((mi_row + mi_height) * (1 << 3)) + 4);
  mv_limits->col_min = -(((mi_col + mi_width) * (1 << 3)) + 4);
  mv_limits->row_max = (cm->mi_rows - mi_row) * (1 << 3) + 4;
  mv_limits->col_max = (cm->mi_cols - mi_col) * (1 << 3) + 4;


  assert(!(mi_col & (mi_width - 1)) && !(mi_row & (mi_height - 1)));
  set_mi_row_col(xd, tile, mi_row, mi_height, mi_col, mi_width, cm->mi_rows,
                 cm->mi_cols);


  vp9_setup_src_planes(x, cpi->Source, mi_row, mi_col);


  x->rddiv = cpi->rd.RDDIV;
  x->rdmult = cpi->rd.RDMULT;


  if (seg->enabled) {
    if (cpi->oxcf.aq_mode != VARIANCE_AQ && cpi->oxcf.aq_mode != LOOKAHEAD_AQ &&
        cpi->oxcf.aq_mode != EQUATOR360_AQ) {
      const uint8_t *const map =
          seg->update_map ? cpi->segmentation_map : cm->last_frame_seg_map;
      mi->segment_id = get_segment_id(cm, map, bsize, mi_row, mi_col);
    }
    vp9_init_plane_quantizers(cpi, x);

    x->encode_breakout = cpi->segment_encode_breakout[mi->segment_id];
  } else {
    mi->segment_id = 0;
    x->encode_breakout = cpi->encode_breakout;
  }


  xd->tile = *tile;
}

static void set_block_size(VP9_COMP *const cpi, MACROBLOCK *const x,
                           MACROBLOCKD *const xd, int mi_row, int mi_col,
                           BLOCK_SIZE bsize) {
  if (cpi->common.mi_cols > mi_col && cpi->common.mi_rows > mi_row) {
    set_mode_info_offsets(&cpi->common, x, xd, mi_row, mi_col);
    xd->mi[0]->sb_type = bsize;
  }
}
typedef struct {
  int64_t sum_square_error;
  int64_t sum_error;
  int log2_count;
  int variance;
} var;
typedef struct {
  var none;
  var horz[2];
  var vert[2];
} partition_variance;
typedef struct {
  partition_variance part_variances;
  var split[4];
} v4x4;
typedef struct {
  partition_variance part_variances;
  v4x4 split[4];
} v8x8;
typedef struct {
  partition_variance part_variances;
  v8x8 split[4];
} v16x16;
typedef struct {
  partition_variance part_variances;
  v16x16 split[4];
} v32x32;
typedef struct {
  partition_variance part_variances;
  v32x32 split[4];
} v64x64;
typedef struct {
  partition_variance *part_variances;
  var *split[4];
} variance_node;

#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c"
static void tree_to_node(void *data, BLOCK_SIZE bsize, variance_node *node) {
  int i;
  node->part_variances = NULL;
  switch (bsize) {
    case 12: {
      v64x64 *vt = (v64x64 *)data;
      node->part_variances = &vt->part_variances;
      for (i = 0; i < 4; i++)
        node->split[i] = &vt->split[i].part_variances.none;
      break;
    }
    case 9: {
      v32x32 *vt = (v32x32 *)data;
      node->part_variances = &vt->part_variances;
      for (i = 0; i < 4; i++)
        node->split[i] = &vt->split[i].part_variances.none;
      break;
    }
    case 6: {
      v16x16 *vt = (v16x16 *)data;
      node->part_variances = &vt->part_variances;
      for (i = 0; i < 4; i++)
        node->split[i] = &vt->split[i].part_variances.none;
      break;
    }
    case 3: {
      v8x8 *vt = (v8x8 *)data;
      node->part_variances = &vt->part_variances;
      for (i = 0; i < 4; i++)
        node->split[i] = &vt->split[i].part_variances.none;
      break;
    }
    case 0: {
      v4x4 *vt = (v4x4 *)data;
      node->part_variances = &vt->part_variances;
      for (i = 0; i < 4; i++) node->split[i] = &vt->split[i];
      break;
    }
    default: {
      assert(0);
      break;
    }
  }
}

static void fill_variance(int64_t s2, int64_t s, int c, var *v) {
  v->sum_square_error = s2;
  v->sum_error = s;
  v->log2_count = c;
}

static void get_variance(var *v) {
  v->variance =
      (int)(256 * (v->sum_square_error -
                   ((v->sum_error * v->sum_error) >> v->log2_count)) >>
            v->log2_count);
}

#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c"
static void sum_2_variances(const var *a, const var *b, var *r) {
  assert(a->log2_count == b->log2_count);
  fill_variance(a->sum_square_error + b->sum_square_error,
                a->sum_error + b->sum_error, a->log2_count + 1, r);
}

static void fill_variance_tree(void *data, BLOCK_SIZE bsize) {
  variance_node node;
  memset(&node, 0, sizeof(node));
  tree_to_node(data, bsize, &node);
  sum_2_variances(node.split[0], node.split[1], &node.part_variances->horz[0]);
  sum_2_variances(node.split[2], node.split[3], &node.part_variances->horz[1]);
  sum_2_variances(node.split[0], node.split[2], &node.part_variances->vert[0]);
  sum_2_variances(node.split[1], node.split[3], &node.part_variances->vert[1]);
  sum_2_variances(&node.part_variances->vert[0], &node.part_variances->vert[1],
                  &node.part_variances->none);
}

#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c"
static int set_vt_partitioning(VP9_COMP *cpi, MACROBLOCK *const x,
                               MACROBLOCKD *const xd, void *data,
                               BLOCK_SIZE bsize, int mi_row, int mi_col,
                               int64_t threshold, BLOCK_SIZE bsize_min,
                               int force_split) {
  VP9_COMMON *const cm = &cpi->common;
  variance_node vt;
  const int block_width = num_8x8_blocks_wide_lookup[bsize];
  const int block_height = num_8x8_blocks_high_lookup[bsize];

  assert(block_height == block_width);
  tree_to_node(data, bsize, &vt);

  if (force_split == 1) return 0;




  if (bsize == bsize_min) {

    if (cm->frame_type == KEY_FRAME) get_variance(&vt.part_variances->none);
    if (mi_col + block_width / 2 < cm->mi_cols &&
        mi_row + block_height / 2 < cm->mi_rows &&
        vt.part_variances->none.variance < threshold) {
      set_block_size(cpi, x, xd, mi_row, mi_col, bsize);
      return 1;
    }
    return 0;
  } else if (bsize > bsize_min) {

    if (cm->frame_type == KEY_FRAME) get_variance(&vt.part_variances->none);

    if (cm->frame_type == KEY_FRAME &&
        (bsize > 9 ||
         vt.part_variances->none.variance > (threshold << 4))) {
      return 0;
    }

    if (mi_col + block_width / 2 < cm->mi_cols &&
        mi_row + block_height / 2 < cm->mi_rows &&
        vt.part_variances->none.variance < threshold) {
      set_block_size(cpi, x, xd, mi_row, mi_col, bsize);
      return 1;
    }


    if (mi_row + block_height / 2 < cm->mi_rows) {
      BLOCK_SIZE subsize = get_subsize(bsize, PARTITION_VERT);
      get_variance(&vt.part_variances->vert[0]);
      get_variance(&vt.part_variances->vert[1]);
      if (vt.part_variances->vert[0].variance < threshold &&
          vt.part_variances->vert[1].variance < threshold &&
          get_plane_block_size(subsize, &xd->plane[1]) < 13) {
        set_block_size(cpi, x, xd, mi_row, mi_col, subsize);
        set_block_size(cpi, x, xd, mi_row, mi_col + block_width / 2, subsize);
        return 1;
      }
    }

    if (mi_col + block_width / 2 < cm->mi_cols) {
      BLOCK_SIZE subsize = get_subsize(bsize, PARTITION_HORZ);
      get_variance(&vt.part_variances->horz[0]);
      get_variance(&vt.part_variances->horz[1]);
      if (vt.part_variances->horz[0].variance < threshold &&
          vt.part_variances->horz[1].variance < threshold &&
          get_plane_block_size(subsize, &xd->plane[1]) < 13) {
        set_block_size(cpi, x, xd, mi_row, mi_col, subsize);
        set_block_size(cpi, x, xd, mi_row + block_height / 2, mi_col, subsize);
        return 1;
      }
    }

    return 0;
  }
  return 0;
}

static void set_vbp_thresholds(VP9_COMP *cpi, int64_t thresholds[], int q) {
  VP9_COMMON *const cm = &cpi->common;
  const int is_key_frame = (cm->frame_type == KEY_FRAME);
  const int threshold_multiplier = is_key_frame ? 20 : 1;
  int64_t threshold_base =
      (int64_t)(threshold_multiplier * cpi->y_dequant[q][1]);
  if (is_key_frame) {
    thresholds[0] = threshold_base;
    thresholds[1] = threshold_base >> 2;
    thresholds[2] = threshold_base >> 2;
    thresholds[3] = threshold_base << 2;
  } else {
    if (cpi->noise_estimate.enabled) {
      NOISE_LEVEL noise_level =
          vp9_noise_estimate_extract_level(&cpi->noise_estimate);
      if (noise_level == kHigh)
        threshold_base = 3 * threshold_base;
      else if (noise_level == kMedium)
        threshold_base = threshold_base << 1;
      else if (noise_level < kLow)
        threshold_base = (7 * threshold_base) >> 3;
    }
    thresholds[0] = threshold_base;
    thresholds[2] = threshold_base << cpi->oxcf.speed;
    if (cm->width <= 352 && cm->height <= 288) {
      thresholds[0] = threshold_base >> 3;
      thresholds[1] = threshold_base >> 1;
      thresholds[2] = threshold_base << 3;
    } else if (cm->width < 1280 && cm->height < 720) {
      thresholds[1] = (5 * threshold_base) >> 2;
    } else if (cm->width < 1920 && cm->height < 1080) {
      thresholds[1] = threshold_base << 1;
    } else {
      thresholds[1] = (5 * threshold_base) >> 1;
    }
  }
}

static int compute_minmax_8x8(const uint8_t *s, int sp, const uint8_t *d,
                              int dp, int x16_idx, int y16_idx,
                              int pixels_wide, int pixels_high) {
  int k;
  int minmax_max = 0;
  int minmax_min = 255;
  for (k = 0; k < 4; k++) {
    int x8_idx = x16_idx + ((k & 1) << 3);
    int y8_idx = y16_idx + ((k >> 1) << 3);
    int min = 0;
    int max = 0;
    if (x8_idx < pixels_wide && y8_idx < pixels_high) {
      vpx_minmax_8x8(s + y8_idx * sp + x8_idx, sp, d + y8_idx * dp + x8_idx, dp,
                     &min, &max);
      if ((max - min) > minmax_max) minmax_max = (max - min);
      if ((max - min) < minmax_min) minmax_min = (max - min);
    }
  }
  return (minmax_max - minmax_min);
}

static void fill_variance_4x4avg(const uint8_t *s, int sp, const uint8_t *d,
                                 int dp, int x8_idx, int y8_idx, v8x8 *vst,
                                 int pixels_wide, int pixels_high,
                                 int is_key_frame) {
  int k;
  for (k = 0; k < 4; k++) {
    int x4_idx = x8_idx + ((k & 1) << 2);
    int y4_idx = y8_idx + ((k >> 1) << 2);
    unsigned int sse = 0;
    int sum = 0;
    if (x4_idx < pixels_wide && y4_idx < pixels_high) {
      int s_avg;
      int d_avg = 128;
      s_avg = vpx_avg_4x4(s + y4_idx * sp + x4_idx, sp);
      if (!is_key_frame) d_avg = vpx_avg_4x4(d + y4_idx * dp + x4_idx, dp);
      sum = s_avg - d_avg;
      sse = sum * sum;
    }
    fill_variance(sse, sum, 0, &vst->split[k].part_variances.none);
  }
}

static void fill_variance_8x8avg(const uint8_t *s, int sp, const uint8_t *d,
                                 int dp, int x16_idx, int y16_idx, v16x16 *vst,
                                 int pixels_wide, int pixels_high,
                                 int is_key_frame) {
  int k;
  for (k = 0; k < 4; k++) {
    int x8_idx = x16_idx + ((k & 1) << 3);
    int y8_idx = y16_idx + ((k >> 1) << 3);
    unsigned int sse = 0;
    int sum = 0;
    if (x8_idx < pixels_wide && y8_idx < pixels_high) {
      int s_avg;
      int d_avg = 128;
      s_avg = vpx_avg_8x8(s + y8_idx * sp + x8_idx, sp);
      if (!is_key_frame) d_avg = vpx_avg_8x8(d + y8_idx * dp + x8_idx, dp);
      sum = s_avg - d_avg;
      sse = sum * sum;
    }
    fill_variance(sse, sum, 0, &vst->split[k].part_variances.none);
  }
}

static int skin_sb_split(VP9_COMP *cpi, MACROBLOCK *x, const int low_res,
                         int mi_row, int mi_col, int *force_split) {
  VP9_COMMON *const cm = &cpi->common;
  if (!low_res && (mi_col >= 8 && mi_col + 8 < cm->mi_cols && mi_row >= 8 &&
                   mi_row + 8 < cm->mi_rows)) {
    int num_16x16_skin = 0;
    int num_16x16_nonskin = 0;
    uint8_t *ysignal = x->plane[0].src.buf;
    uint8_t *usignal = x->plane[1].src.buf;
    uint8_t *vsignal = x->plane[2].src.buf;
    int sp = x->plane[0].src.stride;
    int spuv = x->plane[1].src.stride;
    const int block_index = mi_row * cm->mi_cols + mi_col;
    const int bw = num_8x8_blocks_wide_lookup[12];
    const int bh = num_8x8_blocks_high_lookup[12];
    const int xmis = (((cm->mi_cols - mi_col) < (bw)) ? (cm->mi_cols - mi_col) : (bw));
    const int ymis = (((cm->mi_rows - mi_row) < (bh)) ? (cm->mi_rows - mi_row) : (bh));
    int i, j;
    for (i = 0; i < ymis; i += 2) {
      for (j = 0; j < xmis; j += 2) {
        int bl_index = block_index + i * cm->mi_cols + j;
        int bl_index1 = bl_index + 1;
        int bl_index2 = bl_index + cm->mi_cols;
        int bl_index3 = bl_index2 + 1;
        int consec_zeromv =
            (((cpi->consec_zero_mv[bl_index]) < ((((cpi->consec_zero_mv[bl_index1]) < ((((cpi->consec_zero_mv[bl_index2]) < (cpi->consec_zero_mv[bl_index3])) ? (cpi->consec_zero_mv[bl_index2]) : (cpi->consec_zero_mv[bl_index3])))) ? (cpi->consec_zero_mv[bl_index1]) : ((((cpi->consec_zero_mv[bl_index2]) < (cpi->consec_zero_mv[bl_index3])) ? (cpi->consec_zero_mv[bl_index2]) : (cpi->consec_zero_mv[bl_index3])))))) ? (cpi->consec_zero_mv[bl_index]) : ((((cpi->consec_zero_mv[bl_index1]) < ((((cpi->consec_zero_mv[bl_index2]) < (cpi->consec_zero_mv[bl_index3])) ? (cpi->consec_zero_mv[bl_index2]) : (cpi->consec_zero_mv[bl_index3])))) ? (cpi->consec_zero_mv[bl_index1]) : ((((cpi->consec_zero_mv[bl_index2]) < (cpi->consec_zero_mv[bl_index3])) ? (cpi->consec_zero_mv[bl_index2]) : (cpi->consec_zero_mv[bl_index3]))))))
                                                                  ;
        int is_skin = vp9_compute_skin_block(
            ysignal, usignal, vsignal, sp, spuv, 6, consec_zeromv, 0);
        num_16x16_skin += is_skin;
        num_16x16_nonskin += (1 - is_skin);
        if (num_16x16_nonskin > 3) {
          i = ymis;
          break;
        }
        ysignal += 16;
        usignal += 8;
        vsignal += 8;
      }
      ysignal += (sp << 4) - 64;
      usignal += (spuv << 3) - 32;
      vsignal += (spuv << 3) - 32;
    }
    if (num_16x16_skin > 12) {
      *force_split = 1;
      return 1;
    }
  }
  return 0;
}

static void set_low_temp_var_flag(VP9_COMP *cpi, MACROBLOCK *x, MACROBLOCKD *xd,
                                  v64x64 *vt, int64_t thresholds[],
                                  MV_REFERENCE_FRAME ref_frame_partition,
                                  int mi_col, int mi_row) {
  int i, j;
  VP9_COMMON *const cm = &cpi->common;
  const int mv_thr = cm->width > 640 ? 8 : 4;
  if (ref_frame_partition == 1 &&
      (cpi->sf.short_circuit_low_temp_var == 1 ||
       (xd->mi[0]->mv[0].as_mv.col < mv_thr &&
        xd->mi[0]->mv[0].as_mv.col > -mv_thr &&
        xd->mi[0]->mv[0].as_mv.row < mv_thr &&
        xd->mi[0]->mv[0].as_mv.row > -mv_thr))) {
    if (xd->mi[0]->sb_type == 12) {
      if ((vt->part_variances).none.variance < (thresholds[0] >> 1))
        x->variance_low[0] = 1;
    } else if (xd->mi[0]->sb_type == 11) {
      for (i = 0; i < 2; i++) {
        if (vt->part_variances.horz[i].variance < (thresholds[0] >> 2))
          x->variance_low[i + 1] = 1;
      }
    } else if (xd->mi[0]->sb_type == 10) {
      for (i = 0; i < 2; i++) {
        if (vt->part_variances.vert[i].variance < (thresholds[0] >> 2))
          x->variance_low[i + 3] = 1;
      }
    } else {
      for (i = 0; i < 4; i++) {
        const int idx[4][2] = { { 0, 0 }, { 0, 4 }, { 4, 0 }, { 4, 4 } };
        const int idx_str =
            cm->mi_stride * (mi_row + idx[i][0]) + mi_col + idx[i][1];
        MODE_INFO **this_mi = cm->mi_grid_visible + idx_str;
        if (cm->mi_cols <= mi_col + idx[i][1] ||
            cm->mi_rows <= mi_row + idx[i][0])
          continue;
        if ((*this_mi)->sb_type == 9) {
          if (vt->split[i].part_variances.none.variance < (thresholds[1] >> 1))
            x->variance_low[i + 5] = 1;
        } else if (cpi->sf.short_circuit_low_temp_var == 2) {
          if ((*this_mi)->sb_type == 6 ||
              (*this_mi)->sb_type == 8 ||
              (*this_mi)->sb_type == 7) {
            for (j = 0; j < 4; j++) {
              if (vt->split[i].split[j].part_variances.none.variance <
                  (thresholds[2] >> 8))
                x->variance_low[(i << 2) + j + 9] = 1;
            }
          }
        }
      }
    }
  }
}

static void chroma_check(VP9_COMP *cpi, MACROBLOCK *x, int bsize,
                         unsigned int y_sad, int is_key_frame) {
  int i;
  MACROBLOCKD *xd = &x->e_mbd;
  if (is_key_frame) return;
  for (i = 1; i <= 2; ++i) {
    unsigned int uv_sad = UINT_MAX;
    struct macroblock_plane *p = &x->plane[i];
    struct macroblockd_plane *pd = &xd->plane[i];
    const BLOCK_SIZE bs = get_plane_block_size(bsize, pd);
    if (bs != 13)
      uv_sad = cpi->fn_ptr[bs].sdf(p->src.buf, p->src.stride, pd->dst.buf,
                                   pd->dst.stride);
    x->color_sensitivity[i - 1] = uv_sad > (y_sad >> 2);
  }
}

#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodeframe.c"
// 0x00000001444B2300
int choose_partitioning(VP9_COMP *cpi, const TileInfo *const tile,
                               MACROBLOCK *x, int mi_row, int mi_col) {
  VP9_COMMON *const cm = &cpi->common;
  MACROBLOCKD *xd = &x->e_mbd;
  int i, j, k, m;
  v64x64 vt;
  v16x16 vt2[16];
  int force_split[21];
  int avg_32x32;
  int avg_16x16[4];
  uint8_t *s;
  const uint8_t *d;
  int sp;
  int dp;
  unsigned int y_sad = UINT_MAX;
  BLOCK_SIZE bsize = 12;

  MV_REFERENCE_FRAME ref_frame_partition = 1;
  int pixels_wide = 64, pixels_high = 64;
  int64_t thresholds[4] = { cpi->vbp_thresholds[0], cpi->vbp_thresholds[1],
                            cpi->vbp_thresholds[2], cpi->vbp_thresholds[3] };



  const int is_key_frame =
      (cm->frame_type == KEY_FRAME ||
       (is_one_pass_cbr_svc(cpi) &&
        cpi->svc.layer_context[cpi->svc.temporal_layer_id].is_key_frame));

  const int use_4x4_partition = cm->frame_type == KEY_FRAME;
  const int low_res = (cm->width <= 352 && cm->height <= 288);
  int variance4x4downsample[16];
  int segment_id;

  set_offsets(cpi, tile, x, mi_row, mi_col, 12);
  segment_id = xd->mi[0]->segment_id;
  if (cpi->oxcf.aq_mode == CYCLIC_REFRESH_AQ && cm->seg.enabled) {
    if (cyclic_refresh_segment_id_boosted(segment_id)) {
      int q = vp9_get_qindex(&cm->seg, segment_id, cm->base_qindex);
      set_vbp_thresholds(cpi, thresholds, q);
    }
  }

  memset(x->variance_low, 0, sizeof(x->variance_low));

  if (xd->mb_to_right_edge < 0) pixels_wide += (xd->mb_to_right_edge >> 3);
  if (xd->mb_to_bottom_edge < 0) pixels_high += (xd->mb_to_bottom_edge >> 3);

  s = x->plane[0].src.buf;
  sp = x->plane[0].src.stride;



  force_split[0] = 0;

  if (!is_key_frame) {



    MODE_INFO *mi = xd->mi[0];
    const YV12_BUFFER_CONFIG *yv12 = get_ref_frame_buffer(cpi, 1);

    const YV12_BUFFER_CONFIG *yv12_g = NULL;
    unsigned int y_sad_g, y_sad_thr;
    bsize = 9 + (mi_col + 4 < cm->mi_cols) * 2 +
            (mi_row + 4 < cm->mi_rows);

    assert(yv12 != NULL);

    if (!(is_one_pass_cbr_svc(cpi) && cpi->svc.spatial_layer_id)) {


      yv12_g = get_ref_frame_buffer(cpi, 2);
    }

    if (yv12_g && yv12_g != yv12 && (cpi->ref_frame_flags & VP9_GOLD_FLAG)) {
      vp9_setup_pre_planes(xd, 0, yv12_g, mi_row, mi_col,
                           &cm->frame_refs[2 - 1].sf);
      y_sad_g = cpi->fn_ptr[bsize].sdf(
          x->plane[0].src.buf, x->plane[0].src.stride, xd->plane[0].pre[0].buf,
          xd->plane[0].pre[0].stride);
    } else {
      y_sad_g = UINT_MAX;
    }

    vp9_setup_pre_planes(xd, 0, yv12, mi_row, mi_col,
                         &cm->frame_refs[1 - 1].sf);
    mi->ref_frame[0] = 1;
    mi->ref_frame[1] = -1;
    mi->sb_type = 12;
    mi->mv[0].as_int = 0;
    mi->interp_filter = 3;

    y_sad = vp9_int_pro_motion_estimation(cpi, x, bsize, mi_row, mi_col);


    y_sad_thr = cpi->sf.short_circuit_low_temp_var ? (y_sad * 7) >> 3 : y_sad;
    if (y_sad_g < y_sad_thr) {
      vp9_setup_pre_planes(xd, 0, yv12_g, mi_row, mi_col,
                           &cm->frame_refs[2 - 1].sf);
      mi->ref_frame[0] = 2;
      mi->mv[0].as_int = 0;
      y_sad = y_sad_g;
      ref_frame_partition = 2;
    } else {
      x->pred_mv[1] = mi->mv[0].as_mv;
      ref_frame_partition = 1;
    }

    set_ref_ptrs(cm, xd, mi->ref_frame[0], mi->ref_frame[1]);
    vp9_build_inter_predictors_sb(xd, mi_row, mi_col, 12);

    x->sb_is_skin = 0;

    if (cpi->use_skin_detection)
      x->sb_is_skin =
          skin_sb_split(cpi, x, low_res, mi_row, mi_col, force_split);


    d = xd->plane[0].dst.buf;
    dp = xd->plane[0].dst.stride;



    if (segment_id == 0 && y_sad < cpi->vbp_threshold_sad) {
      const int block_width = num_8x8_blocks_wide_lookup[12];
      const int block_height = num_8x8_blocks_high_lookup[12];
      if (mi_col + block_width / 2 < cm->mi_cols &&
          mi_row + block_height / 2 < cm->mi_rows) {
        set_block_size(cpi, x, xd, mi_row, mi_col, 12);
        chroma_check(cpi, x, bsize, y_sad, is_key_frame);
        return 0;
      }
    }
  } else {
    d = VP9_VAR_OFFS;
    dp = 0;










  }



  for (i = 0; i < 4; i++) {
    const int x32_idx = ((i & 1) << 5);
    const int y32_idx = ((i >> 1) << 5);
    const int i2 = i << 2;
    force_split[i + 1] = 0;
    avg_16x16[i] = 0;
    for (j = 0; j < 4; j++) {
      const int x16_idx = x32_idx + ((j & 1) << 4);
      const int y16_idx = y32_idx + ((j >> 1) << 4);
      const int split_index = 5 + i2 + j;
      v16x16 *vst = &vt.split[i].split[j];
      force_split[split_index] = 0;
      variance4x4downsample[i2 + j] = 0;
      if (!is_key_frame) {
        fill_variance_8x8avg(s, sp, d, dp, x16_idx, y16_idx, vst,



                             pixels_wide, pixels_high, is_key_frame);
        fill_variance_tree(&vt.split[i].split[j], 6);
        get_variance(&vt.split[i].split[j].part_variances.none);
        avg_16x16[i] += vt.split[i].split[j].part_variances.none.variance;
        if (vt.split[i].split[j].part_variances.none.variance > thresholds[2]) {


          force_split[split_index] = 1;
          force_split[i + 1] = 1;
          force_split[0] = 1;
        } else if (cpi->oxcf.speed < 8 &&
                   vt.split[i].split[j].part_variances.none.variance >
                       thresholds[1] &&
                   !cyclic_refresh_segment_id_boosted(segment_id)) {



          int minmax = compute_minmax_8x8(s, sp, d, dp, x16_idx, y16_idx,



                                          pixels_wide, pixels_high);
          if (minmax > cpi->vbp_threshold_minmax) {
            force_split[split_index] = 1;
            force_split[i + 1] = 1;
            force_split[0] = 1;
          }
        }
      }
      if (is_key_frame || (low_res &&
                           vt.split[i].split[j].part_variances.none.variance >
                               (thresholds[1] << 1))) {
        force_split[split_index] = 0;

        variance4x4downsample[i2 + j] = 1;
        for (k = 0; k < 4; k++) {
          int x8_idx = x16_idx + ((k & 1) << 3);
          int y8_idx = y16_idx + ((k >> 1) << 3);
          v8x8 *vst2 = is_key_frame ? &vst->split[k] : &vt2[i2 + j].split[k];
          fill_variance_4x4avg(s, sp, d, dp, x8_idx, y8_idx, vst2,



                               pixels_wide, pixels_high, is_key_frame);
        }
      }
    }
  }

  avg_32x32 = 0;
  for (i = 0; i < 4; i++) {
    const int i2 = i << 2;
    for (j = 0; j < 4; j++) {
      if (variance4x4downsample[i2 + j] == 1) {
        v16x16 *vtemp = (!is_key_frame) ? &vt2[i2 + j] : &vt.split[i].split[j];
        for (m = 0; m < 4; m++) fill_variance_tree(&vtemp->split[m], 3);
        fill_variance_tree(vtemp, 6);


        get_variance(&vtemp->part_variances.none);
        if (vtemp->part_variances.none.variance > thresholds[2]) {
          force_split[5 + i2 + j] = 1;
          force_split[i + 1] = 1;
          force_split[0] = 1;
        }
      }
    }
    fill_variance_tree(&vt.split[i], 9);




    if (!force_split[i + 1]) {
      get_variance(&vt.split[i].part_variances.none);
      if (vt.split[i].part_variances.none.variance > thresholds[1] ||
          (!is_key_frame &&
           vt.split[i].part_variances.none.variance > (thresholds[1] >> 1) &&
           vt.split[i].part_variances.none.variance > (avg_16x16[i] >> 1))) {
        force_split[i + 1] = 1;
        force_split[0] = 1;
      }
      avg_32x32 += vt.split[i].part_variances.none.variance;
    }
  }
  if (!force_split[0]) {
    fill_variance_tree(&vt, 12);
    get_variance(&vt.part_variances.none);


    if (!is_key_frame && vt.part_variances.none.variance > (5 * avg_32x32) >> 4)
      force_split[0] = 1;
  }



  if (mi_col + 8 > cm->mi_cols || mi_row + 8 > cm->mi_rows ||
      !set_vt_partitioning(cpi, x, xd, &vt, 12, mi_row, mi_col,
                           thresholds[0], 6, force_split[0])) {
    for (i = 0; i < 4; ++i) {
      const int x32_idx = ((i & 1) << 2);
      const int y32_idx = ((i >> 1) << 2);
      const int i2 = i << 2;
      if (!set_vt_partitioning(cpi, x, xd, &vt.split[i], 9,
                               (mi_row + y32_idx), (mi_col + x32_idx),
                               thresholds[1], 6,
                               force_split[i + 1])) {
        for (j = 0; j < 4; ++j) {
          const int x16_idx = ((j & 1) << 1);
          const int y16_idx = ((j >> 1) << 1);



          v16x16 *vtemp = (!is_key_frame && variance4x4downsample[i2 + j] == 1)
                              ? &vt2[i2 + j]
                              : &vt.split[i].split[j];
          if (!set_vt_partitioning(
                  cpi, x, xd, vtemp, 6, mi_row + y32_idx + y16_idx,
                  mi_col + x32_idx + x16_idx, thresholds[2], cpi->vbp_bsize_min,
                  force_split[5 + i2 + j])) {
            for (k = 0; k < 4; ++k) {
              const int x8_idx = (k & 1);
              const int y8_idx = (k >> 1);
              if (use_4x4_partition) {
                if (!set_vt_partitioning(cpi, x, xd, &vtemp->split[k],
                                         3,
                                         mi_row + y32_idx + y16_idx + y8_idx,
                                         mi_col + x32_idx + x16_idx + x8_idx,
                                         thresholds[3], 3, 0)) {
                  set_block_size(
                      cpi, x, xd, (mi_row + y32_idx + y16_idx + y8_idx),
                      (mi_col + x32_idx + x16_idx + x8_idx), 0);
                }
              } else {
                set_block_size(
                    cpi, x, xd, (mi_row + y32_idx + y16_idx + y8_idx),
                    (mi_col + x32_idx + x16_idx + x8_idx), 3);
              }
            }
          }
        }
      }
    }
  }

  if (cpi->sf.short_circuit_low_temp_var) {
    set_low_temp_var_flag(cpi, x, xd, &vt, thresholds, ref_frame_partition,
                          mi_col, mi_row);
  }

  chroma_check(cpi, x, bsize, y_sad, is_key_frame);
  return 0;
}
static const BLOCK_SIZE min_partition_size[13] = {
  0, 0, 0, 0, 0,
  0, 3, 3, 3, 6,
  6, 6, 6
};
static const BLOCK_SIZE max_partition_size[13] = {
  3, 6, 6, 6, 9,
  9, 9, 12, 12, 12,
  12, 12, 12
};
