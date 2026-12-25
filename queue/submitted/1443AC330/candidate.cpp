// iblis: lang:c
// vp8/decoder/decodeframe.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <stdint.h>
#include <inttypes.h>
#include <limits.h>
#include <stdarg.h>
#include <setjmp.h>
#include <process.h>
#include <windows.h>
#include <stdlib.h>
#include <intrin.h>
#include <errno.h>
#include <assert.h>
#include <string.h>

typedef struct _iobuf {
  void *_Placeholder;
} FILE;
struct blockd;
struct macroblockd;
struct block;
union int_mv;
struct yv12_buffer_config;
struct yv12_buffer_config;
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
struct VP8D_COMP;
typedef struct {
  int Width;
  int Height;
  int Version;
  int postprocess;
  int max_threads;
  int error_concealment;
} VP8D_CONFIG;
typedef unsigned char vp8_prob;
typedef void (*vpx_decrypt_cb)(void *decrypt_state, const unsigned char *input,
                               unsigned char *output, int count);
typedef size_t VP8_BD_VALUE;
typedef struct {
  const unsigned char *user_buffer_end;
  const unsigned char *user_buffer;
  VP8_BD_VALUE value;
  int count;
  unsigned int range;
  vpx_decrypt_cb decrypt_cb;
  void *decrypt_state;
} BOOL_DECODER;
int vp8dx_start_decode(BOOL_DECODER *br, const unsigned char *source, unsigned int source_sz, vpx_decrypt_cb decrypt_cb, void *decrypt_state);   // 0x00000001443EC170
// iblis: differs this is the library's own prototype
int vp8dx_decode_bool(BOOL_DECODER *br, int probability);   // 0x00000001443B1430
// iblis: differs this is the library's own prototype
int vp8_decode_value(BOOL_DECODER *br, int bits);   // 0x00000001443AC290
// iblis: differs this is the library's own prototype
int vp8dx_bool_error(BOOL_DECODER *br);   // 0x00000001443AC300
// iblis: differs this is the library's own prototype
typedef BOOL_DECODER vp8_reader;
struct vpx_internal_error_info {
  vpx_codec_err_t error_code;
  int has_detail;
  char detail[80];
  int setjmp;
  jmp_buf jmp;
};
void vpx_internal_error(struct vpx_internal_error_info *info, vpx_codec_err_t error, const char *fmt, ...);   // 0x00000001442AECE0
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
typedef const vp8_prob vp8_coef_update_probs_type[4][8]
                                           [3][11];
extern vp8_coef_update_probs_type vp8_coef_update_probs;   // 0x0000000148A392C0
// iblis: differs this is the library's own prototype
struct VP8Common;
extern const int vp8_mb_feature_data_bits[MB_LVL_MAX];   // 0x0000000148A39760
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
typedef HANDLE HANDLE;
typedef struct {
  int ithread;
  void *ptr1;
  void *ptr2;
} DECODETHREAD_DATA;
typedef struct { MACROBLOCKD mbd; } MB_ROW_DEC;
typedef struct {
  int enabled;
  unsigned int count;
  const unsigned char *ptrs[9];
  unsigned int sizes[9];
} FRAGMENT_DATA;
typedef struct VP8D_COMP {
  __declspec(align(16)) MACROBLOCKD mb;
  YV12_BUFFER_CONFIG *dec_fb_ref[4];
  __declspec(align(16)) VP8_COMMON common;
  vp8_reader mbc[9];
  VP8D_CONFIG oxcf;
  FRAGMENT_DATA fragments;
  volatile int b_multithreaded_rd;
  int max_threads;
  int current_mb_col_main;
  unsigned int decoding_thread_count;
  int allocated_decoding_thread_count;
  int mt_baseline_filter_level[4];
  int sync_range;
  int *mt_current_mb_col;
  unsigned char **mt_yabove_row;
  unsigned char **mt_uabove_row;
  unsigned char **mt_vabove_row;
  unsigned char **mt_yleft_col;
  unsigned char **mt_uleft_col;
  unsigned char **mt_vleft_col;
  MB_ROW_DEC *mb_row_di;
  DECODETHREAD_DATA *de_thread_data;
  HANDLE *h_decoding_thread;
  HANDLE *h_event_start_decoding;
  HANDLE h_event_end_decoding;
  int64_t last_time_stamp;
  int ready_for_new_data;
  vp8_prob prob_intra;
  vp8_prob prob_last;
  vp8_prob prob_gf;
  vp8_prob prob_skip_false;
  int ec_enabled;
  int ec_active;
  int decoded_key_frame;
  int independent_partitions;
  int frame_corrupt_residual;
  vpx_decrypt_cb decrypt_cb;
  void *decrypt_state;
} VP8D_COMP;
void vp8_setup_version(VP8_COMMON *oci);   // 0x00000001442BA1C0
// iblis: differs this is the library's own prototype
void vp8_decode_mode_mvs(VP8D_COMP *);   // 0x00000001443EE120
// iblis: differs this is the library's own prototype
void vp8mt_decode_mb_rows(VP8D_COMP *pbi, MACROBLOCKD *xd);   // 0x00000001442BEFD0
// iblis: differs this is the library's own prototype
int clamp(int value, int low, int high);
void vp8cx_init_de_quantizer(VP8D_COMP *pbi);   // 0x00000001443AD640
// iblis: differs this is the library's own prototype
void vp8_mb_init_dequantizer(VP8D_COMP *pbi, MACROBLOCKD *xd);   // 0x00000001443AD7C0
// iblis: differs this is the library's own prototype
int get_delta_q(vp8_reader *bc, int prev, int *q_update);   // 0x00000001443AE180
// iblis: differs this is the library's own prototype
void decode_mb_rows(VP8D_COMP *pbi);   // 0x00000001443AE9C0
void setup_token_decoder(VP8D_COMP *pbi, const unsigned char *token_part_sizes);   // 0x00000001443AFC80
// iblis: differs this is the library's own prototype
void init_frame(VP8D_COMP *pbi);   // 0x00000001443B0110
// iblis: differs this is the library's own prototype
int __cdecl fprintf(FILE* const, char const* const, ...);   // 0x0000000140905B70
// iblis: differs this is the library's own prototype
FILE* fopen(char const*, char const*);   // 0x0000000143AE7850
// iblis: differs this is the library's own prototype
int fclose(FILE*);   // 0x0000000143AD82B0
// iblis: differs this is the library's own prototype

