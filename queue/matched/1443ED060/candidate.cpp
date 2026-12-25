// iblis: lang:c
// vp8/decoder/decodemv.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <stdlib.h>
#include <errno.h>
#include <assert.h>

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
union int_mv;
struct modeinfo;
typedef struct {
  short row;
  short col;
} MV;
typedef union int_mv {
  uint32_t as_int;
  MV as_mv;
} int_mv;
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
unsigned int vp8_check_mv_bounds(int_mv *mv, int mb_to_left_edge, int mb_to_right_edge, int mb_to_top_edge, int mb_to_bottom_edge);   // 0x00000001443EC6D0
// iblis: differs this is the library's own prototype
typedef const unsigned char vp8_mbsplit_offset_type[4][16];
extern vp8_mbsplit_offset_type vp8_mbsplit_offset;   // 0x0000000148A37D10
int read_mvcomponent(vp8_reader *r, const MV_CONTEXT *mvc);   // 0x00000001443ECB20
// iblis: differs this is the library's own prototype
extern const unsigned char mbsplit_fill_count[4];   // 0x0000000148A411F0
typedef const unsigned char mbsplit_fill_offset_type[4][16];
extern mbsplit_fill_offset_type mbsplit_fill_offset;   // 0x0000000148A41200
const vp8_prob *get_sub_mv_ref_prob(const int left, const int above);   // 0x00000001443ECFB0
// iblis: differs this is the library's own prototype

// 0x00000001443ED060
void decode_split_mv(vp8_reader *const bc, MODE_INFO *mi, const MODE_INFO *left_mb, const MODE_INFO *above_mb, MB_MODE_INFO *mbmi, int_mv best_mv, MV_CONTEXT *const mvc, int mb_to_left_edge, int mb_to_right_edge, int mb_to_top_edge, int mb_to_bottom_edge) {
  int s;
  int num_p;
  int j = 0;
  s = 3;
  num_p = 16;
  if (vp8dx_decode_bool(bc, 110)) {
    s = 2;
    num_p = 4;
    if (vp8dx_decode_bool(bc, 111)) {
      s = vp8dx_decode_bool(bc, 150);
      num_p = 2;
    }
  }
  do
  {
    int_mv leftmv, abovemv;
    int_mv blockmv;
    int k;
    const vp8_prob *prob;
    k = vp8_mbsplit_offset[s][j];
    if (!(k & 3)) {
      if (left_mb->mbmi.mode != SPLITMV) {
        leftmv.as_int = left_mb->mbmi.mv.as_int;
      } else {
        leftmv.as_int = (left_mb->bmi + k + 4 - 1)->mv.as_int;
      }
    } else {
      leftmv.as_int = (mi->bmi + k - 1)->mv.as_int;
    }
    if (!(k >> 2)) {
      if (above_mb->mbmi.mode != SPLITMV) {
        abovemv.as_int = above_mb->mbmi.mv.as_int;
      } else {
        abovemv.as_int = (above_mb->bmi + k + 16 - 4)->mv.as_int;
      }
    } else {
      abovemv.as_int = (mi->bmi + k - 4)->mv.as_int;
    }
    prob = get_sub_mv_ref_prob(leftmv.as_int, abovemv.as_int);
    if (vp8dx_decode_bool(bc, prob[0])) {
      if (vp8dx_decode_bool(bc, prob[1])) {
        blockmv.as_int = 0;
        if (vp8dx_decode_bool(bc, prob[2])) {
          blockmv.as_mv.row = read_mvcomponent(bc, &mvc[0]) * 2;
          blockmv.as_mv.row += best_mv.as_mv.row;
          blockmv.as_mv.col = read_mvcomponent(bc, &mvc[1]) * 2;
          blockmv.as_mv.col += best_mv.as_mv.col;
        }
      } else {
        blockmv.as_int = abovemv.as_int;
      }
    } else {
      blockmv.as_int = leftmv.as_int;
    }
    mbmi->need_to_clamp_mvs |=
        vp8_check_mv_bounds(&blockmv, mb_to_left_edge, mb_to_right_edge,
                            mb_to_top_edge, mb_to_bottom_edge);
    {
      const unsigned char *fill_offset;
      unsigned int fill_count = mbsplit_fill_count[s];
      fill_offset =
          &mbsplit_fill_offset[s][(unsigned char)j * mbsplit_fill_count[s]];
      do {
        mi->bmi[*fill_offset].mv.as_int = blockmv.as_int;
        fill_offset++;
      } while (--fill_count);
    }
  } while (++j < num_p);
  mbmi->partitioning = s;
}
