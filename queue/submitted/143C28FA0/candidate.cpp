// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::SharedCtor, as protoc wrote it in settings_game_accessibility.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_accessibility.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C28FA0
void Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::SharedCtor() {
  _cached_size_ = 0;
  low_vision_mode_enabled_ = false;
  color_blind_mode_ = 0u;
  subtitles_enabled_ = false;
  npc_greetings_subtitles_enabled_ = false;
  color_blind_strength_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
