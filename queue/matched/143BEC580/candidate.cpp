// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameStarted::SharedDtor, as protoc wrote it in game_started.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_started.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BEC580
void Blizzard::Telemetry::Fenway::Client::GameStarted::SharedDtor() {
  if (this != default_instance_) {
    delete user_data_;
    delete inventory_state_;
    delete skill_state_;
    delete character_details_;
    delete game_context_;
  }
}
