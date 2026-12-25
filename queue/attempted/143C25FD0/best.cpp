// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom, as protoc wrote it in common_user_data.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_user_data.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C25FD0
void Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(const UserData& from) {
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_user_data.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_battlenet_id()) {
      set_battlenet_id(from.battlenet_id());
    }
    if (from.has_account_region()) {
      set_account_region(from.account_region());
    }
    if (from.has_country()) {
      set_country(from.country());
    }
    if (from.has_preferred_region()) {
      set_preferred_region(from.preferred_region());
    }
    if (from.has_platform_name()) {
      set_platform_name(from.platform_name());
    }
    if (from.has_game_account_id()) {
      set_game_account_id(from.game_account_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
