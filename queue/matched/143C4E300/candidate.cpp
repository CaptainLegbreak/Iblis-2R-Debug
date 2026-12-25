// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UniqueBonusState::SharedCtor, as protoc wrote it in common_attacker_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_attacker_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C4E300
void Blizzard::Telemetry::Fenway::Client::UniqueBonusState::SharedCtor() {
  _cached_size_ = 0;
  aura_enchanted_ = false;
  cursed_ = false;
  cold_enchanted_ = false;
  extra_fast_ = false;
  fire_enchanted_ = false;
  lightning_enchanted_ = false;
  magic_resistant_ = false;
  mana_burn_ = false;
  multi_shot_ = false;
  spectral_hit_ = false;
  stone_skin_ = false;
  extra_strong_ = false;
  teleport_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
