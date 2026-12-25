// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UISettings::Swap, as protoc wrote it in settings_game_ui.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_ui.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3BBA0
void Blizzard::Telemetry::Fenway::Client::UISettings::Swap(UISettings* other) {
  if (other != this) {
    std::swap(skill_ammo_feedback_enabled_, other->skill_ammo_feedback_enabled_);
    std::swap(controller_cursor_sensitivity_, other->controller_cursor_sensitivity_);
    std::swap(secondary_weapons_unique_bindings_enabled_, other->secondary_weapons_unique_bindings_enabled_);
    std::swap(chat_font_size_, other->chat_font_size_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
