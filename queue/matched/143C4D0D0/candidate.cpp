// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UniqueBonusState::MergeFrom, as protoc wrote it in common_attacker_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_attacker_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C4D0D0
void Blizzard::Telemetry::Fenway::Client::UniqueBonusState::MergeFrom(const UniqueBonusState& from) {
#line 770 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_attacker_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_aura_enchanted()) {
      set_aura_enchanted(from.aura_enchanted());
    }
    if (from.has_cursed()) {
      set_cursed(from.cursed());
    }
    if (from.has_cold_enchanted()) {
      set_cold_enchanted(from.cold_enchanted());
    }
    if (from.has_extra_fast()) {
      set_extra_fast(from.extra_fast());
    }
    if (from.has_fire_enchanted()) {
      set_fire_enchanted(from.fire_enchanted());
    }
    if (from.has_lightning_enchanted()) {
      set_lightning_enchanted(from.lightning_enchanted());
    }
    if (from.has_magic_resistant()) {
      set_magic_resistant(from.magic_resistant());
    }
    if (from.has_mana_burn()) {
      set_mana_burn(from.mana_burn());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_multi_shot()) {
      set_multi_shot(from.multi_shot());
    }
    if (from.has_spectral_hit()) {
      set_spectral_hit(from.spectral_hit());
    }
    if (from.has_stone_skin()) {
      set_stone_skin(from.stone_skin());
    }
    if (from.has_extra_strong()) {
      set_extra_strong(from.extra_strong());
    }
    if (from.has_teleport()) {
      set_teleport(from.teleport());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
