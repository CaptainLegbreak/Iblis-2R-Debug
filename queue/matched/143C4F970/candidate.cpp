// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AttackerState::SharedDtor, as protoc wrote it in common_attacker_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_attacker_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C4F970
void Blizzard::Telemetry::Fenway::Client::AttackerState::SharedDtor() {
  if (attacker_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete attacker_name_;
  }
  if (this != default_instance_) {
    delete skill_state_;
    delete inventory_state_;
    delete unique_bonuses_;
  }
}
