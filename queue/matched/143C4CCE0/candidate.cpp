// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UniqueBonusState::Swap, as protoc wrote it in common_attacker_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_attacker_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C4CCE0
void Blizzard::Telemetry::Fenway::Client::UniqueBonusState::Swap(UniqueBonusState* other) {
  if (other != this) {
    std::swap(aura_enchanted_, other->aura_enchanted_);
    std::swap(cursed_, other->cursed_);
    std::swap(cold_enchanted_, other->cold_enchanted_);
    std::swap(extra_fast_, other->extra_fast_);
    std::swap(fire_enchanted_, other->fire_enchanted_);
    std::swap(lightning_enchanted_, other->lightning_enchanted_);
    std::swap(magic_resistant_, other->magic_resistant_);
    std::swap(mana_burn_, other->mana_burn_);
    std::swap(multi_shot_, other->multi_shot_);
    std::swap(spectral_hit_, other->spectral_hit_);
    std::swap(stone_skin_, other->stone_skin_);
    std::swap(extra_strong_, other->extra_strong_);
    std::swap(teleport_, other->teleport_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
