// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::MergeFrom, as protoc wrote it in settings_game_accessibility.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_accessibility.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C28670
void Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::MergeFrom(const AccessibilitySettings& from) {
#line 444 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_accessibility.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_low_vision_mode_enabled()) {
      set_low_vision_mode_enabled(from.low_vision_mode_enabled());
    }
    if (from.has_color_blind_mode()) {
      set_color_blind_mode(from.color_blind_mode());
    }
    if (from.has_subtitles_enabled()) {
      set_subtitles_enabled(from.subtitles_enabled());
    }
    if (from.has_npc_greetings_subtitles_enabled()) {
      set_npc_greetings_subtitles_enabled(from.npc_greetings_subtitles_enabled());
    }
    if (from.has_color_blind_strength()) {
      set_color_blind_strength(from.color_blind_strength());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
