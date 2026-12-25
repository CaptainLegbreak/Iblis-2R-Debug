// iblis: lang:c
// vp9/decoder/vp9_detokenize.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include <assert.h>
#include <limits.h>
#include <errno.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>

typedef int16_t tran_low_t;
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
typedef uint8_t vpx_prob;
typedef int8_t vpx_tree_index;
typedef __declspec(align(16)) const uint8_t vp9_pt_energy_class_type[12];
extern vp9_pt_energy_class_type vp9_pt_energy_class;   // 0x0000000148A2EA80
// iblis: differs this is the library's own prototype
typedef __declspec(align(16)) const uint8_t vp9_cat1_prob_type[1];
extern vp9_cat1_prob_type vp9_cat1_prob;   // 0x0000000148A2EA90
typedef __declspec(align(16)) const uint8_t vp9_cat2_prob_type[2];
extern vp9_cat2_prob_type vp9_cat2_prob;   // 0x0000000148A2EAA0
typedef __declspec(align(16)) const uint8_t vp9_cat3_prob_type[3];
extern vp9_cat3_prob_type vp9_cat3_prob;   // 0x0000000148A2EAB0
typedef __declspec(align(16)) const uint8_t vp9_cat4_prob_type[4];
extern vp9_cat4_prob_type vp9_cat4_prob;   // 0x0000000148A2EAC0
typedef __declspec(align(16)) const uint8_t vp9_cat5_prob_type[5];
extern vp9_cat5_prob_type vp9_cat5_prob;   // 0x0000000148A2EAD0
typedef __declspec(align(16)) const uint8_t vp9_cat6_prob_type[14];
extern vp9_cat6_prob_type vp9_cat6_prob;   // 0x0000000148A2EAE0
const uint8_t *get_band_translate(TX_SIZE tx_size);   // 0x00000001443C7100
// iblis: differs this is the library's own prototype
typedef const vpx_tree_index vp9_coef_con_tree_type[(2 * (12)-2)];
extern vp9_coef_con_tree_type vp9_coef_con_tree;   // 0x0000000148A2EF00
// iblis: differs this is the library's own prototype
typedef const vpx_prob vp9_pareto8_full_type[255][(11 - 3)];
extern vp9_pareto8_full_type vp9_pareto8_full;   // 0x0000000148A2EF20
// iblis: differs this is the library's own prototype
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
int is_inter_block(const MODE_INFO *mi);   // 0x00000001443C7140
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
typedef void (*vpx_decrypt_cb)(void *decrypt_state, const unsigned char *input,
                               unsigned char *output, int count);
typedef size_t BD_VALUE;
typedef struct {
  BD_VALUE value;
  unsigned int range;
  int count;
  const uint8_t *buffer_end;
  const uint8_t *buffer;
  vpx_decrypt_cb decrypt_cb;
  void *decrypt_state;
  uint8_t clear_buffer[sizeof(BD_VALUE) + 1];
} vpx_reader;
int vpx_read(vpx_reader *r, int prob);   // 0x00000001443C71B0
// iblis: differs this is the library's own prototype
int vpx_read_bit(vpx_reader *r);   // 0x00000001443C72E0
int vpx_read_tree(vpx_reader *r, const vpx_tree_index *tree, const vpx_prob *probs);   // 0x00000001443C7310
struct macroblockd;
struct FRAME_COUNTS;
struct vpx_internal_error_info {
  vpx_codec_err_t error_code;
  int has_detail;
  char detail[80];
  int setjmp;
  jmp_buf jmp;
};
struct macroblockd;
struct mv;
union int_mv;
struct yv12_buffer_config;
int get_coef_context(const int16_t *neighbors, const uint8_t *token_cache, int c);   // 0x00000001443C7390
// iblis: differs this is the library's own prototype
int read_coeff(const vpx_prob *probs, int n, vpx_reader *r);   // 0x00000001443C7AE0
// iblis: differs this is the library's own prototype

// 0x00000001443C7B60
int decode_coefs(const MACROBLOCKD *xd, PLANE_TYPE type, tran_low_t *dqcoeff, TX_SIZE tx_size, const int16_t *dq, int ctx, const int16_t *scan, const int16_t *nb, vpx_reader *r) {
  FRAME_COUNTS *counts = xd->counts;
  const int max_eob = 16 << (tx_size << 1);
  const FRAME_CONTEXT *const fc = xd->fc;
  const int ref = is_inter_block(xd->mi[0]);
  int band, c = 0;
  const vpx_prob(*coef_probs)[6][3] =
      fc->coef_probs[tx_size][type][ref];
  const vpx_prob *prob;
  unsigned int(*coef_counts)[6][3 + 1];
  unsigned int(*eob_branch_count)[6];
  uint8_t token_cache[32 * 32];
  const uint8_t *band_translate = get_band_translate(tx_size);
  const int dq_shift = (tx_size == ((TX_SIZE)3));
  int v, token;
  int16_t dqv = dq[0];
  const uint8_t *const cat6_prob =
                                    vp9_cat6_prob;
  const int cat6_bits =
                                                             14;
  if (counts) {
    coef_counts = counts->coef[tx_size][type][ref];
    eob_branch_count = counts->eob_branch[tx_size][type][ref];
  }
  while (c < max_eob) {
    int val = -1;
    band = *band_translate++;
    prob = coef_probs[band][ctx];
    if (counts) ++eob_branch_count[band][ctx];
    if (!vpx_read(r, prob[0])) {
      do { if (counts) ++coef_counts[band][ctx][3]; } while (0);
      break;
    }
    while (!vpx_read(r, prob[1])) {
      do { if (counts) ++coef_counts[band][ctx][0]; } while (0);
      dqv = dq[1];
      token_cache[scan[c]] = 0;
      ++c;
      if (c >= max_eob) return c;
      ctx = get_coef_context(nb, token_cache, c);
      band = *band_translate++;
      prob = coef_probs[band][ctx];
    }
    if (!vpx_read(r, prob[2])) {
      do { if (counts) ++coef_counts[band][ctx][1]; } while (0);
      token = 1;
      val = 1;
    } else {
      do { if (counts) ++coef_counts[band][ctx][2]; } while (0);
      token = vpx_read_tree(r, vp9_coef_con_tree,
                            vp9_pareto8_full[prob[2] - 1]);
      switch (token) {
        case 2:
        case 3:
        case 4: val = token; break;
        case 5:
          val = 5 + read_coeff(vp9_cat1_prob, 1, r);
          break;
        case 6:
          val = 7 + read_coeff(vp9_cat2_prob, 2, r);
          break;
        case 7:
          val = 11 + read_coeff(vp9_cat3_prob, 3, r);
          break;
        case 8:
          val = 19 + read_coeff(vp9_cat4_prob, 4, r);
          break;
        case 9:
          val = 35 + read_coeff(vp9_cat5_prob, 5, r);
          break;
        case 10:
          val = 67 + read_coeff(cat6_prob, cat6_bits, r);
          break;
      }
    }
    v = (val * dqv) >> dq_shift;
    dqcoeff[scan[c]] = vpx_read_bit(r) ? -v : v;
    token_cache[scan[c]] = vp9_pt_energy_class[token];
    ++c;
    ctx = get_coef_context(nb, token_cache, c);
    dqv = dq[1];
  }
  return c;
}
