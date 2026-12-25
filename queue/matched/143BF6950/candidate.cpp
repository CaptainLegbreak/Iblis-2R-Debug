// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied::SharedCtor, as protoc wrote it in game_player_died.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF6950
void Blizzard::Telemetry::Fenway::Client::PlayerDied::SharedCtor() {
  _cached_size_ = 0;
  user_data_ = NULL;
  player_death_details_ = NULL;
  inventory_state_ = NULL;
  skill_state_ = NULL;
  character_details_ = NULL;
  game_context_ = NULL;
  attacker_state_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
