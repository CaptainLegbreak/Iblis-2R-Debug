// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameplaySettings::SharedCtor, as protoc wrote it in settings_game_gameplay.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_gameplay.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C31790
void Blizzard::Telemetry::Fenway::Client::GameplaySettings::SharedCtor() {
  _cached_size_ = 0;
  auto_collect_gold_ = false;
  combat_feedback_text_ = false;
  selected_default_key_bindings_ = 0u;
  item_drop_spacing_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
