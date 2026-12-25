// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::SharedDtor, as protoc wrote it in game_boss_killed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_boss_killed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C0F000
void Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::SharedDtor() {
  if (boss_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete boss_name_;
  }
  if (this != default_instance_) {
  }
}
