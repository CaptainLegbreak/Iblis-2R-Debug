// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameContext::SharedDtor, as protoc wrote it in common_game_context.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_game_context.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C172E0
void Blizzard::Telemetry::Fenway::Client::GameContext::SharedDtor() {
  if (game_type_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete game_type_;
  }
  if (game_difficulty_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete game_difficulty_;
  }
  if (preset_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete preset_name_;
  }
  if (biome_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete biome_name_;
  }
  if (this != default_instance_) {
    delete current_level_;
  }
}
