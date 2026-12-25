// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AttackerState::Swap, as protoc wrote it in common_attacker_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_attacker_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C4E5F0
void Blizzard::Telemetry::Fenway::Client::AttackerState::Swap(AttackerState* other) {
  if (other != this) {
    std::swap(attacker_id_, other->attacker_id_);
    std::swap(attacker_name_, other->attacker_name_);
    stats_.Swap(&other->stats_);
    std::swap(skill_state_, other->skill_state_);
    std::swap(inventory_state_, other->inventory_state_);
    std::swap(attacker_type_, other->attacker_type_);
    std::swap(champion_bonus_, other->champion_bonus_);
    std::swap(unique_bonuses_, other->unique_bonuses_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
