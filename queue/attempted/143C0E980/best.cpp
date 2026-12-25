// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::MergeFrom, as protoc wrote it in game_boss_killed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_boss_killed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C0E980
void Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::MergeFrom(const BossKilled_BossDetails& from) {
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_boss_killed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_fight_duration_ms()) {
      set_fight_duration_ms(from.fight_duration_ms());
    }
    if (from.has_boss_name()) {
      set_boss_name(from.boss_name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
