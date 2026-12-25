// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied::Swap, as protoc wrote it in game_player_died.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF5710
void Blizzard::Telemetry::Fenway::Client::PlayerDied::Swap(PlayerDied* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    std::swap(player_death_details_, other->player_death_details_);
    stats_.Swap(&other->stats_);
    std::swap(inventory_state_, other->inventory_state_);
    std::swap(skill_state_, other->skill_state_);
    std::swap(character_details_, other->character_details_);
    std::swap(game_context_, other->game_context_);
    std::swap(attacker_state_, other->attacker_state_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