// 0x00000001443AC330
int vp8_decode_frame(VP8D_COMP *pbi) {
  vp8_reader *const bc = &pbi->mbc[8];
  VP8_COMMON *const pc = &pbi->common;
  MACROBLOCKD *const xd = &pbi->mb;
  const unsigned char *data = pbi->fragments.ptrs[0];
  const unsigned int data_sz = pbi->fragments.sizes[0];
  const unsigned char *data_end = data + data_sz;
  ptrdiff_t first_partition_length_in_bytes;
  int i, j, k, l;
  const int *const mb_feature_data_bits = vp8_mb_feature_data_bits;
  int corrupt_tokens = 0;
  int prev_independent_partitions = pbi->independent_partitions;
  YV12_BUFFER_CONFIG *yv12_fb_new = pbi->dec_fb_ref[INTRA_FRAME];
  xd->corrupted = 0;
  yv12_fb_new->corrupted = 0;
  if (data_end - data < 3) {
    if (!pbi->ec_active) {
      vpx_internal_error(&pc->error, VPX_CODEC_CORRUPT_FRAME,
                         "Truncated packet");
    }
    pc->frame_type = INTER_FRAME;
    pc->version = 0;
    pc->show_frame = 1;
    first_partition_length_in_bytes = 0;
  } else {
    unsigned char clear_buffer[10];
    const unsigned char *clear = data;
    if (pbi->decrypt_cb) {
      int n = (int)(((sizeof(clear_buffer)) < (data_sz)) ? (sizeof(clear_buffer)) : (data_sz));
      pbi->decrypt_cb(pbi->decrypt_state, data, clear_buffer, n);
      clear = clear_buffer;
    }
    pc->frame_type = (FRAME_TYPE)(clear[0] & 1);
    pc->version = (clear[0] >> 1) & 7;
    pc->show_frame = (clear[0] >> 4) & 1;
    first_partition_length_in_bytes =
        (clear[0] | (clear[1] << 8) | (clear[2] << 16)) >> 5;
    if (!pbi->ec_active && (data + first_partition_length_in_bytes > data_end ||
                            data + first_partition_length_in_bytes < data)) {
      vpx_internal_error(&pc->error, VPX_CODEC_CORRUPT_FRAME,
                         "Truncated packet or corrupt partition 0 length");
    }
    data += 3;
    clear += 3;
    vp8_setup_version(pc);
    if (pc->frame_type == KEY_FRAME) {
      if (!pbi->ec_active || data + 3 < data_end) {
        if (clear[0] != 0x9d || clear[1] != 0x01 || clear[2] != 0x2a) {
          vpx_internal_error(&pc->error, VPX_CODEC_UNSUP_BITSTREAM,
                             "Invalid frame sync code");
        }
      }
      if (!pbi->ec_active || data + 6 < data_end) {
        pc->Width = (clear[3] | (clear[4] << 8)) & 0x3fff;
        pc->horiz_scale = clear[4] >> 6;
        pc->Height = (clear[5] | (clear[6] << 8)) & 0x3fff;
        pc->vert_scale = clear[6] >> 6;
      }
      data += 7;
    } else {
      memcpy(&xd->pre, yv12_fb_new, sizeof(YV12_BUFFER_CONFIG));
      memcpy(&xd->dst, yv12_fb_new, sizeof(YV12_BUFFER_CONFIG));
    }
  }
  if ((!pbi->decoded_key_frame && pc->frame_type != KEY_FRAME)) {
    return -1;
  }
  init_frame(pbi);
  if (vp8dx_start_decode(bc, data, (unsigned int)(data_end - data),
                         pbi->decrypt_cb, pbi->decrypt_state)) {
    vpx_internal_error(&pc->error, VPX_CODEC_MEM_ERROR,
                       "Failed to allocate bool decoder 0");
  }
  if (pc->frame_type == KEY_FRAME) {
    (void)vp8dx_decode_bool(bc, ((vp8_prob)128));
    pc->clamp_type = (CLAMP_TYPE)vp8dx_decode_bool(bc, ((vp8_prob)128));
  }
  xd->segmentation_enabled = (unsigned char)vp8dx_decode_bool(bc, ((vp8_prob)128));
  if (xd->segmentation_enabled) {
    xd->update_mb_segmentation_map = (unsigned char)vp8dx_decode_bool(bc, ((vp8_prob)128));
    xd->update_mb_segmentation_data = (unsigned char)vp8dx_decode_bool(bc, ((vp8_prob)128));
    if (xd->update_mb_segmentation_data) {
      xd->mb_segement_abs_delta = (unsigned char)vp8dx_decode_bool(bc, ((vp8_prob)128));
      memset(xd->segment_feature_data, 0, sizeof(xd->segment_feature_data));
      for (i = 0; i < MB_LVL_MAX; ++i) {
        for (j = 0; j < 4; ++j) {
          if (vp8dx_decode_bool(bc, ((vp8_prob)128))) {
            xd->segment_feature_data[i][j] =
                (signed char)vp8_decode_value(bc, mb_feature_data_bits[i]);
            if (vp8dx_decode_bool(bc, ((vp8_prob)128))) {
              xd->segment_feature_data[i][j] = -xd->segment_feature_data[i][j];
            }
          } else {
            xd->segment_feature_data[i][j] = 0;
          }
        }
      }
    }
    if (xd->update_mb_segmentation_map) {
      memset(xd->mb_segment_tree_probs, 255, sizeof(xd->mb_segment_tree_probs));
      for (i = 0; i < 3; ++i) {
        if (vp8dx_decode_bool(bc, ((vp8_prob)128))) {
          xd->mb_segment_tree_probs[i] = (vp8_prob)vp8_decode_value(bc, 8);
        }
      }
    }
  } else {
    xd->update_mb_segmentation_map = 0;
    xd->update_mb_segmentation_data = 0;
  }
  pc->filter_type = (LOOPFILTERTYPE)vp8dx_decode_bool(bc, ((vp8_prob)128));
  pc->filter_level = vp8_decode_value(bc, 6);
  pc->sharpness_level = vp8_decode_value(bc, 3);
  xd->mode_ref_lf_delta_update = 0;
  xd->mode_ref_lf_delta_enabled = (unsigned char)vp8dx_decode_bool(bc, ((vp8_prob)128));
  if (xd->mode_ref_lf_delta_enabled) {
    xd->mode_ref_lf_delta_update = (unsigned char)vp8dx_decode_bool(bc, ((vp8_prob)128));
    if (xd->mode_ref_lf_delta_update) {
      for (i = 0; i < 4; ++i) {
        if (vp8dx_decode_bool(bc, ((vp8_prob)128))) {
          xd->ref_lf_deltas[i] = (signed char)vp8_decode_value(bc, 6);
          if (vp8dx_decode_bool(bc, ((vp8_prob)128))) {
            xd->ref_lf_deltas[i] = xd->ref_lf_deltas[i] * -1;
          }
        }
      }
      for (i = 0; i < 4; ++i) {
        if (vp8dx_decode_bool(bc, ((vp8_prob)128))) {
          xd->mode_lf_deltas[i] = (signed char)vp8_decode_value(bc, 6);
          if (vp8dx_decode_bool(bc, ((vp8_prob)128))) {
            xd->mode_lf_deltas[i] = xd->mode_lf_deltas[i] * -1;
          }
        }
      }
    }
  }
  setup_token_decoder(pbi, data + first_partition_length_in_bytes);
  xd->current_bc = &pbi->mbc[0];
  {
    int Q, q_update;
    Q = vp8_decode_value(bc, 7);
    pc->base_qindex = Q;
    q_update = 0;
    pc->y1dc_delta_q = get_delta_q(bc, pc->y1dc_delta_q, &q_update);
    pc->y2dc_delta_q = get_delta_q(bc, pc->y2dc_delta_q, &q_update);
    pc->y2ac_delta_q = get_delta_q(bc, pc->y2ac_delta_q, &q_update);
    pc->uvdc_delta_q = get_delta_q(bc, pc->uvdc_delta_q, &q_update);
    pc->uvac_delta_q = get_delta_q(bc, pc->uvac_delta_q, &q_update);
    if (q_update) vp8cx_init_de_quantizer(pbi);
    vp8_mb_init_dequantizer(pbi, &pbi->mb);
  }
  if (pc->frame_type != KEY_FRAME) {
    pc->refresh_golden_frame = vp8dx_decode_bool(bc, ((vp8_prob)128));
    pc->refresh_alt_ref_frame = vp8dx_decode_bool(bc, ((vp8_prob)128));
    pc->copy_buffer_to_gf = 0;
    if (!pc->refresh_golden_frame) {
      pc->copy_buffer_to_gf = vp8_decode_value(bc, 2);
    }
    pc->copy_buffer_to_arf = 0;
    if (!pc->refresh_alt_ref_frame) {
      pc->copy_buffer_to_arf = vp8_decode_value(bc, 2);
    }
    pc->ref_frame_sign_bias[GOLDEN_FRAME] = vp8dx_decode_bool(bc, ((vp8_prob)128));
    pc->ref_frame_sign_bias[ALTREF_FRAME] = vp8dx_decode_bool(bc, ((vp8_prob)128));
  }
  pc->refresh_entropy_probs = vp8dx_decode_bool(bc, ((vp8_prob)128));
  if (pc->refresh_entropy_probs == 0) {
    memcpy(&pc->lfc, &pc->fc, sizeof(pc->fc));
  }
  pc->refresh_last_frame = pc->frame_type == KEY_FRAME || vp8dx_decode_bool(bc, ((vp8_prob)128));
  if (0) {
    FILE *z = fopen("decodestats.stt", "a");
    fprintf(z, "%6d F:%d,G:%d,A:%d,L:%d,Q:%d\n", pc->current_video_frame,
            pc->frame_type, pc->refresh_golden_frame, pc->refresh_alt_ref_frame,
            pc->refresh_last_frame, pc->base_qindex);
    fclose(z);
  }
  {
    pbi->independent_partitions = 1;
    for (i = 0; i < 4; ++i) {
      for (j = 0; j < 8; ++j) {
        for (k = 0; k < 3; ++k) {
          for (l = 0; l < 11; ++l) {
            vp8_prob *const p = pc->fc.coef_probs[i][j][k] + l;
            if (vp8dx_decode_bool(bc, vp8_coef_update_probs[i][j][k][l])) {
              *p = (vp8_prob)vp8_decode_value(bc, 8);
            }
            if (k > 0 && *p != pc->fc.coef_probs[i][j][k - 1][l]) {
              pbi->independent_partitions = 0;
            }
          }
        }
      }
    }
  }
  memset(xd->qcoeff, 0, sizeof(xd->qcoeff));
  vp8_decode_mode_mvs(pbi);
  memset(pc->above_context, 0, sizeof(ENTROPY_CONTEXT_PLANES) * pc->mb_cols);
  pbi->frame_corrupt_residual = 0;
  if (pbi->b_multithreaded_rd && pc->multi_token_partition != ONE_PARTITION) {
    unsigned int thread;
    vp8mt_decode_mb_rows(pbi, xd);
    vp8_yv12_extend_frame_borders_c(yv12_fb_new);
    for (thread = 0; thread < pbi->decoding_thread_count; ++thread) {
      corrupt_tokens |= pbi->mb_row_di[thread].mbd.corrupted;
    }
  } else
  {
    decode_mb_rows(pbi);
    corrupt_tokens |= xd->corrupted;
  }
  yv12_fb_new->corrupted = vp8dx_bool_error(bc);
  yv12_fb_new->corrupted |= corrupt_tokens;
  if (!pbi->decoded_key_frame) {
    if (pc->frame_type == KEY_FRAME && !yv12_fb_new->corrupted) {
      pbi->decoded_key_frame = 1;
    } else {
      vpx_internal_error(&pbi->common.error, VPX_CODEC_CORRUPT_FRAME,
                         "A stream must start with a complete key frame");
    }
  }
  if (pc->refresh_entropy_probs == 0) {
    memcpy(&pc->fc, &pc->lfc, sizeof(pc->fc));
    pbi->independent_partitions = prev_independent_partitions;
  }
  return 0;
}
