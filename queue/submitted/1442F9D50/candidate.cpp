// libvpx 1.6.1 (BSD licence), as the library publishes it.
// iblis: lang:c
#include <smmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <assert.h>
struct blockd;
struct macroblockd;
struct block;
struct macroblock;
struct variance_vtable;
union int_mv;
struct yv12_buffer_config;
extern void (*vp8_bilinear_predict16x16)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_bilinear_predict8x8)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_copy32xn)(const unsigned char *src_ptr, int source_stride, unsigned char *dst_ptr, int dst_stride, int n);
extern void (*vp8_fast_quantize_b)(struct block *, struct blockd *);
extern int (*vp8_full_search_sad)(struct macroblock *x, struct block *b, struct blockd *d, union int_mv *ref_mv, int sad_per_bit, int distance, struct variance_vtable *fn_ptr, int *mvcost[2], union int_mv *center_mv);
void vp8_regular_quantize_b_sse4_1(struct block *, struct blockd *);
extern void (*vp8_regular_quantize_b)(struct block *, struct blockd *);
extern void (*vp8_sixtap_predict16x16)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict4x4)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict8x4)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
extern void (*vp8_sixtap_predict8x8)(unsigned char *src, int src_pitch, int xofst, int yofst, unsigned char *dst, int dst_pitch);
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

// 0x00000001442F9D50
void vp8_regular_quantize_b_sse4_1(BLOCK *b, BLOCKD *d) {
  char eob = 0;
  short *zbin_boost_ptr = b->zrun_zbin_boost;
  __m128i sz0, x0, sz1, x1, y0, y1, x_minus_zbin0, x_minus_zbin1, dqcoeff0,
      dqcoeff1;
  __m128i quant_shift0 = _mm_load_si128((__m128i *)(b->quant_shift));
  __m128i quant_shift1 = _mm_load_si128((__m128i *)(b->quant_shift + 8));
  __m128i z0 = _mm_load_si128((__m128i *)(b->coeff));
  __m128i z1 = _mm_load_si128((__m128i *)(b->coeff + 8));
  __m128i zbin_extra = _mm_cvtsi32_si128(b->zbin_extra);
  __m128i zbin0 = _mm_load_si128((__m128i *)(b->zbin));
  __m128i zbin1 = _mm_load_si128((__m128i *)(b->zbin + 8));
  __m128i round0 = _mm_load_si128((__m128i *)(b->round));
  __m128i round1 = _mm_load_si128((__m128i *)(b->round + 8));
  __m128i quant0 = _mm_load_si128((__m128i *)(b->quant));
  __m128i quant1 = _mm_load_si128((__m128i *)(b->quant + 8));
  __m128i dequant0 = _mm_load_si128((__m128i *)(d->dequant));
  __m128i dequant1 = _mm_load_si128((__m128i *)(d->dequant + 8));
  __m128i qcoeff0 = _mm_setzero_si128();
  __m128i qcoeff1 = _mm_setzero_si128();
  zbin_extra = _mm_shufflelo_epi16(zbin_extra, 0);
  zbin_extra = _mm_unpacklo_epi16(zbin_extra, zbin_extra);
  sz0 = _mm_srai_epi16(z0, 15);
  sz1 = _mm_srai_epi16(z1, 15);
  x0 = _mm_xor_si128(z0, sz0);
  x1 = _mm_xor_si128(z1, sz1);
  x0 = _mm_sub_epi16(x0, sz0);
  x1 = _mm_sub_epi16(x1, sz1);
  zbin0 = _mm_add_epi16(zbin0, zbin_extra);
  zbin1 = _mm_add_epi16(zbin1, zbin_extra);
  x_minus_zbin0 = _mm_sub_epi16(x0, zbin0);
  x_minus_zbin1 = _mm_sub_epi16(x1, zbin1);
  x0 = _mm_add_epi16(x0, round0);
  x1 = _mm_add_epi16(x1, round1);
  y0 = _mm_mulhi_epi16(x0, quant0);
  y1 = _mm_mulhi_epi16(x1, quant1);
  y0 = _mm_add_epi16(y0, x0);
  y1 = _mm_add_epi16(y1, x1);
  y0 = _mm_mulhi_epi16(y0, quant_shift0);
  y1 = _mm_mulhi_epi16(y1, quant_shift1);
  y0 = _mm_xor_si128(y0, sz0);
  y1 = _mm_xor_si128(y1, sz1);
  y0 = _mm_sub_epi16(y0, sz0);
  y1 = _mm_sub_epi16(y1, sz1);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 0); short y_z = _mm_extract_epi16(y0, 0); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 0); eob = 1; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 1); short y_z = _mm_extract_epi16(y0, 1); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 1); eob = 2; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 4); short y_z = _mm_extract_epi16(y0, 4); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 4); eob = 3; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 0); short y_z = _mm_extract_epi16(y1, 0); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 0); eob = 4; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 5); short y_z = _mm_extract_epi16(y0, 5); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 5); eob = 5; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 2); short y_z = _mm_extract_epi16(y0, 2); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 2); eob = 6; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 3); short y_z = _mm_extract_epi16(y0, 3); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 3); eob = 7; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 6); short y_z = _mm_extract_epi16(y0, 6); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 6); eob = 8; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 1); short y_z = _mm_extract_epi16(y1, 1); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 1); eob = 9; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 4); short y_z = _mm_extract_epi16(y1, 4); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 4); eob = 10; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 5); short y_z = _mm_extract_epi16(y1, 5); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 5); eob = 11; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 2); short y_z = _mm_extract_epi16(y1, 2); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 2); eob = 12; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin0, 7); short y_z = _mm_extract_epi16(y0, 7); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff0 = _mm_insert_epi16(qcoeff0, y_z, 7); eob = 13; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 3); short y_z = _mm_extract_epi16(y1, 3); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 3); eob = 14; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 6); short y_z = _mm_extract_epi16(y1, 6); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 6); eob = 15; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  do { short boost = *zbin_boost_ptr; short x_z = _mm_extract_epi16(x_minus_zbin1, 7); short y_z = _mm_extract_epi16(y1, 7); int cmp = (x_z < boost) | (y_z == 0); zbin_boost_ptr++; if (cmp) break; qcoeff1 = _mm_insert_epi16(qcoeff1, y_z, 7); eob = 16; zbin_boost_ptr = b->zrun_zbin_boost; } while (0);
  _mm_store_si128((__m128i *)(d->qcoeff), qcoeff0);
  _mm_store_si128((__m128i *)(d->qcoeff + 8), qcoeff1);
  dqcoeff0 = _mm_mullo_epi16(qcoeff0, dequant0);
  dqcoeff1 = _mm_mullo_epi16(qcoeff1, dequant1);
  _mm_store_si128((__m128i *)(d->dqcoeff), dqcoeff0);
  _mm_store_si128((__m128i *)(d->dqcoeff + 8), dqcoeff1);
  *d->eob = eob;
}
