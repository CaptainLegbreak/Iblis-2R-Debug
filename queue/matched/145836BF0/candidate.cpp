// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SkillPointUsed_SkillUpdateDetails::MergeFrom, as protoc wrote it in game_skill_point_used.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_skill_point_used.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_skill_point_used.ltcg.h"

// 0x0000000145836BF0
void Blizzard::Telemetry::Fenway::Client::SkillPointUsed_SkillUpdateDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_skill_point_used.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const SkillPointUsed_SkillUpdateDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const SkillPointUsed_SkillUpdateDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
