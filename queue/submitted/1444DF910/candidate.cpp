// iblis: lang:c
// vp9/encoder/vp9_firstpass.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>

typedef enum {
  INTER_NORMAL = 0,
  INTER_HIGH = 1,
  GF_ARF_LOW = 2,
  GF_ARF_STD = 3,
  KF_STD = 4,
  RATE_FACTOR_LEVELS = 5
} RATE_FACTOR_LEVEL;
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
void reset_fpf_position(TWO_PASS *p, const FIRSTPASS_STATS *position);   // 0x00000001444DB100
// iblis: differs this is the library's own prototype
int input_stats(TWO_PASS *p, FIRSTPASS_STATS *fps);   // 0x00000001444DB1C0
// iblis: differs this is the library's own prototype
double fabs(double);   // 0x0000000143AB2F50

// 0x00000001444DF910
int test_candidate_kf(TWO_PASS *twopass, const FIRSTPASS_STATS *last_frame, const FIRSTPASS_STATS *this_frame, const FIRSTPASS_STATS *next_frame) {
  int is_viable_kf = 0;
  double pcnt_intra = 1.0 - this_frame->pcnt_inter;
  double modified_pcnt_inter =
      this_frame->pcnt_inter - this_frame->pcnt_neutral;
  if ((this_frame->pcnt_second_ref < 0.1) &&
      (next_frame->pcnt_second_ref < 0.1) &&
      ((this_frame->pcnt_inter < 0.05) ||
       ((pcnt_intra > 0.25) &&
        (pcnt_intra > (2.0 * modified_pcnt_inter)) &&
        ((this_frame->intra_error /
          ((this_frame->coded_error) < 0 ? (this_frame->coded_error)-0.000001 : (this_frame->coded_error) + 0.000001)) <
         2.5) &&
        ((fabs(last_frame->coded_error - this_frame->coded_error) /
              ((this_frame->coded_error) < 0 ? (this_frame->coded_error)-0.000001 : (this_frame->coded_error) + 0.000001) >
          0.4) ||
         (fabs(last_frame->intra_error - this_frame->intra_error) /
              ((this_frame->intra_error) < 0 ? (this_frame->intra_error)-0.000001 : (this_frame->intra_error) + 0.000001) >
          0.4) ||
         ((next_frame->intra_error /
           ((next_frame->coded_error) < 0 ? (next_frame->coded_error)-0.000001 : (next_frame->coded_error) + 0.000001)) >
          3.5))))) {
    int i;
    const FIRSTPASS_STATS *start_pos = twopass->stats_in;
    FIRSTPASS_STATS local_next_frame = *next_frame;
    double boost_score = 0.0;
    double old_boost_score = 0.0;
    double decay_accumulator = 1.0;
    for (i = 0; i < 16; ++i) {
      double next_iiratio = (12.5 * local_next_frame.intra_error /
                             ((local_next_frame.coded_error) < 0 ? (local_next_frame.coded_error)-0.000001 : (local_next_frame.coded_error) + 0.000001));
      if (next_iiratio > 128.0) next_iiratio = 128.0;
      if (local_next_frame.pcnt_inter > 0.85)
        decay_accumulator *= local_next_frame.pcnt_inter;
      else
        decay_accumulator *= (0.85 + local_next_frame.pcnt_inter) / 2.0;
      boost_score += (decay_accumulator * next_iiratio);
      if ((local_next_frame.pcnt_inter < 0.05) || (next_iiratio < 1.5) ||
          (((local_next_frame.pcnt_inter - local_next_frame.pcnt_neutral) <
            0.20) &&
           (next_iiratio < 3.0)) ||
          ((boost_score - old_boost_score) < 3.0) ||
          (local_next_frame.intra_error < 200)) {
        break;
      }
      old_boost_score = boost_score;
      if (EOF == input_stats(twopass, &local_next_frame)) break;
    }
    if (boost_score > 30.0 && (i > 3)) {
      is_viable_kf = 1;
    } else {
      reset_fpf_position(twopass, start_pos);
      is_viable_kf = 0;
    }
  }
  return is_viable_kf;
}
