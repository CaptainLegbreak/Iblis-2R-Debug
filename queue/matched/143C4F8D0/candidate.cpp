// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AttackerState::SharedCtor, as protoc wrote it in common_attacker_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_attacker_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C4F8D0
void Blizzard::Telemetry::Fenway::Client::AttackerState::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  attacker_id_ = 0u;
  attacker_name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  skill_state_ = NULL;
  inventory_state_ = NULL;
  attacker_type_ = 0;
  champion_bonus_ = 0;
  unique_bonuses_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
