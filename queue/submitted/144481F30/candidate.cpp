// iblis: lang:c
// vpx/src/vpx_encoder.c of libvpx v1.6.0-341-ga70861c (BSD-3-Clause, The WebM Project authors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <limits.h>
#include <string.h>
#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>
#include <stdio.h>
#include <setjmp.h>
#include <stdlib.h>

typedef enum vpx_img_fmt {
  VPX_IMG_FMT_NONE,
  VPX_IMG_FMT_RGB24,
  VPX_IMG_FMT_RGB32,
  VPX_IMG_FMT_RGB565,
  VPX_IMG_FMT_RGB555,
  VPX_IMG_FMT_UYVY,
  VPX_IMG_FMT_YUY2,
  VPX_IMG_FMT_YVYU,
  VPX_IMG_FMT_BGR24,
  VPX_IMG_FMT_RGB32_LE,
  VPX_IMG_FMT_ARGB,
  VPX_IMG_FMT_ARGB_LE,
  VPX_IMG_FMT_RGB565_LE,
  VPX_IMG_FMT_RGB555_LE,
  VPX_IMG_FMT_YV12 =
      0x100 | 0x200 | 1,
  VPX_IMG_FMT_I420 = 0x100 | 2,
  VPX_IMG_FMT_VPXYV12 = 0x100 | 0x200 |
                        3,
  VPX_IMG_FMT_VPXI420 = 0x100 | 4,
  VPX_IMG_FMT_I422 = 0x100 | 5,
  VPX_IMG_FMT_I444 = 0x100 | 6,
  VPX_IMG_FMT_I440 = 0x100 | 7,
  VPX_IMG_FMT_444A = 0x100 | 0x400 | 6,
  VPX_IMG_FMT_I42016 = VPX_IMG_FMT_I420 | 0x800,
  VPX_IMG_FMT_I42216 = VPX_IMG_FMT_I422 | 0x800,
  VPX_IMG_FMT_I44416 = VPX_IMG_FMT_I444 | 0x800,
  VPX_IMG_FMT_I44016 = VPX_IMG_FMT_I440 | 0x800
} vpx_img_fmt_t;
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
typedef struct vpx_image {
  vpx_img_fmt_t fmt;
  vpx_color_space_t cs;
  vpx_color_range_t range;
  unsigned int w;
  unsigned int h;
  unsigned int bit_depth;
  unsigned int d_w;
  unsigned int d_h;
  unsigned int r_w;
  unsigned int r_h;
  unsigned int x_chroma_shift;
  unsigned int y_chroma_shift;
  unsigned char *planes[4];
  int stride[4];
  int bps;
  void *user_priv;
  unsigned char *img_data;
  int img_data_owner;
  int self_allocd;
  void *fb_priv;
} vpx_image_t;
typedef struct vpx_image_rect {
  unsigned int x;
  unsigned int y;
  unsigned int w;
  unsigned int h;
} vpx_image_rect_t;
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
typedef long vpx_codec_caps_t;
typedef long vpx_codec_flags_t;
typedef const struct vpx_codec_iface vpx_codec_iface_t;
typedef struct vpx_codec_priv vpx_codec_priv_t;
typedef const void *vpx_codec_iter_t;
typedef struct vpx_codec_ctx {
  const char *name;
  vpx_codec_iface_t *iface;
  vpx_codec_err_t err;
  const char *err_detail;
  vpx_codec_flags_t init_flags;
  union {
    const struct vpx_codec_dec_cfg *dec;
    const struct vpx_codec_enc_cfg *enc;
    const void *raw;
  } config;
  vpx_codec_priv_t *priv;
} vpx_codec_ctx_t;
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
typedef struct vpx_codec_stream_info {
  unsigned int sz;
  unsigned int w;
  unsigned int h;
  unsigned int is_kf;
} vpx_codec_stream_info_t;
typedef struct vpx_codec_dec_cfg {
  unsigned int threads;
  unsigned int w;
  unsigned int h;
} vpx_codec_dec_cfg_t;
typedef void (*vpx_codec_put_frame_cb_fn_t)(void *user_priv,
                                            const vpx_image_t *img);
typedef void (*vpx_codec_put_slice_cb_fn_t)(void *user_priv,
                                            const vpx_image_t *img,
                                            const vpx_image_rect_t *valid,
                                            const vpx_image_rect_t *update);
