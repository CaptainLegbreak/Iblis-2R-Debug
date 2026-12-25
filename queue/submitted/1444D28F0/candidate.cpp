// iblis: lang:c
// vp9/encoder/vp9_ratectrl.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <assert.h>
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <setjmp.h>
#include <errno.h>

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
typedef enum vpx_bit_depth {
  VPX_BITS_8 = 8,
  VPX_BITS_10 = 10,
  VPX_BITS_12 = 12,
} vpx_bit_depth_t;
typedef enum BITSTREAM_PROFILE {
  PROFILE_0,
  PROFILE_1,
  PROFILE_2,
  PROFILE_3,
  MAX_PROFILES
} BITSTREAM_PROFILE;
typedef enum {
  KEY_FRAME = 0,
  INTER_FRAME = 1,
  FRAME_TYPES,
} FRAME_TYPE;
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
struct vpx_codec_pkt_list {
  unsigned int cnt;
  unsigned int max;
  struct vpx_codec_cx_pkt pkts[1];
};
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

// 0x00000001444D28F0
int get_active_cq_level_two_pass(const TWO_PASS *twopass, const RATE_CONTROL *rc, const VP9EncoderConfig *const oxcf) {
  static const double cq_adjust_threshold = 0.1;
  int active_cq_level = oxcf->cq_level;
  if (oxcf->rc_mode == VPX_CQ) {
    if (twopass->mb_smooth_pct > 0.1) {
      active_cq_level -=
          (int)((twopass->mb_smooth_pct - 0.1) / 0.05);
      active_cq_level = (((active_cq_level) > (0)) ? (active_cq_level) : (0));
    }
    if (rc->total_target_bits > 0) {
      const double x = (double)rc->total_actual_bits / rc->total_target_bits;
      if (x < cq_adjust_threshold) {
        active_cq_level = (int)(active_cq_level * x / cq_adjust_threshold);
      }
    }
  }
  return active_cq_level;
}
