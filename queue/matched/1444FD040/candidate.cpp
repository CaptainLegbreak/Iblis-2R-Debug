// iblis: lang:c
// vp8/encoder/encodemv.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <assert.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <stdint.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>
#include <math.h>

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
typedef unsigned char vp8_prob;
typedef signed char vp8_tree_index;
typedef const vp8_tree_index vp8_tree[], *vp8_tree_p;
typedef const struct vp8_token_struct {
  int value;
  int Len;
} vp8_token;
void vp8_tree_probs_from_distribution(int n, vp8_token tok[ ], vp8_tree tree, vp8_prob probs[ ], unsigned int branch_ct[ ][2], const unsigned int num_events[ ], unsigned int Pfactor, int Round);   // 0x00000001444FBC90
// iblis: differs this is the library's own prototype
typedef struct {
  unsigned int lowvalue;
  unsigned int range;
  int count;
  unsigned int pos;
  unsigned char *buffer;
  unsigned char *buffer_end;
  struct vpx_internal_error_info *error;
} BOOL_CODER;
typedef BOOL_CODER vp8_writer;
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
extern const vp8_tree_index vp8_small_mvtree[];   // 0x0000000148A2E3E8
// iblis: differs this is the library's own prototype
extern const struct vp8_token_struct vp8_small_mvencodings[8];   // 0x0000000148A2E400
void calc_prob(vp8_prob *p, const unsigned int ct[2]);   // 0x00000001444FCEB0
// iblis: differs this is the library's own prototype
void update(vp8_writer *const w, const unsigned int ct[2], vp8_prob *const cur_p, const vp8_prob new_p, const vp8_prob update_p, int *updated);   // 0x00000001444FCF40
// iblis: differs this is the library's own prototype

// 0x00000001444FD040
void write_component_probs(vp8_writer *const w, struct mv_context *cur_mvc, const struct mv_context *default_mvc_, const struct mv_context *update_mvc, const unsigned int events[MVvals], unsigned int rc, int *updated) {
  vp8_prob *Pcur = cur_mvc->prob;
  const vp8_prob *default_mvc = default_mvc_->prob;
  const vp8_prob *Pupdate = update_mvc->prob;
  unsigned int is_short_ct[2], sign_ct[2];
  unsigned int bit_ct[mvlong_width][2];
  unsigned int short_ct[mvnum_short];
  unsigned int short_bct[mvnum_short - 1][2];
  vp8_prob Pnew[MVPcount];
  (void)rc;
  { assert(sizeof(*Pnew) == sizeof(*default_mvc)); memcpy(Pnew, default_mvc, MVPcount * sizeof(*default_mvc)); };
  memset(&is_short_ct, 0, sizeof(is_short_ct)); memset(&sign_ct, 0, sizeof(sign_ct)); memset(&bit_ct, 0, sizeof(bit_ct)); memset(&short_ct, 0, sizeof(short_ct));
      memset(&short_bct, 0, sizeof(short_bct));
  {
    const int c = events[mv_max];
    is_short_ct[0] += c;
    short_ct[0] += c;
  }
  {
    int j = 1;
    do {
      const int c1 = events[mv_max + j];
      const int c2 = events[mv_max - j];
      const int c = c1 + c2;
      int a = j;
      sign_ct[0] += c1;
      sign_ct[1] += c2;
      if (a < mvnum_short) {
        is_short_ct[0] += c;
        short_ct[a] += c;
      } else {
        int k = mvlong_width - 1;
        is_short_ct[1] += c;
        do {
          bit_ct[k][(a >> k) & 1] += c;
        } while (--k >= 0);
      }
    } while (++j <= mv_max);
  }
  calc_prob(Pnew + mvpis_short, is_short_ct);
  calc_prob(Pnew + MVPsign, sign_ct);
  {
    vp8_prob p[mvnum_short - 1];
    int j = 0;
    vp8_tree_probs_from_distribution(8, vp8_small_mvencodings, vp8_small_mvtree,
                                     p, short_bct, short_ct, 256, 1);
    do {
      calc_prob(Pnew + MVPshort + j, short_bct[j]);
    } while (++j < mvnum_short - 1);
  }
  {
    int j = 0;
    do {
      calc_prob(Pnew + MVPbits + j, bit_ct[j]);
    } while (++j < mvlong_width);
  }
  update(w, is_short_ct, Pcur + mvpis_short, Pnew[mvpis_short], *Pupdate++,
         updated);
  update(w, sign_ct, Pcur + MVPsign, Pnew[MVPsign], *Pupdate++, updated);
  {
    const vp8_prob *const new_p = Pnew + MVPshort;
    vp8_prob *const cur_p = Pcur + MVPshort;
    int j = 0;
    do {
      update(w, short_bct[j], cur_p + j, new_p[j], *Pupdate++, updated);
    } while (++j < mvnum_short - 1);
  }
  {
    const vp8_prob *const new_p = Pnew + MVPbits;
    vp8_prob *const cur_p = Pcur + MVPbits;
    int j = 0;
    do {
      update(w, bit_ct[j], cur_p + j, new_p[j], *Pupdate++, updated);
    } while (++j < mvlong_width);
  }
}