typedef struct vpx_fixed_buf {
  void *buf;
  size_t sz;
} vpx_fixed_buf_t;
typedef int64_t vpx_codec_pts_t;
typedef uint32_t vpx_codec_frame_flags_t;
typedef uint32_t vpx_codec_er_flags_t;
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
typedef struct vpx_rational {
  int num;
  int den;
} vpx_rational_t;
enum vpx_enc_pass {
  VPX_RC_ONE_PASS,
  VPX_RC_FIRST_PASS,
  VPX_RC_LAST_PASS
};
enum vpx_rc_mode {
  VPX_VBR,
  VPX_CBR,
  VPX_CQ,
  VPX_Q,
};
enum vpx_kf_mode {
  VPX_KF_FIXED,
  VPX_KF_AUTO,
  VPX_KF_DISABLED = 0
};
typedef long vpx_enc_frame_flags_t;
typedef struct vpx_codec_enc_cfg {
  unsigned int g_usage;
  unsigned int g_threads;
  unsigned int g_profile;
  unsigned int g_w;
  unsigned int g_h;
  vpx_bit_depth_t g_bit_depth;
  unsigned int g_input_bit_depth;
  struct vpx_rational g_timebase;
  vpx_codec_er_flags_t g_error_resilient;
  enum vpx_enc_pass g_pass;
  unsigned int g_lag_in_frames;
  unsigned int rc_dropframe_thresh;
  unsigned int rc_resize_allowed;
  unsigned int rc_scaled_width;
  unsigned int rc_scaled_height;
  unsigned int rc_resize_up_thresh;
  unsigned int rc_resize_down_thresh;
  enum vpx_rc_mode rc_end_usage;
  vpx_fixed_buf_t rc_twopass_stats_in;
  vpx_fixed_buf_t rc_firstpass_mb_stats_in;
  unsigned int rc_target_bitrate;
  unsigned int rc_min_quantizer;
  unsigned int rc_max_quantizer;
  unsigned int rc_undershoot_pct;
  unsigned int rc_overshoot_pct;
  unsigned int rc_buf_sz;
  unsigned int rc_buf_initial_sz;
  unsigned int rc_buf_optimal_sz;
  unsigned int rc_2pass_vbr_bias_pct;
  unsigned int rc_2pass_vbr_minsection_pct;
  unsigned int rc_2pass_vbr_maxsection_pct;
  enum vpx_kf_mode kf_mode;
  unsigned int kf_min_dist;
  unsigned int kf_max_dist;
  unsigned int ss_number_layers;
  int ss_enable_auto_alt_ref[5];
  unsigned int ss_target_bitrate[5];
  unsigned int ts_number_layers;
  unsigned int ts_target_bitrate[5];
  unsigned int ts_rate_decimator[5];
  unsigned int ts_periodicity;
  unsigned int ts_layer_id[16];
  unsigned int layer_target_bitrate[12];
  int temporal_layering_mode;
} vpx_codec_enc_cfg_t;
typedef struct vpx_codec_alg_priv vpx_codec_alg_priv_t;
typedef struct vpx_codec_priv_enc_mr_cfg vpx_codec_priv_enc_mr_cfg_t;
typedef vpx_codec_err_t (*vpx_codec_init_fn_t)(
    vpx_codec_ctx_t *ctx, vpx_codec_priv_enc_mr_cfg_t *data);
typedef vpx_codec_err_t (*vpx_codec_destroy_fn_t)(vpx_codec_alg_priv_t *ctx);
typedef vpx_codec_err_t (*vpx_codec_peek_si_fn_t)(const uint8_t *data,
                                                  unsigned int data_sz,
                                                  vpx_codec_stream_info_t *si);
typedef vpx_codec_err_t (*vpx_codec_get_si_fn_t)(vpx_codec_alg_priv_t *ctx,
                                                 vpx_codec_stream_info_t *si);
typedef vpx_codec_err_t (*vpx_codec_control_fn_t)(vpx_codec_alg_priv_t *ctx,
                                                  va_list ap);
typedef const struct vpx_codec_ctrl_fn_map {
  int ctrl_id;
  vpx_codec_control_fn_t fn;
} vpx_codec_ctrl_fn_map_t;
typedef vpx_codec_err_t (*vpx_codec_decode_fn_t)(vpx_codec_alg_priv_t *ctx,
                                                 const uint8_t *data,
                                                 unsigned int data_sz,
                                                 void *user_priv,
                                                 long deadline);
typedef vpx_image_t *(*vpx_codec_get_frame_fn_t)(vpx_codec_alg_priv_t *ctx,
                                                 vpx_codec_iter_t *iter);
typedef vpx_codec_err_t (*vpx_codec_set_fb_fn_t)(
    vpx_codec_alg_priv_t *ctx, vpx_get_frame_buffer_cb_fn_t cb_get,
    vpx_release_frame_buffer_cb_fn_t cb_release, void *cb_priv);
typedef vpx_codec_err_t (*vpx_codec_encode_fn_t)(vpx_codec_alg_priv_t *ctx,
                                                 const vpx_image_t *img,
                                                 vpx_codec_pts_t pts,
                                                 unsigned long duration,
                                                 vpx_enc_frame_flags_t flags,
                                                 unsigned long deadline);
typedef const vpx_codec_cx_pkt_t *(*vpx_codec_get_cx_data_fn_t)(
    vpx_codec_alg_priv_t *ctx, vpx_codec_iter_t *iter);
