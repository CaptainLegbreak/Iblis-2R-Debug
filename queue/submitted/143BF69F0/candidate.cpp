// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied::SharedDtor, as protoc wrote it in game_player_died.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF69F0
void Blizzard::Telemetry::Fenway::Client::PlayerDied::SharedDtor() {
  if (this != default_instance_) {
    delete user_data_;
    delete player_death_details_;
    delete inventory_state_;
    delete skill_state_;
    delete character_details_;
    delete game_context_;
    delete attacker_state_;
  }
}
