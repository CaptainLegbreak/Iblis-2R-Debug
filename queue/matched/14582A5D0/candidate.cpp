// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CompletedRespec::InitAsDefaultInstance, as protoc writes it in game_completed_respec.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_completed_respec.pb.h"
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
#include "game_completed_respec.ltcg.h"

// 0x000000014582A5D0
void Blizzard::Telemetry::Fenway::Client::CompletedRespec::InitAsDefaultInstance() {
  user_data_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::UserData*>(&::Blizzard::Telemetry::Fenway::Client::UserData::default_instance());
  respec_details_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::CompletedRespec_RespecDetails*>(&::Blizzard::Telemetry::Fenway::Client::CompletedRespec_RespecDetails::default_instance());
  character_details_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::CharacterDetails*>(&::Blizzard::Telemetry::Fenway::Client::CharacterDetails::default_instance());
  inventory_state_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::InventoryState*>(&::Blizzard::Telemetry::Fenway::Client::InventoryState::default_instance());
  skill_state_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::SkillState*>(&::Blizzard::Telemetry::Fenway::Client::SkillState::default_instance());
  game_context_ = const_cast< ::Blizzard::Telemetry::Fenway::Client::GameContext*>(&::Blizzard::Telemetry::Fenway::Client::GameContext::default_instance());
}
