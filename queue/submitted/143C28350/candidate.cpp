// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::Swap, as protoc wrote it in settings_game_accessibility.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_accessibility.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C28350
void Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::Swap(AccessibilitySettings* other) {
  if (other != this) {
    std::swap(low_vision_mode_enabled_, other->low_vision_mode_enabled_);
    std::swap(color_blind_mode_, other->color_blind_mode_);
    std::swap(subtitles_enabled_, other->subtitles_enabled_);
    std::swap(npc_greetings_subtitles_enabled_, other->npc_greetings_subtitles_enabled_);
    std::swap(color_blind_strength_, other->color_blind_strength_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
