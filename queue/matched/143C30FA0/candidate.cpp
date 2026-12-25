// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameplaySettings::MergeFrom, as protoc wrote it in settings_game_gameplay.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_gameplay.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C30FA0
void Blizzard::Telemetry::Fenway::Client::GameplaySettings::MergeFrom(const GameplaySettings& from) {
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_gameplay.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_auto_collect_gold()) {
      set_auto_collect_gold(from.auto_collect_gold());
    }
    if (from.has_combat_feedback_text()) {
      set_combat_feedback_text(from.combat_feedback_text());
    }
    if (from.has_selected_default_key_bindings()) {
      set_selected_default_key_bindings(from.selected_default_key_bindings());
    }
    if (from.has_item_drop_spacing()) {
      set_item_drop_spacing(from.item_drop_spacing());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
