// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerReport::MergeFrom, as protoc wrote it in player_report.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "player_report.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C23F70
void Blizzard::Telemetry::Fenway::Client::PlayerReport::MergeFrom(const PlayerReport& from) {
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\player_report.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_category()) {
      set_category(from.category());
    }
    if (from.has_description()) {
      set_description(from.description());
    }
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_character_details()) {
      mutable_character_details()->::Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom(from.character_details());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
