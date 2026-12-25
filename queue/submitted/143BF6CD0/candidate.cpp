// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied::InitAsDefaultInstance, as protoc writes it in game_player_died.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "game_player_died.ltcg.h"

// 0x0000000143BF6CD0
void Blizzard::Telemetry::Fenway::Client::PlayerDied::InitAsDefaultInstance() {
  user_data_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::UserData*>(&::Blizzard::Telemetry::Fenway::Client::UserData::default_instance());
  player_death_details_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::PlayerDied_PlayerDeathDetails*>(&::Blizzard::Telemetry::Fenway::Client::PlayerDied_PlayerDeathDetails::default_instance());
  inventory_state_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::InventoryState*>(&::Blizzard::Telemetry::Fenway::Client::InventoryState::default_instance());
  skill_state_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::SkillState*>(&::Blizzard::Telemetry::Fenway::Client::SkillState::default_instance());
  character_details_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::CharacterDetails*>(&::Blizzard::Telemetry::Fenway::Client::CharacterDetails::default_instance());
  game_context_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::GameContext*>(&::Blizzard::Telemetry::Fenway::Client::GameContext::default_instance());
  attacker_state_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::AttackerState*>(&::Blizzard::Telemetry::Fenway::Client::AttackerState::default_instance());
}
