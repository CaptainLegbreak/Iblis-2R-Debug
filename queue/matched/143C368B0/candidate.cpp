// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GraphicsSettings::SharedCtor, as protoc wrote it in settings_game_graphics.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_graphics.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C368B0
void Blizzard::Telemetry::Fenway::Client::GraphicsSettings::SharedCtor() {
  _cached_size_ = 0;
  screen_resolution_width_ = 0u;
  screen_resolution_height_ = 0u;
  game_resolution_width_ = 0u;
  game_resolution_height_ = 0u;
  lighting_quality_ = 0u;
  legacy_blended_shadows_ = false;
  legacy_perspective_ = false;
  sd_gamma_ = 0;
  hd_gamma_ = 0;
  contrast_ = 0;
  vsync_enabled_ = false;
  framerate_cap_mode_ = 0u;
  window_mode_ = 0u;
  texture_quality_ = 0u;
  texture_anisotropy_ = 0u;
  ambient_occlusion_quality_ = 0u;
  character_detail_quality_ = 0u;
  environment_detail_quality_ = 0u;
  atmospherics_quality_ = 0u;
  transparency_quality_ = 0u;
  shadow_quality_ = 0u;
  anti_aliasing_mode_ = 0u;
  hdr_brightness_ = 0;
  dynamic_resolution_scaling_ = false;
  frame_rate_target_ = 0u;
  sharpening_weight_ = 0u;
  hdr_max_luminance_ = 0u;
  hdr_contrast_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
