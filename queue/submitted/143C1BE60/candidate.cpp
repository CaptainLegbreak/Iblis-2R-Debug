// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterDeleted::MergeFrom, as protoc wrote it in frontend_character_deleted.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "frontend_character_deleted.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1BE60
void Blizzard::Telemetry::Fenway::Client::CharacterDeleted::MergeFrom(const CharacterDeleted& from) {
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_character_deleted.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_character_details()) {
      mutable_character_details()->::Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom(from.character_details());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
    if (from.has_total_offline_characters()) {
      set_total_offline_characters(from.total_offline_characters());
    }
    if (from.has_total_online_characters()) {
      set_total_online_characters(from.total_online_characters());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
