// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UISettings::SharedCtor, as protoc wrote it in settings_game_ui.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_ui.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3C690
void Blizzard::Telemetry::Fenway::Client::UISettings::SharedCtor() {
  _cached_size_ = 0;
  skill_ammo_feedback_enabled_ = false;
  controller_cursor_sensitivity_ = 0;
  secondary_weapons_unique_bindings_enabled_ = false;
  chat_font_size_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
