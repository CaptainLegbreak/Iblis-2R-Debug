// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerActivityChanged_SegmentDetails::MergeFrom, as protoc wrote it in game_player_activity_changed.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_activity_changed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_player_activity_changed.ltcg.h"

// 0x000000014582E8D0
void Blizzard::Telemetry::Fenway::Client::PlayerActivityChanged_SegmentDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_activity_changed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const PlayerActivityChanged_SegmentDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const PlayerActivityChanged_SegmentDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
