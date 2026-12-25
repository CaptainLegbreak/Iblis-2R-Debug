// iblis: lang:c
// vp9/common/vp9_loopfilter.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <errno.h>
#include <process.h>
#include <windows.h>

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
typedef enum { PLANE_TYPE_Y = 0, PLANE_TYPE_UV = 1, PLANE_TYPES } PLANE_TYPE;
typedef uint8_t PREDICTION_MODE;
typedef uint8_t vpx_prob;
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
typedef struct RefBuffer {
  int idx;
  YV12_BUFFER_CONFIG *buf;
  struct scale_factors sf;
} RefBuffer;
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
struct vpx_internal_error_info {
  vpx_codec_err_t error_code;
  int has_detail;
  char detail[80];
  int setjmp;
  jmp_buf jmp;
};
typedef CRITICAL_SECTION pthread_mutex_t;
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
struct mv;
union int_mv;
struct yv12_buffer_config;
struct VP9Common;
struct BufferPool;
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
void build_masks(const loop_filter_info_n *const lfi_n, const MODE_INFO *mi, const int shift_y, const int shift_uv, LOOP_FILTER_MASK *lfm);   // 0x00000001443BEFA0
// iblis: differs this is the library's own prototype
void build_y_mask(const loop_filter_info_n *const lfi_n, const MODE_INFO *mi, const int shift_y, LOOP_FILTER_MASK *lfm);   // 0x00000001443BF3C0
// iblis: differs this is the library's own prototype
void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#line 884 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_loopfilter.c"
// 0x00000001443BA6B0
void vp9_setup_mask(VP9_COMMON *const cm, const int mi_row, const int mi_col, MODE_INFO **mi, const int mode_info_stride, LOOP_FILTER_MASK *lfm) {
  int idx_32, idx_16, idx_8;
  const loop_filter_info_n *const lfi_n = &cm->lf_info;
  MODE_INFO **mip = mi;
  MODE_INFO **mip2 = mi;





  const int offset_32[] = { 4, (mode_info_stride << 2) - 4, 4,
                            -(mode_info_stride << 2) - 4 };
  const int offset_16[] = { 2, (mode_info_stride << 1) - 2, 2,
                            -(mode_info_stride << 1) - 2 };
  const int offset[] = { 1, mode_info_stride - 1, 1, -mode_info_stride - 1 };





  const int shift_32_y[] = { 0, 4, 32, 36 };
  const int shift_16_y[] = { 0, 2, 16, 18 };
  const int shift_8_y[] = { 0, 1, 8, 9 };
  const int shift_32_uv[] = { 0, 2, 8, 10 };
  const int shift_16_uv[] = { 0, 1, 4, 5 };
  const int max_rows =
      (mi_row + (1 << (6 - 3)) > cm->mi_rows ? cm->mi_rows - mi_row
                                            : (1 << (6 - 3)));
  const int max_cols =
      (mi_col + (1 << (6 - 3)) > cm->mi_cols ? cm->mi_cols - mi_col
                                            : (1 << (6 - 3)));

  memset(&(*lfm), 0, sizeof(*lfm));
  assert(mip[0] != NULL);

  switch (mip[0]->sb_type) {
    case 12: build_masks(lfi_n, mip[0], 0, 0, lfm); break;
    case 11:
      build_masks(lfi_n, mip[0], 0, 0, lfm);
      mip2 = mip + mode_info_stride * 4;
      if (4 >= max_rows) break;
      build_masks(lfi_n, mip2[0], 32, 8, lfm);
      break;
    case 10:
      build_masks(lfi_n, mip[0], 0, 0, lfm);
      mip2 = mip + 4;
      if (4 >= max_cols) break;
      build_masks(lfi_n, mip2[0], 4, 2, lfm);
      break;
    default:
      for (idx_32 = 0; idx_32 < 4; mip += offset_32[idx_32], ++idx_32) {
        const int shift_y = shift_32_y[idx_32];
        const int shift_uv = shift_32_uv[idx_32];
        const int mi_32_col_offset = ((idx_32 & 1) << 2);
        const int mi_32_row_offset = ((idx_32 >> 1) << 2);
        if (mi_32_col_offset >= max_cols || mi_32_row_offset >= max_rows)
          continue;
        switch (mip[0]->sb_type) {
          case 9:
            build_masks(lfi_n, mip[0], shift_y, shift_uv, lfm);
            break;
          case 8:
            build_masks(lfi_n, mip[0], shift_y, shift_uv, lfm);
            if (mi_32_row_offset + 2 >= max_rows) continue;
            mip2 = mip + mode_info_stride * 2;
            build_masks(lfi_n, mip2[0], shift_y + 16, shift_uv + 4, lfm);
            break;
          case 7:
            build_masks(lfi_n, mip[0], shift_y, shift_uv, lfm);
            if (mi_32_col_offset + 2 >= max_cols) continue;
            mip2 = mip + 2;
            build_masks(lfi_n, mip2[0], shift_y + 2, shift_uv + 1, lfm);
            break;
          default:
            for (idx_16 = 0; idx_16 < 4; mip += offset_16[idx_16], ++idx_16) {
              const int shift_y = shift_32_y[idx_32] + shift_16_y[idx_16];
              const int shift_uv = shift_32_uv[idx_32] + shift_16_uv[idx_16];
              const int mi_16_col_offset =
                  mi_32_col_offset + ((idx_16 & 1) << 1);
              const int mi_16_row_offset =
                  mi_32_row_offset + ((idx_16 >> 1) << 1);

              if (mi_16_col_offset >= max_cols || mi_16_row_offset >= max_rows)
                continue;

              switch (mip[0]->sb_type) {
                case 6:
                  build_masks(lfi_n, mip[0], shift_y, shift_uv, lfm);
                  break;
                case 5:
                  build_masks(lfi_n, mip[0], shift_y, shift_uv, lfm);
                  if (mi_16_row_offset + 1 >= max_rows) continue;
                  mip2 = mip + mode_info_stride;
                  build_y_mask(lfi_n, mip2[0], shift_y + 8, lfm);
                  break;
                case 4:
                  build_masks(lfi_n, mip[0], shift_y, shift_uv, lfm);
                  if (mi_16_col_offset + 1 >= max_cols) continue;
                  mip2 = mip + 1;
                  build_y_mask(lfi_n, mip2[0], shift_y + 1, lfm);
                  break;
                default: {
                  const int shift_y =
                      shift_32_y[idx_32] + shift_16_y[idx_16] + shift_8_y[0];
                  build_masks(lfi_n, mip[0], shift_y, shift_uv, lfm);
                  mip += offset[0];
                  for (idx_8 = 1; idx_8 < 4; mip += offset[idx_8], ++idx_8) {
                    const int shift_y = shift_32_y[idx_32] +
                                        shift_16_y[idx_16] + shift_8_y[idx_8];
                    const int mi_8_col_offset =
                        mi_16_col_offset + ((idx_8 & 1));
                    const int mi_8_row_offset =
                        mi_16_row_offset + ((idx_8 >> 1));

                    if (mi_8_col_offset >= max_cols ||
                        mi_8_row_offset >= max_rows)
                      continue;
                    build_y_mask(lfi_n, mip[0], shift_y, lfm);
                  }
                  break;
                }
              }
            }
            break;
        }
      }
      break;
  }
}
