// iblis: lang:c
// vp8/decoder/decodemv.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <stdint.h>
#include <inttypes.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <process.h>
#include <windows.h>
#include <stdlib.h>
#include <intrin.h>
#include <errno.h>
#include <assert.h>

typedef unsigned char vp8_prob;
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
int vp8dx_decode_bool(BOOL_DECODER *br, int probability);   // 0x00000001443EEA20
// iblis: differs this is the library's own prototype
typedef BOOL_DECODER vp8_reader;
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
struct blockd;
struct macroblockd;
struct block;
union int_mv;
struct yv12_buffer_config;
struct vpx_internal_error_info {
  vpx_codec_err_t error_code;
  int has_detail;
  char detail[80];
  int setjmp;
  jmp_buf jmp;
};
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
struct VP8D_COMP;
typedef struct {
  int Width;
  int Height;
  int Version;
  int postprocess;
  int max_threads;
  int error_concealment;
} VP8D_CONFIG;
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
typedef const int vp8_mode_contexts_type[6][4];
extern vp8_mode_contexts_type vp8_mode_contexts;   // 0x0000000148A42DF0
// iblis: differs this is the library's own prototype
void mv_bias(int refmb_ref_frame_sign_bias, int refframe, int_mv *mvp, const int *ref_frame_sign_bias);   // 0x00000001443EC580
void vp8_clamp_mv2(int_mv *mv, const MACROBLOCKD *xd);   // 0x00000001443EC5E0
unsigned int vp8_check_mv_bounds(int_mv *mv, int mb_to_left_edge, int mb_to_right_edge, int mb_to_top_edge, int mb_to_bottom_edge);   // 0x00000001443EC6D0
// iblis: differs this is the library's own prototype
B_PREDICTION_MODE read_bmode(vp8_reader *bc, const vp8_prob *p);   // 0x00000001443EC900
// iblis: differs this is the library's own prototype
MB_PREDICTION_MODE read_ymode(vp8_reader *bc, const vp8_prob *p);   // 0x00000001443EC940
MB_PREDICTION_MODE read_uv_mode(vp8_reader *bc, const vp8_prob *p);   // 0x00000001443EC9C0
// iblis: differs this is the library's own prototype
void read_mv(vp8_reader *r, MV *mv, const MV_CONTEXT *mvc);   // 0x00000001443ECCA0
// iblis: differs this is the library's own prototype
void decode_split_mv(vp8_reader *const bc, MODE_INFO *mi, const MODE_INFO *left_mb, const MODE_INFO *above_mb, MB_MODE_INFO *mbmi, int_mv best_mv, MV_CONTEXT *const mvc, int mb_to_left_edge, int mb_to_right_edge, int mb_to_top_edge, int mb_to_bottom_edge);   // 0x00000001443ED060

