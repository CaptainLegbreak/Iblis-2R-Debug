// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CompletedRespec::SharedDtor, as protoc wrote it in game_completed_respec.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_completed_respec.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_completed_respec.ltcg.h"

// 0x000000014582A350
void Blizzard::Telemetry::Fenway::Client::CompletedRespec::SharedDtor() {
  if (this != default_instance_) {
    delete user_data_;
    delete respec_details_;
    delete character_details_;
    delete inventory_state_;
    delete skill_state_;
    delete game_context_;
  }
}
