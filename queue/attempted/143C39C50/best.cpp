// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::MergeFrom, as protoc wrote it in settings_game_online_creation.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_online_creation.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C39C50
void Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::MergeFrom(const OnlineGameCreationSettings& from) {
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_online_creation.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_difficulty()) {
      set_difficulty(from.difficulty());
    }
    if (from.has_max_number_of_players()) {
      set_max_number_of_players(from.max_number_of_players());
    }
    if (from.has_enabled_character_level_restriction()) {
      set_enabled_character_level_restriction(from.enabled_character_level_restriction());
    }
    if (from.has_max_character_level_difference()) {
      set_max_character_level_difference(from.max_character_level_difference());
    }
    if (from.has_automatically_invite_players_to_party()) {
      set_automatically_invite_players_to_party(from.automatically_invite_players_to_party());
    }
    if (from.has_automatically_accept_party_invites()) {
      set_automatically_accept_party_invites(from.automatically_accept_party_invites());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
