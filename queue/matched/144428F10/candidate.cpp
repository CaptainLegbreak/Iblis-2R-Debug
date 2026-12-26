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
void vpx_comp_avg_pred_c(uint8_t *comp_pred, const uint8_t *pred, int width, int height, const uint8_t *ref, int ref_stride);   // 0x0000000144345A80
// iblis: differs the library's own declaration
extern void (*vpx_convolve8)(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern void (*vpx_convolve8_avg)(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern void (*vpx_convolve8_avg_horiz)(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern void (*vpx_convolve8_avg_vert)(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern void (*vpx_convolve8_horiz)(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern void (*vpx_convolve8_vert)(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern void (*vpx_d153_predictor_16x16)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d153_predictor_32x32)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d153_predictor_4x4)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d153_predictor_8x8)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d207_predictor_16x16)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d207_predictor_32x32)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d207_predictor_8x8)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d45_predictor_16x16)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d45_predictor_32x32)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d63_predictor_16x16)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d63_predictor_32x32)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d63_predictor_4x4)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_d63_predictor_8x8)(uint8_t *dst, ptrdiff_t y_stride, const uint8_t *above, const uint8_t *left);
extern void (*vpx_fdct32x32)(const int16_t *input, tran_low_t *output, int stride);
extern void (*vpx_fdct32x32_rd)(const int16_t *input, tran_low_t *output, int stride);
extern void (*vpx_fdct8x8)(const int16_t *input, tran_low_t *output, int stride);
extern void (*vpx_get16x16var)(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse, int *sum);
extern void (*vpx_hadamard_8x8)(const int16_t *src_diff, int src_stride, int16_t *coeff);
extern void (*vpx_idct32x32_1024_add)(const tran_low_t *input, uint8_t *dest, int dest_stride);
extern void (*vpx_idct32x32_135_add)(const tran_low_t *input, uint8_t *dest, int dest_stride);
extern void (*vpx_idct32x32_34_add)(const tran_low_t *input, uint8_t *dest, int dest_stride);
extern void (*vpx_idct8x8_12_add)(const tran_low_t *input, uint8_t *dest, int dest_stride);
extern void (*vpx_idct8x8_64_add)(const tran_low_t *input, uint8_t *dest, int dest_stride);
extern void (*vpx_lpf_horizontal_edge_16)(uint8_t *s, int pitch, const uint8_t *blimit, const uint8_t *limit, const uint8_t *thresh);
extern void (*vpx_lpf_horizontal_edge_8)(uint8_t *s, int pitch, const uint8_t *blimit, const uint8_t *limit, const uint8_t *thresh);
extern unsigned int (*vpx_mse16x16)(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int recon_stride, unsigned int *sse);
extern void (*vpx_quantize_b)(const tran_low_t *coeff_ptr, intptr_t n_coeffs, int skip_block, const int16_t *zbin_ptr, const int16_t *round_ptr, const int16_t *quant_ptr, const int16_t *quant_shift_ptr, tran_low_t *qcoeff_ptr, tran_low_t *dqcoeff_ptr, const int16_t *dequant_ptr, uint16_t *eob_ptr, const int16_t *scan, const int16_t *iscan);
extern void (*vpx_quantize_b_32x32)(const tran_low_t *coeff_ptr, intptr_t n_coeffs, int skip_block, const int16_t *zbin_ptr, const int16_t *round_ptr, const int16_t *quant_ptr, const int16_t *quant_shift_ptr, tran_low_t *qcoeff_ptr, tran_low_t *dqcoeff_ptr, const int16_t *dequant_ptr, uint16_t *eob_ptr, const int16_t *scan, const int16_t *iscan);
extern void (*vpx_sad16x16x3)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad16x16x8)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad16x8x3)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad16x8x8)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern unsigned int (*vpx_sad32x16)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride);
extern unsigned int (*vpx_sad32x16_avg)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, const uint8_t *second_pred);
extern unsigned int (*vpx_sad32x32)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride);
extern unsigned int (*vpx_sad32x32_avg)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, const uint8_t *second_pred);
extern void (*vpx_sad32x32x4d)(const uint8_t *src_ptr, int src_stride, const uint8_t * const ref_ptr[], int ref_stride, uint32_t *sad_array);
extern unsigned int (*vpx_sad32x64)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride);
extern unsigned int (*vpx_sad32x64_avg)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, const uint8_t *second_pred);
extern void (*vpx_sad4x4x3)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad4x4x8)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern unsigned int (*vpx_sad64x32)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride);
extern unsigned int (*vpx_sad64x32_avg)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, const uint8_t *second_pred);
extern unsigned int (*vpx_sad64x64)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride);
extern unsigned int (*vpx_sad64x64_avg)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, const uint8_t *second_pred);
extern void (*vpx_sad64x64x4d)(const uint8_t *src_ptr, int src_stride, const uint8_t * const ref_ptr[], int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad8x16x3)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad8x16x8)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad8x8x3)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_sad8x8x8)(const uint8_t *src_ptr, int src_stride, const uint8_t *ref_ptr, int ref_stride, uint32_t *sad_array);
extern void (*vpx_scaled_2d)(const uint8_t *src, ptrdiff_t src_stride, uint8_t *dst, ptrdiff_t dst_stride, const int16_t *filter_x, int x_step_q4, const int16_t *filter_y, int y_step_q4, int w, int h);
extern uint32_t (*vpx_sub_pixel_avg_variance16x16)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance16x32)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance16x8)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance32x16)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance32x32)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance32x64)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance4x4)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance4x8)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance64x32)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance64x64)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance8x16)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance8x4)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_avg_variance8x8)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse, const uint8_t *second_pred);
extern uint32_t (*vpx_sub_pixel_variance16x16)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance16x32)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance16x8)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance32x16)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance32x32)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance32x64)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance4x4)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance4x8)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance64x32)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance64x64)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance8x16)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance8x4)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern uint32_t (*vpx_sub_pixel_variance8x8)(const uint8_t *src_ptr, int source_stride, int xoffset, int yoffset, const uint8_t *ref_ptr, int ref_stride, uint32_t *sse);
extern unsigned int (*vpx_variance16x16)(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse);
extern unsigned int (*vpx_variance32x16)(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse);
extern unsigned int (*vpx_variance32x32)(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse);
extern unsigned int (*vpx_variance64x32)(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse);
extern unsigned int (*vpx_variance64x64)(const uint8_t *src_ptr, int source_stride, const uint8_t *ref_ptr, int ref_stride, unsigned int *sse);
typedef uint8_t INTERP_FILTER;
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
struct vpx_internal_error_info {
  vpx_codec_err_t error_code;
  int has_detail;
  char detail[80];
  int setjmp;
  jmp_buf jmp;
};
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
typedef enum { PLANE_TYPE_Y = 0, PLANE_TYPE_UV = 1, PLANE_TYPES } PLANE_TYPE;
typedef uint8_t PREDICTION_MODE;
struct macroblockd;
struct macroblock;
struct vp9_variance_vtable;
struct search_site_config;
struct mv;
union int_mv;
struct yv12_buffer_config;
extern int64_t (*vp9_block_error)(const tran_low_t *coeff, const tran_low_t *dqcoeff, intptr_t block_size, int64_t *ssz);
extern int (*vp9_diamond_search_sad)(const struct macroblock *x, const struct search_site_config *cfg, struct mv *ref_mv, struct mv *best_mv, int search_param, int sad_per_bit, int *num00, const struct vp9_variance_vtable *fn_ptr, const struct mv *center_mv);
extern void (*vp9_fdct8x8_quant)(const int16_t *input, int stride, tran_low_t *coeff_ptr, intptr_t n_coeffs, int skip_block, const int16_t *zbin_ptr, const int16_t *round_ptr, const int16_t *quant_ptr, const int16_t *quant_shift_ptr, tran_low_t *qcoeff_ptr, tran_low_t *dqcoeff_ptr, const int16_t *dequant_ptr, uint16_t *eob_ptr, const int16_t *scan, const int16_t *iscan);
extern int (*vp9_full_search_sad)(const struct macroblock *x, const struct mv *ref_mv, int sad_per_bit, int distance, const struct vp9_variance_vtable *fn_ptr, const struct mv *center_mv, struct mv *best_mv);
extern void (*vp9_quantize_fp)(const tran_low_t *coeff_ptr, intptr_t n_coeffs, int skip_block, const int16_t *zbin_ptr, const int16_t *round_ptr, const int16_t *quant_ptr, const int16_t *quant_shift_ptr, tran_low_t *qcoeff_ptr, tran_low_t *dqcoeff_ptr, const int16_t *dequant_ptr, uint16_t *eob_ptr, const int16_t *scan, const int16_t *iscan);
extern void (*vp9_quantize_fp_32x32)(const tran_low_t *coeff_ptr, intptr_t n_coeffs, int skip_block, const int16_t *zbin_ptr, const int16_t *round_ptr, const int16_t *quant_ptr, const int16_t *quant_shift_ptr, tran_low_t *qcoeff_ptr, tran_low_t *dqcoeff_ptr, const int16_t *dequant_ptr, uint16_t *eob_ptr, const int16_t *scan, const int16_t *iscan);
extern void (*vp9_scale_and_extend_frame)(const struct yv12_buffer_config *src, struct yv12_buffer_config *dst);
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
typedef uint8_t vpx_prob;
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

