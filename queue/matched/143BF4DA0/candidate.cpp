// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied_PlayerDeathDetails::MergeFrom, as protoc wrote it in game_player_died.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF4DA0
void Blizzard::Telemetry::Fenway::Client::PlayerDied_PlayerDeathDetails::MergeFrom(const PlayerDied_PlayerDeathDetails& from) {
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_died.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_total_gold_lost()) {
      set_total_gold_lost(from.total_gold_lost());
    }
    if (from.has_experience_lost()) {
      set_experience_lost(from.experience_lost());
    }
    if (from.has_permanent()) {
      set_permanent(from.permanent());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
