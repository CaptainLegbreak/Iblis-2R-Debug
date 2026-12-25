// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LevelLandmarkReached::MergeFrom, as protoc wrote it in game_level_landmark_reached.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_level_landmark_reached.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_level_landmark_reached.ltcg.h"

// 0x000000014582C3A0
void Blizzard::Telemetry::Fenway::Client::LevelLandmarkReached::MergeFrom(const ::google::protobuf::Message& from) {
#line 510 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_level_landmark_reached.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const LevelLandmarkReached* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const LevelLandmarkReached*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
