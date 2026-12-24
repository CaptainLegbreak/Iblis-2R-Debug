// Starting point from Iblis-2R, Release 0x1406EA920 (another build of the same source): right about what the function does, not about Debug's exact form.
// Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom, as protoc wrote it in common_skill_state.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "common_skill_state.pb.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C43FA0
#line 707 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_skill_state.pb.cc"
void Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom(const ::google::protobuf::Message& from) {
  GOOGLE_CHECK_NE(&from, this);
  const SkillState* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const SkillState*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
