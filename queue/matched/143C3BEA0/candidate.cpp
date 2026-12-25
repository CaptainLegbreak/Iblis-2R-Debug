// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UISettings::MergeFrom, as protoc wrote it in settings_game_ui.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_ui.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3BEA0
void Blizzard::Telemetry::Fenway::Client::UISettings::MergeFrom(const UISettings& from) {
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_ui.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_skill_ammo_feedback_enabled()) {
      set_skill_ammo_feedback_enabled(from.skill_ammo_feedback_enabled());
    }
    if (from.has_controller_cursor_sensitivity()) {
      set_controller_cursor_sensitivity(from.controller_cursor_sensitivity());
    }
    if (from.has_secondary_weapons_unique_bindings_enabled()) {
      set_secondary_weapons_unique_bindings_enabled(from.secondary_weapons_unique_bindings_enabled());
    }
    if (from.has_chat_font_size()) {
      set_chat_font_size(from.chat_font_size());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