static __forceinline int use_mv_hp(const MV *ref) {
  return (abs(ref->row) >> 3) < 8 &&
         (abs(ref->col) >> 3) < 8;
}
typedef enum {
  MV_JOINT_ZERO = 0,
  MV_JOINT_HNZVZ = 1,
  MV_JOINT_HZVNZ = 2,
  MV_JOINT_HNZVNZ = 3,
} MV_JOINT_TYPE;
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

static __forceinline MV_JOINT_TYPE vp9_get_mv_joint(const MV *mv) {
  if (mv->row == 0) {
    return mv->col == 0 ? MV_JOINT_ZERO : MV_JOINT_HNZVZ;
  } else {
    return mv->col == 0 ? MV_JOINT_HZVNZ : MV_JOINT_HNZVNZ;
  }
}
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
typedef struct TileInfo {
  int mi_row_start, mi_row_end;
  int mi_col_start, mi_col_end;
} TileInfo;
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
typedef void (*foreach_transformed_block_visitor)(int plane, int block, int row,
                                                  int col,
                                                  BLOCK_SIZE plane_bsize,
                                                  TX_SIZE tx_size, void *arg);
struct macroblockd;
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
struct FRAME_COUNTS;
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
typedef struct search_site_config {

  MV ss_mv[8 * 11];
  intptr_t ss_os[8 * 11];
  int searches_per_step;
  int total_steps;
} search_site_config;
typedef uint32_t(fractional_mv_step_fp)(
    const MACROBLOCK *x, MV *bestmv, const MV *ref_mv, int allow_hp,
    int error_per_bit, const vp9_variance_fn_ptr_t *vfp,
    int forced_stop,
    int iters_per_step, int *cost_list, int *mvjcost, int *mvcost[2],
    uint32_t *distortion, uint32_t *sse1, const uint8_t *second_pred, int w,
    int h);