// 0x00000001443ED3D0
void read_mb_modes_mv(VP8D_COMP *pbi, MODE_INFO *mi, MB_MODE_INFO *mbmi) {
  vp8_reader *const bc = &pbi->mbc[8];
  mbmi->ref_frame = (MV_REFERENCE_FRAME)vp8dx_decode_bool(bc, pbi->prob_intra);
  if (mbmi->ref_frame)
  {
    enum { CNT_INTRA, CNT_NEAREST, CNT_NEAR, CNT_SPLITMV };
    int cnt[4];
    int *cntx = cnt;
    int_mv near_mvs[4];
    int_mv *nmv = near_mvs;
    const int mis = pbi->mb.mode_info_stride;
    const MODE_INFO *above = mi - mis;
    const MODE_INFO *left = mi - 1;
    const MODE_INFO *aboveleft = above - 1;
    int *ref_frame_sign_bias = pbi->common.ref_frame_sign_bias;
    mbmi->need_to_clamp_mvs = 0;
    if (vp8dx_decode_bool(bc, pbi->prob_last)) {
      mbmi->ref_frame =
          (MV_REFERENCE_FRAME)((int)(2 + vp8dx_decode_bool(bc, pbi->prob_gf)));
    }
    nmv[0].as_int = nmv[1].as_int = nmv[2].as_int = 0;
    cnt[0] = cnt[1] = cnt[2] = cnt[3] = 0;
    if (above->mbmi.ref_frame != INTRA_FRAME) {
      if (above->mbmi.mv.as_int) {
        (++nmv)->as_int = above->mbmi.mv.as_int;
        mv_bias(ref_frame_sign_bias[above->mbmi.ref_frame], mbmi->ref_frame,
                nmv, ref_frame_sign_bias);
        ++cntx;
      }
      *cntx += 2;
    }
    if (left->mbmi.ref_frame != INTRA_FRAME) {
      if (left->mbmi.mv.as_int) {
        int_mv this_mv;
        this_mv.as_int = left->mbmi.mv.as_int;
        mv_bias(ref_frame_sign_bias[left->mbmi.ref_frame], mbmi->ref_frame,
                &this_mv, ref_frame_sign_bias);
        if (this_mv.as_int != nmv->as_int) {
          (++nmv)->as_int = this_mv.as_int;
          ++cntx;
        }
        *cntx += 2;
      } else {
        cnt[CNT_INTRA] += 2;
      }
    }
    if (aboveleft->mbmi.ref_frame != INTRA_FRAME) {
      if (aboveleft->mbmi.mv.as_int) {
        int_mv this_mv;
        this_mv.as_int = aboveleft->mbmi.mv.as_int;
        mv_bias(ref_frame_sign_bias[aboveleft->mbmi.ref_frame], mbmi->ref_frame,
                &this_mv, ref_frame_sign_bias);
        if (this_mv.as_int != nmv->as_int) {
          (++nmv)->as_int = this_mv.as_int;
          ++cntx;
        }
        *cntx += 1;
      } else {
        cnt[CNT_INTRA] += 1;
      }
    }
    if (vp8dx_decode_bool(bc, vp8_mode_contexts[cnt[CNT_INTRA]][0])) {
      cnt[CNT_NEAREST] += ((cnt[CNT_SPLITMV] > 0) &
                           (nmv->as_int == near_mvs[CNT_NEAREST].as_int));
      if (cnt[CNT_NEAR] > cnt[CNT_NEAREST]) {
        int tmp;
        tmp = cnt[CNT_NEAREST];
        cnt[CNT_NEAREST] = cnt[CNT_NEAR];
        cnt[CNT_NEAR] = tmp;
        tmp = near_mvs[CNT_NEAREST].as_int;
        near_mvs[CNT_NEAREST].as_int = near_mvs[CNT_NEAR].as_int;
        near_mvs[CNT_NEAR].as_int = tmp;
      }
      if (vp8dx_decode_bool(bc, vp8_mode_contexts[cnt[CNT_NEAREST]][1])) {
        if (vp8dx_decode_bool(bc, vp8_mode_contexts[cnt[CNT_NEAR]][2])) {
          int mb_to_top_edge;
          int mb_to_bottom_edge;
          int mb_to_left_edge;
          int mb_to_right_edge;
          MV_CONTEXT *const mvc = pbi->common.fc.mvc;
          int near_index;
          mb_to_top_edge = pbi->mb.mb_to_top_edge;
          mb_to_bottom_edge = pbi->mb.mb_to_bottom_edge;
          mb_to_top_edge -= (16 << 3);
          mb_to_bottom_edge += (16 << 3);
          mb_to_right_edge = pbi->mb.mb_to_right_edge;
          mb_to_right_edge += (16 << 3);
          mb_to_left_edge = pbi->mb.mb_to_left_edge;
          mb_to_left_edge -= (16 << 3);
          near_index = CNT_INTRA + (cnt[CNT_NEAREST] >= cnt[CNT_INTRA]);
          vp8_clamp_mv2(&near_mvs[near_index], &pbi->mb);
          cnt[CNT_SPLITMV] =
              ((above->mbmi.mode == SPLITMV) + (left->mbmi.mode == SPLITMV)) *
                  2 +
              (aboveleft->mbmi.mode == SPLITMV);
          if (vp8dx_decode_bool(bc, vp8_mode_contexts[cnt[CNT_SPLITMV]][3])) {
            decode_split_mv(bc, mi, left, above, mbmi, near_mvs[near_index],
                            mvc, mb_to_left_edge, mb_to_right_edge,
                            mb_to_top_edge, mb_to_bottom_edge);
            mbmi->mv.as_int = mi->bmi[15].mv.as_int;
            mbmi->mode = SPLITMV;
            mbmi->is_4x4 = 1;
          } else {
            int_mv *const mbmi_mv = &mbmi->mv;
            read_mv(bc, &mbmi_mv->as_mv, (const MV_CONTEXT *)mvc);
            mbmi_mv->as_mv.row += near_mvs[near_index].as_mv.row;
            mbmi_mv->as_mv.col += near_mvs[near_index].as_mv.col;
            mbmi->need_to_clamp_mvs =
                vp8_check_mv_bounds(mbmi_mv, mb_to_left_edge, mb_to_right_edge,
                                    mb_to_top_edge, mb_to_bottom_edge);
            mbmi->mode = NEWMV;
          }
        } else {
          mbmi->mode = NEARMV;
          mbmi->mv.as_int = near_mvs[CNT_NEAR].as_int;
          vp8_clamp_mv2(&mbmi->mv, &pbi->mb);
        }
      } else {
        mbmi->mode = NEARESTMV;
        mbmi->mv.as_int = near_mvs[CNT_NEAREST].as_int;
        vp8_clamp_mv2(&mbmi->mv, &pbi->mb);
      }
    } else {
      mbmi->mode = ZEROMV;
      mbmi->mv.as_int = 0;
    }
  } else {
    mbmi->mv.as_int = 0;
    if ((mbmi->mode = read_ymode(bc, pbi->common.fc.ymode_prob)) == B_PRED) {
      int j = 0;
      mbmi->is_4x4 = 1;
      do {
        mi->bmi[j].as_mode = read_bmode(bc, pbi->common.fc.bmode_prob);
      } while (++j < 16);
    }
    mbmi->uv_mode = read_uv_mode(bc, pbi->common.fc.uv_mode_prob);
  }
}
