// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom, as protoc wrote it in common_skill_state.pb.cc
// (Source/Proto/README.md).
#include "common_skill_state.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C45B60 instance:GenericTypeHandler<Blizzard::Telemetry::Fenway::Client::Skill>::New

// 0x0000000143C45580 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<Blizzard::Telemetry::Fenway::Client::Skill>::TypeHandler>

// 0x0000000143C440F0
void Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom(const SkillState& from) {
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_skill_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  skills_.MergeFrom(from.skills_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_skill_points_used()) {
      set_skill_points_used(from.skill_points_used());
    }
    if (from.has_skill_points_available()) {
      set_skill_points_available(from.skill_points_available());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
