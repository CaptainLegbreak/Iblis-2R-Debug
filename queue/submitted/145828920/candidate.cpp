// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CompletedRespec_RespecDetails::MergeFrom, as protoc wrote it in game_completed_respec.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_completed_respec.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_completed_respec.ltcg.h"

// 0x0000000145828920
void Blizzard::Telemetry::Fenway::Client::CompletedRespec_RespecDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_completed_respec.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const CompletedRespec_RespecDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const CompletedRespec_RespecDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
