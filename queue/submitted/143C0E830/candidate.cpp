// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::MergeFrom, as protoc wrote it in game_boss_killed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_boss_killed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C0E830
void Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_boss_killed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const BossKilled_BossDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const BossKilled_BossDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
