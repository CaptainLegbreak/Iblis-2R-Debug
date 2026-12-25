// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GlobalGameCreationSettings::MergeFrom, as protoc wrote it in settings_game_global_creation.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_global_creation.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C32AB0
void Blizzard::Telemetry::Fenway::Client::GlobalGameCreationSettings::MergeFrom(const GlobalGameCreationSettings& from) {
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_global_creation.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_item_drop_spacing()) {
      set_item_drop_spacing(from.item_drop_spacing());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
