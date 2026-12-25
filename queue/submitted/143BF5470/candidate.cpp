// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied_PlayerDeathDetails::SharedCtor, as protoc wrote it in game_player_died.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF5470
void Blizzard::Telemetry::Fenway::Client::PlayerDied_PlayerDeathDetails::SharedCtor() {
  _cached_size_ = 0;
  total_gold_lost_ = GOOGLE_LONGLONG(0);
  experience_lost_ = GOOGLE_LONGLONG(0);
  permanent_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
