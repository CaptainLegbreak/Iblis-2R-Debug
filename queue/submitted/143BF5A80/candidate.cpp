// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied::MergeFrom, as protoc wrote it in game_player_died.pb.cc
// (Source/Proto/README.md).
#include "game_player_died.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BE6630 instance:GenericTypeHandler<Blizzard::Telemetry::Fenway::Client::StatEntry>::New

// 0x0000000143BE5590 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<Blizzard::Telemetry::Fenway::Client::StatEntry>::TypeHandler>

// 0x0000000143BF5A80
void Blizzard::Telemetry::Fenway::Client::PlayerDied::MergeFrom(const PlayerDied& from) {
#line 947 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_died.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  stats_.MergeFrom(from.stats_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_player_death_details()) {
      mutable_player_death_details()->::Blizzard::Telemetry::Fenway::Client::PlayerDied_PlayerDeathDetails::MergeFrom(from.player_death_details());
    }
    if (from.has_inventory_state()) {
      mutable_inventory_state()->::Blizzard::Telemetry::Fenway::Client::InventoryState::MergeFrom(from.inventory_state());
    }
    if (from.has_skill_state()) {
      mutable_skill_state()->::Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom(from.skill_state());
    }
    if (from.has_character_details()) {
      mutable_character_details()->::Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom(from.character_details());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
    if (from.has_attacker_state()) {
      mutable_attacker_state()->::Blizzard::Telemetry::Fenway::Client::AttackerState::MergeFrom(from.attacker_state());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
