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

// 0x0000000145836D40
void Blizzard::Telemetry::Fenway::Client::SkillPointUsed_SkillUpdateDetails::MergeFrom(const SkillPointUsed_SkillUpdateDetails& from) {
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_skill_point_used.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_updated_skill()) {
      mutable_updated_skill()->::Blizzard::Telemetry::Fenway::Client::Skill::MergeFrom(from.updated_skill());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
