// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GraphicsSettings::Swap, as protoc wrote it in settings_game_graphics.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_graphics.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C33D60
void Blizzard::Telemetry::Fenway::Client::GraphicsSettings::Swap(GraphicsSettings* other) {
  if (other != this) {
    std::swap(screen_resolution_width_, other->screen_resolution_width_);
    std::swap(screen_resolution_height_, other->screen_resolution_height_);
    std::swap(game_resolution_width_, other->game_resolution_width_);
    std::swap(game_resolution_height_, other->game_resolution_height_);
    std::swap(lighting_quality_, other->lighting_quality_);
    std::swap(legacy_blended_shadows_, other->legacy_blended_shadows_);
    std::swap(legacy_perspective_, other->legacy_perspective_);
    std::swap(sd_gamma_, other->sd_gamma_);
    std::swap(hd_gamma_, other->hd_gamma_);
    std::swap(contrast_, other->contrast_);
    std::swap(vsync_enabled_, other->vsync_enabled_);
    std::swap(framerate_cap_mode_, other->framerate_cap_mode_);
    std::swap(window_mode_, other->window_mode_);
    std::swap(texture_quality_, other->texture_quality_);
    std::swap(texture_anisotropy_, other->texture_anisotropy_);
    std::swap(ambient_occlusion_quality_, other->ambient_occlusion_quality_);
    std::swap(character_detail_quality_, other->character_detail_quality_);
    std::swap(environment_detail_quality_, other->environment_detail_quality_);
    std::swap(atmospherics_quality_, other->atmospherics_quality_);
    std::swap(transparency_quality_, other->transparency_quality_);
    std::swap(shadow_quality_, other->shadow_quality_);
    std::swap(anti_aliasing_mode_, other->anti_aliasing_mode_);
    std::swap(hdr_brightness_, other->hdr_brightness_);
    std::swap(dynamic_resolution_scaling_, other->dynamic_resolution_scaling_);
    std::swap(frame_rate_target_, other->frame_rate_target_);
    std::swap(sharpening_weight_, other->sharpening_weight_);
    std::swap(hdr_max_luminance_, other->hdr_max_luminance_);
    std::swap(hdr_contrast_, other->hdr_contrast_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
