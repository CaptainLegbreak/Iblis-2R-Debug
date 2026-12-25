// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GraphicsSettings::MergeFrom, as protoc wrote it in settings_game_graphics.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_graphics.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C342D0
void Blizzard::Telemetry::Fenway::Client::GraphicsSettings::MergeFrom(const GraphicsSettings& from) {
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_graphics.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_screen_resolution_width()) {
      set_screen_resolution_width(from.screen_resolution_width());
    }
    if (from.has_screen_resolution_height()) {
      set_screen_resolution_height(from.screen_resolution_height());
    }
    if (from.has_game_resolution_width()) {
      set_game_resolution_width(from.game_resolution_width());
    }
    if (from.has_game_resolution_height()) {
      set_game_resolution_height(from.game_resolution_height());
    }
    if (from.has_lighting_quality()) {
      set_lighting_quality(from.lighting_quality());
    }
    if (from.has_legacy_blended_shadows()) {
      set_legacy_blended_shadows(from.legacy_blended_shadows());
    }
    if (from.has_legacy_perspective()) {
      set_legacy_perspective(from.legacy_perspective());
    }
    if (from.has_sd_gamma()) {
      set_sd_gamma(from.sd_gamma());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_hd_gamma()) {
      set_hd_gamma(from.hd_gamma());
    }
    if (from.has_contrast()) {
      set_contrast(from.contrast());
    }
    if (from.has_vsync_enabled()) {
      set_vsync_enabled(from.vsync_enabled());
    }
    if (from.has_framerate_cap_mode()) {
      set_framerate_cap_mode(from.framerate_cap_mode());
    }
    if (from.has_window_mode()) {
      set_window_mode(from.window_mode());
    }
    if (from.has_texture_quality()) {
      set_texture_quality(from.texture_quality());
    }
    if (from.has_texture_anisotropy()) {
      set_texture_anisotropy(from.texture_anisotropy());
    }
    if (from.has_ambient_occlusion_quality()) {
      set_ambient_occlusion_quality(from.ambient_occlusion_quality());
    }
  }
  if (from._has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    if (from.has_character_detail_quality()) {
      set_character_detail_quality(from.character_detail_quality());
    }
    if (from.has_environment_detail_quality()) {
      set_environment_detail_quality(from.environment_detail_quality());
    }
    if (from.has_atmospherics_quality()) {
      set_atmospherics_quality(from.atmospherics_quality());
    }
    if (from.has_transparency_quality()) {
      set_transparency_quality(from.transparency_quality());
    }
    if (from.has_shadow_quality()) {
      set_shadow_quality(from.shadow_quality());
    }
    if (from.has_anti_aliasing_mode()) {
      set_anti_aliasing_mode(from.anti_aliasing_mode());
    }
    if (from.has_hdr_brightness()) {
      set_hdr_brightness(from.hdr_brightness());
    }
    if (from.has_dynamic_resolution_scaling()) {
      set_dynamic_resolution_scaling(from.dynamic_resolution_scaling());
    }
  }
  if (from._has_bits_[24 / 32] & (0xffu << (24 % 32))) {
    if (from.has_frame_rate_target()) {
      set_frame_rate_target(from.frame_rate_target());
    }
    if (from.has_sharpening_weight()) {
      set_sharpening_weight(from.sharpening_weight());
    }
    if (from.has_hdr_max_luminance()) {
      set_hdr_max_luminance(from.hdr_max_luminance());
    }
    if (from.has_hdr_contrast()) {
      set_hdr_contrast(from.hdr_contrast());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
