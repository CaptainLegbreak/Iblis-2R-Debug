// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::SerializeWithCachedSizesToArray, as protoc wrote it in settings_game_online_creation.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_online_creation.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3A5A0
::google::protobuf::uint8* Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:Blizzard.Telemetry.Fenway.Client.OnlineGameCreationSettings)
  // optional string difficulty = 1;
  if (has_difficulty()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        1, this->difficulty(), target);
  }

  // optional uint32 max_number_of_players = 2;
  if (has_max_number_of_players()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(2, this->max_number_of_players(), target);
  }

  // optional bool enabled_character_level_restriction = 3;
  if (has_enabled_character_level_restriction()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(3, this->enabled_character_level_restriction(), target);
  }

  // optional uint32 max_character_level_difference = 4;
  if (has_max_character_level_difference()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(4, this->max_character_level_difference(), target);
  }

  // optional bool automatically_invite_players_to_party = 5;
  if (has_automatically_invite_players_to_party()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(5, this->automatically_invite_players_to_party(), target);
  }

  // optional bool automatically_accept_party_invites = 6;
  if (has_automatically_accept_party_invites()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(6, this->automatically_accept_party_invites(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:Blizzard.Telemetry.Fenway.Client.OnlineGameCreationSettings)
  return target;
}