extern fractional_mv_step_fp vp9_find_best_sub_pixel_tree_pruned;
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
struct TileInfo;
struct macroblock;

#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_mcomp.c"
static __forceinline int mv_cost(const MV *mv, const int *joint_cost,
                          int *const comp_cost[2]) {
  ((void)((!!(mv->row >= -((1 << (11 + 1 + 2)) - 1) && mv->row < ((1 << (11 + 1 + 2)) - 1))) || (_wassert(L"mv->row >= -MV_MAX && mv->row < MV_MAX", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0)));
  ((void)((!!(mv->col >= -((1 << (11 + 1 + 2)) - 1) && mv->col < ((1 << (11 + 1 + 2)) - 1))) || (_wassert(L"mv->col >= -MV_MAX && mv->col < MV_MAX", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0)));
  return joint_cost[vp9_get_mv_joint(mv)] + comp_cost[0][mv->row] +
         comp_cost[1][mv->col];
}

static int mv_err_cost(const MV *mv, const MV *ref, const int *mvjcost,
                       int *mvcost[2], int error_per_bit) {
  if (mvcost) {
    const MV diff = { mv->row - ref->row, mv->col - ref->col };
    return ((((unsigned)mv_cost(&diff, mvjcost, mvcost) * error_per_bit) + (1 << ((7 + 9 - 6 + 4)-1))) >> (7 + 9 - 6 + 4))
                                        ;
  }
  return 0;
}

static __forceinline int sp(int x) { return x & 7; }

static __forceinline const uint8_t *pre(const uint8_t *buf, int stride, int r, int c) {
  return &buf[(r >> 3) * stride + (c >> 3)];
}

static unsigned int setup_center_error(
    const MACROBLOCKD *xd, const MV *bestmv, const MV *ref_mv,
    int error_per_bit, const vp9_variance_fn_ptr_t *vfp,
    const uint8_t *const src, const int src_stride, const uint8_t *const y,
    int y_stride, const uint8_t *second_pred, int w, int h, int offset,
    int *mvjcost, int *mvcost[2], uint32_t *sse1, uint32_t *distortion) {
  uint32_t besterr;
  (void)xd;
  if (second_pred != NULL) {
    __declspec(align(16)) uint8_t comp_pred[64 * 64];
    vpx_comp_avg_pred_c(comp_pred, second_pred, w, h, y + offset, y_stride);
    besterr = vfp->vf(comp_pred, w, src, src_stride, sse1);
  } else {
    besterr = vfp->vf(y + offset, y_stride, src, src_stride, sse1);
  }
  *distortion = besterr;
  besterr += mv_err_cost(bestmv, ref_mv, mvjcost, mvcost, error_per_bit);
  return besterr;
}

// 0x0000000144428F10
uint32_t vp9_find_best_sub_pixel_tree_pruned(
    const MACROBLOCK *x, MV *bestmv, const MV *ref_mv, int allow_hp,
    int error_per_bit, const vp9_variance_fn_ptr_t *vfp, int forced_stop,
    int iters_per_step, int *cost_list, int *mvjcost, int *mvcost[2],
    uint32_t *distortion, uint32_t *sse1, const uint8_t *second_pred, int w,
    int h) {
  const uint8_t *const z = x->plane[0].src.buf; const int src_stride = x->plane[0].src.stride; const MACROBLOCKD *xd = &x->e_mbd; unsigned int besterr = INT_MAX; unsigned int sse; unsigned int whichdir; int thismse; const unsigned int halfiters = iters_per_step; const unsigned int quarteriters = iters_per_step; const unsigned int eighthiters = iters_per_step; const int y_stride = xd->plane[0].pre[0].stride; const int offset = bestmv->row * y_stride + bestmv->col; const uint8_t *const y = xd->plane[0].pre[0].buf; int rr = ref_mv->row; int rc = ref_mv->col; int br = bestmv->row * 8; int bc = bestmv->col * 8; int hstep = 4; const int minc = (((x->mv_limits.col_min * 8) > (ref_mv->col - ((1 << (11 + 1 + 2)) - 1))) ? (x->mv_limits.col_min * 8) : (ref_mv->col - ((1 << (11 + 1 + 2)) - 1))); const int maxc = (((x->mv_limits.col_max * 8) < (ref_mv->col + ((1 << (11 + 1 + 2)) - 1))) ? (x->mv_limits.col_max * 8) : (ref_mv->col + ((1 << (11 + 1 + 2)) - 1))); const int minr = (((x->mv_limits.row_min * 8) > (ref_mv->row - ((1 << (11 + 1 + 2)) - 1))) ? (x->mv_limits.row_min * 8) : (ref_mv->row - ((1 << (11 + 1 + 2)) - 1))); const int maxr = (((x->mv_limits.row_max * 8) < (ref_mv->row + ((1 << (11 + 1 + 2)) - 1))) ? (x->mv_limits.row_max * 8) : (ref_mv->row + ((1 << (11 + 1 + 2)) - 1))); int tr = br; int tc = bc; bestmv->row *= 8; bestmv->col *= 8;;
  besterr = setup_center_error(xd, bestmv, ref_mv, error_per_bit, vfp, z,
                               src_stride, y, y_stride, second_pred, w, h,
                               offset, mvjcost, mvcost, sse1, distortion);
  if (cost_list && cost_list[0] != INT_MAX && cost_list[1] != INT_MAX &&
      cost_list[2] != INT_MAX && cost_list[3] != INT_MAX &&
      cost_list[4] != INT_MAX) {
    unsigned int left, right, up, down, diag;
    whichdir = (cost_list[1] < cost_list[3] ? 0 : 1) +
               (cost_list[2] < cost_list[4] ? 0 : 2);
    switch (whichdir) {
      case 0:
        if (tc - hstep >= minc && tc - hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse, second_pred); if ((left = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = left; br = tr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { left = INT_MAX; };
        if (tc >= minc && tc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((down = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = down; br = tr + hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { down = INT_MAX; };
        if (tc - hstep >= minc && tc - hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; };
        break;
      case 1:
        if (tc + hstep >= minc && tc + hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse, second_pred); if ((right = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = right; br = tr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { right = INT_MAX; };
        if (tc >= minc && tc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((down = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = down; br = tr + hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { down = INT_MAX; };
        if (tc + hstep >= minc && tc + hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; };
        break;
      case 2:
        if (tc - hstep >= minc && tc - hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse, second_pred); if ((left = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = left; br = tr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { left = INT_MAX; };
        if (tc >= minc && tc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((up = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = up; br = tr - hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { up = INT_MAX; };
        if (tc - hstep >= minc && tc - hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; };
        break;
      case 3:
        if (tc + hstep >= minc && tc + hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse, second_pred); if ((right = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = right; br = tr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { right = INT_MAX; };
        if (tc >= minc && tc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((up = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = up; br = tr - hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { up = INT_MAX; };
        if (tc + hstep >= minc && tc + hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; };
        break;
    }
  } else {
    { unsigned int left, right, up, down, diag; if (tc - hstep >= minc && tc - hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse, second_pred); if ((left = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = left; br = tr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { left = INT_MAX; }; if (tc + hstep >= minc && tc + hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse, second_pred); if ((right = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = right; br = tr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { right = INT_MAX; }; if (tc >= minc && tc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((up = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = up; br = tr - hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { up = INT_MAX; }; if (tc >= minc && tc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((down = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = down; br = tr + hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { down = INT_MAX; }; whichdir = (left < right ? 0 : 1) + (up < down ? 0 : 2); switch (whichdir) { case 0: if (tc - hstep >= minc && tc - hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 1: if (tc + hstep >= minc && tc + hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 2: if (tc - hstep >= minc && tc - hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 3: if (tc + hstep >= minc && tc + hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; } };
    if (halfiters > 1) {
      { int kr, kc; unsigned int second; if (tr != br && tc != bc) { kr = br - tr; kc = bc - tc; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc + kc >= minc && tc + kc <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc + kc), y_stride, sp(tc + kc), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc + kc), y_stride, sp(tc + kc), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; } else if (tr == br && tc != bc) { kc = bc - tc; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + hstep; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr - hstep; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; switch (whichdir) { case 0: case 1: if (tc + kc >= minc && tc + kc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + kc), y_stride, sp(tc + kc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + kc), y_stride, sp(tc + kc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + hstep; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; case 2: case 3: if (tc + kc >= minc && tc + kc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + kc), y_stride, sp(tc + kc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + kc), y_stride, sp(tc + kc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr - hstep; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; } } else if (tr != br && tc == bc) { kr = br - tr; if (tc + hstep >= minc && tc + hstep <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc - hstep >= minc && tc - hstep <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; switch (whichdir) { case 0: case 2: if (tc + hstep >= minc && tc + hstep <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; case 1: case 3: if (tc - hstep >= minc && tc - hstep <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; } } };
    }
  }
  tr = br;
  tc = bc;
  if (forced_stop != 2) {
    hstep >>= 1;
    { unsigned int left, right, up, down, diag; if (tc - hstep >= minc && tc - hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse, second_pred); if ((left = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = left; br = tr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { left = INT_MAX; }; if (tc + hstep >= minc && tc + hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse, second_pred); if ((right = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = right; br = tr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { right = INT_MAX; }; if (tc >= minc && tc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((up = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = up; br = tr - hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { up = INT_MAX; }; if (tc >= minc && tc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((down = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = down; br = tr + hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { down = INT_MAX; }; whichdir = (left < right ? 0 : 1) + (up < down ? 0 : 2); switch (whichdir) { case 0: if (tc - hstep >= minc && tc - hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 1: if (tc + hstep >= minc && tc + hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 2: if (tc - hstep >= minc && tc - hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 3: if (tc + hstep >= minc && tc + hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; } };
    if (quarteriters > 1) {
      { int kr, kc; unsigned int second; if (tr != br && tc != bc) { kr = br - tr; kc = bc - tc; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc + kc >= minc && tc + kc <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc + kc), y_stride, sp(tc + kc), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc + kc), y_stride, sp(tc + kc), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; } else if (tr == br && tc != bc) { kc = bc - tc; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + hstep; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr - hstep; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; switch (whichdir) { case 0: case 1: if (tc + kc >= minc && tc + kc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + kc), y_stride, sp(tc + kc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + kc), y_stride, sp(tc + kc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + hstep; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; case 2: case 3: if (tc + kc >= minc && tc + kc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + kc), y_stride, sp(tc + kc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + kc), y_stride, sp(tc + kc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr - hstep; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; } } else if (tr != br && tc == bc) { kr = br - tr; if (tc + hstep >= minc && tc + hstep <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc - hstep >= minc && tc - hstep <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; switch (whichdir) { case 0: case 2: if (tc + hstep >= minc && tc + hstep <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; case 1: case 3: if (tc - hstep >= minc && tc - hstep <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; } } };
    }
    tr = br;
    tc = bc;
  }
  if (allow_hp && use_mv_hp(ref_mv) && forced_stop == 0) {
    hstep >>= 1;
    { unsigned int left, right, up, down, diag; if (tc - hstep >= minc && tc - hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc - hstep), y_stride, sp(tc - hstep), sp(tr), z, src_stride, &sse, second_pred); if ((left = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = left; br = tr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { left = INT_MAX; }; if (tc + hstep >= minc && tc + hstep <= maxc && tr >= minr && tr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr, tc + hstep), y_stride, sp(tc + hstep), sp(tr), z, src_stride, &sse, second_pred); if ((right = (mvcost ? ((unsigned)(mvjcost[((tr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = right; br = tr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { right = INT_MAX; }; if (tc >= minc && tc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc), y_stride, sp(tc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((up = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = up; br = tr - hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { up = INT_MAX; }; if (tc >= minc && tc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc), y_stride, sp(tc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((down = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = down; br = tr + hstep; bc = tc; *distortion = thismse; *sse1 = sse; } } else { down = INT_MAX; }; whichdir = (left < right ? 0 : 1) + (up < down ? 0 : 2); switch (whichdir) { case 0: if (tc - hstep >= minc && tc - hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 1: if (tc + hstep >= minc && tc + hstep <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr - hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 2: if (tc - hstep >= minc && tc - hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc - hstep), y_stride, sp(tc - hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; case 3: if (tc + hstep >= minc && tc + hstep <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + hstep), y_stride, sp(tc + hstep), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((diag = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = diag; br = tr + hstep; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { diag = INT_MAX; }; break; } };
    if (eighthiters > 1) {
      { int kr, kc; unsigned int second; if (tr != br && tc != bc) { kr = br - tr; kc = bc - tc; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc + kc >= minc && tc + kc <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc + kc), y_stride, sp(tc + kc), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc + kc), y_stride, sp(tc + kc), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; } else if (tr == br && tc != bc) { kc = bc - tc; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + hstep; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc + 2 * kc >= minc && tc + 2 * kc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + 2 * kc), y_stride, sp(tc + 2 * kc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + 2 * kc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + 2 * kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr - hstep; bc = tc + 2 * kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; switch (whichdir) { case 0: case 1: if (tc + kc >= minc && tc + kc <= maxc && tr + hstep >= minr && tr + hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + hstep, tc + kc), y_stride, sp(tc + kc), sp(tr + hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + hstep, tc + kc), y_stride, sp(tc + kc), sp(tr + hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + hstep) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr + hstep)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + hstep; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; case 2: case 3: if (tc + kc >= minc && tc + kc <= maxc && tr - hstep >= minr && tr - hstep <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr - hstep, tc + kc), y_stride, sp(tc + kc), sp(tr - hstep), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr - hstep, tc + kc), y_stride, sp(tc + kc), sp(tr - hstep), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr - hstep) != rr) * 2 + ((tc + kc) != rc)] + mvcost[0][((tr - hstep)-rr)] + mvcost[1][((tc + kc)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr - hstep; bc = tc + kc; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; } } else if (tr != br && tc == bc) { kr = br - tr; if (tc + hstep >= minc && tc + hstep <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; if (tc - hstep >= minc && tc - hstep <= maxc && tr + 2 * kr >= minr && tr + 2 * kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + 2 * kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + 2 * kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + 2 * kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + 2 * kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + 2 * kr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + 2 * kr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + 2 * kr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; switch (whichdir) { case 0: case 2: if (tc + hstep >= minc && tc + hstep <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc + hstep), y_stride, sp(tc + hstep), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc + hstep) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc + hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc + hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; case 1: case 3: if (tc - hstep >= minc && tc - hstep <= maxc && tr + kr >= minr && tr + kr <= maxr) { if (second_pred == NULL) thismse = vfp->svf(pre(y, y_stride, tr + kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + kr), z, src_stride, &sse); else thismse = vfp->svaf(pre(y, y_stride, tr + kr, tc - hstep), y_stride, sp(tc - hstep), sp(tr + kr), z, src_stride, &sse, second_pred); if ((second = (mvcost ? ((unsigned)(mvjcost[((tr + kr) != rr) * 2 + ((tc - hstep) != rc)] + mvcost[0][((tr + kr)-rr)] + mvcost[1][((tc - hstep)-rc)]) * error_per_bit + 8192) >> 14 : 0) + thismse) < besterr) { besterr = second; br = tr + kr; bc = tc - hstep; *distortion = thismse; *sse1 = sse; } } else { second = INT_MAX; }; break; } } };
    }
    tr = br;
    tc = bc;
  }
  (void)tr;
  (void)tc;
  bestmv->row = br;
  bestmv->col = bc;
  if ((abs(bestmv->col - ref_mv->col) > (((1 << (11 - 1)) - 1) << 3)) ||
      (abs(bestmv->row - ref_mv->row) > (((1 << (11 - 1)) - 1) << 3)))
    return INT_MAX;
  return besterr;
}
