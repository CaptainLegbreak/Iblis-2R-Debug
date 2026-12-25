// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom, as protoc wrote it in common_skill_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_skill_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::Blizzard::Telemetry::Fenway::Client::Skill> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000143C45580
}  // namespace internal
}  // namespace protobuf
}  // namespace google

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
