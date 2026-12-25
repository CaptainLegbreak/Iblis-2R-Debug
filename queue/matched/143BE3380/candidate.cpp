// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ActUpdated::Swap, as protoc wrote it in game_act_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_act_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BE3380
void Blizzard::Telemetry::Fenway::Client::ActUpdated::Swap(ActUpdated* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    std::swap(act_session_details_, other->act_session_details_);
    stats_.Swap(&other->stats_);
    std::swap(inventory_state_, other->inventory_state_);
    std::swap(skill_state_, other->skill_state_);
    std::swap(character_details_, other->character_details_);
    std::swap(game_context_, other->game_context_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
