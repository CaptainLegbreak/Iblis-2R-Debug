// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LobbyActivityChanged::MergeFrom, as protoc wrote it in frontend_lobby_activity_changed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "frontend_lobby_activity_changed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "frontend_lobby_activity_changed.ltcg.h"

// 0x0000000145818F50
void Blizzard::Telemetry::Fenway::Client::LobbyActivityChanged::MergeFrom(const LobbyActivityChanged& from) {
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_lobby_activity_changed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_duration_spent_ms()) {
      set_duration_spent_ms(from.duration_spent_ms());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