typedef vpx_codec_err_t (*vpx_codec_enc_config_set_fn_t)(
    vpx_codec_alg_priv_t *ctx, const vpx_codec_enc_cfg_t *cfg);
typedef vpx_fixed_buf_t *(*vpx_codec_get_global_headers_fn_t)(
    vpx_codec_alg_priv_t *ctx);
typedef vpx_image_t *(*vpx_codec_get_preview_frame_fn_t)(
    vpx_codec_alg_priv_t *ctx);
typedef vpx_codec_err_t (*vpx_codec_enc_mr_get_mem_loc_fn_t)(
    const vpx_codec_enc_cfg_t *cfg, void **mem_loc);
typedef const struct vpx_codec_enc_cfg_map {
  int usage;
  vpx_codec_enc_cfg_t cfg;
} vpx_codec_enc_cfg_map_t;
struct vpx_codec_iface {
  const char *name;
  int abi_version;
  vpx_codec_caps_t caps;
  vpx_codec_init_fn_t init;
  vpx_codec_destroy_fn_t destroy;
  vpx_codec_ctrl_fn_map_t *ctrl_maps;
  struct vpx_codec_dec_iface {
    vpx_codec_peek_si_fn_t peek_si;
    vpx_codec_get_si_fn_t get_si;
    vpx_codec_decode_fn_t decode;
    vpx_codec_get_frame_fn_t
        get_frame;
    vpx_codec_set_fb_fn_t set_fb_fn;
  } dec;
  struct vpx_codec_enc_iface {
    int cfg_map_count;
    vpx_codec_enc_cfg_map_t
        *cfg_maps;
    vpx_codec_encode_fn_t encode;
    vpx_codec_get_cx_data_fn_t
        get_cx_data;
    vpx_codec_enc_config_set_fn_t
        cfg_set;
    vpx_codec_get_global_headers_fn_t
        get_glob_hdrs;
    vpx_codec_get_preview_frame_fn_t
        get_preview;
    vpx_codec_enc_mr_get_mem_loc_fn_t
        mr_get_mem_loc;
  } enc;
};
typedef struct vpx_codec_priv_cb_pair {
  union {
    vpx_codec_put_frame_cb_fn_t put_frame;
    vpx_codec_put_slice_cb_fn_t put_slice;
  } u;
  void *user_priv;
} vpx_codec_priv_cb_pair_t;
struct vpx_codec_priv {
  const char *err_detail;
  vpx_codec_flags_t init_flags;
  struct {
    vpx_codec_priv_cb_pair_t put_frame_cb;
    vpx_codec_priv_cb_pair_t put_slice_cb;
  } dec;
  struct {
    vpx_fixed_buf_t cx_data_dst_buf;
    unsigned int cx_data_pad_before;
    unsigned int cx_data_pad_after;
    vpx_codec_cx_pkt_t cx_data_pkt;
    unsigned int total_encoders;
  } enc;
};
struct vpx_codec_priv_enc_mr_cfg {
  unsigned int mr_total_resolutions;
  unsigned int mr_encoder_id;
  struct vpx_rational mr_down_sampling_factor;
  void *mr_low_res_mode_info;
};
vpx_codec_alg_priv_t *get_alg_priv(vpx_codec_ctx_t *ctx);   // 0x0000000144482640
// iblis: differs the object is seen here through a placeholder type of this unit
void vpx_winx64_fldcw(unsigned short mode);   // 0x00000001401FA903
// iblis: differs this is the library's own prototype
unsigned int x87_set_double_precision(void);   // 0x0000000144482660
// iblis: differs this is the library's own prototype

// 0x0000000144481F30
vpx_codec_err_t vpx_codec_encode(vpx_codec_ctx_t *ctx, const vpx_image_t *img, vpx_codec_pts_t pts, unsigned long duration, vpx_enc_frame_flags_t flags, unsigned long deadline) {
  vpx_codec_err_t res = VPX_CODEC_OK;
  if (!ctx || (img && !duration))
    res = VPX_CODEC_INVALID_PARAM;
  else if (!ctx->iface || !ctx->priv)
    res = VPX_CODEC_ERROR;
  else if (!(ctx->iface->caps & 0x2))
    res = VPX_CODEC_INCAPABLE;
  else {
    unsigned int num_enc = ctx->priv->enc.total_encoders;
    do { unsigned short x87_orig_mode = x87_set_double_precision();;
    if (num_enc == 1)
      res = ctx->iface->enc.encode(get_alg_priv(ctx), img, pts, duration, flags,
                                   deadline);
    else {
      int i;
      ctx += num_enc - 1;
      if (img) img += num_enc - 1;
      for (i = num_enc - 1; i >= 0; i--) {
        if ((res = ctx->iface->enc.encode(get_alg_priv(ctx), img, pts, duration,
                                          flags, deadline)))
          break;
        ctx--;
        if (img) img--;
      }
      ctx++;
    }
    vpx_winx64_fldcw(x87_orig_mode); } while (0);
  }
  return (ctx ? (ctx->err = res) : res);
}
