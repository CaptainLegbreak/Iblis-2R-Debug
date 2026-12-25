// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BossKilled::SerializeWithCachedSizesToArray, as protoc wrote it in game_boss_killed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_boss_killed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C10170
::google::protobuf::uint8* Blizzard::Telemetry::Fenway::Client::BossKilled::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:Blizzard.Telemetry.Fenway.Client.BossKilled)
  // optional .Blizzard.Telemetry.Fenway.Client.BossKilled.BossDetails act_session_details = 1;
  if (has_act_session_details()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        1, this->act_session_details(), target);
  }

  // repeated .Blizzard.Telemetry.Fenway.Client.StatEntry stats = 2;
  for (int i = 0; i < this->stats_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        2, this->stats(i), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.InventoryState inventory_state = 3;
  if (has_inventory_state()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        3, this->inventory_state(), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.SkillState skill_state = 4;
  if (has_skill_state()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        4, this->skill_state(), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.CharacterDetails character_details = 5;
  if (has_character_details()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        5, this->character_details(), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.GameContext game_context = 6;
  if (has_game_context()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        6, this->game_context(), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 7;
  if (has_user_data()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        7, this->user_data(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:Blizzard.Telemetry.Fenway.Client.BossKilled)
  return target;
}
