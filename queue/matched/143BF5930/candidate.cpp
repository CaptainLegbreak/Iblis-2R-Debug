// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied::MergeFrom, as protoc wrote it in game_player_died.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF5930
void Blizzard::Telemetry::Fenway::Client::PlayerDied::MergeFrom(const ::google::protobuf::Message& from) {
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_died.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const PlayerDied* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const PlayerDied*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
