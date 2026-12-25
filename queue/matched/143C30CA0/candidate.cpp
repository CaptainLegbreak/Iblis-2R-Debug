// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameplaySettings::Swap, as protoc wrote it in settings_game_gameplay.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_gameplay.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C30CA0
void Blizzard::Telemetry::Fenway::Client::GameplaySettings::Swap(GameplaySettings* other) {
  if (other != this) {
    std::swap(auto_collect_gold_, other->auto_collect_gold_);
    std::swap(combat_feedback_text_, other->combat_feedback_text_);
    std::swap(selected_default_key_bindings_, other->selected_default_key_bindings_);
    std::swap(item_drop_spacing_, other->item_drop_spacing_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
