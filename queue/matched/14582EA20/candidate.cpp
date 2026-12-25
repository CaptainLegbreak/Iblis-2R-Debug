// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerActivityChanged_SegmentDetails::MergeFrom, as protoc wrote it in game_player_activity_changed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_activity_changed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_player_activity_changed.ltcg.h"

// 0x000000014582EA20
void Blizzard::Telemetry::Fenway::Client::PlayerActivityChanged_SegmentDetails::MergeFrom(const PlayerActivityChanged_SegmentDetails& from) {
#line 394 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_activity_changed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_duration_ms()) {
      set_duration_ms(from.duration_ms());
    }
    if (from.has_idle()) {
      set_idle(from.idle());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
