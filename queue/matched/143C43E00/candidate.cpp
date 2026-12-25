// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SkillState::Swap, as protoc wrote it in common_skill_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_skill_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C43E00
void Blizzard::Telemetry::Fenway::Client::SkillState::Swap(SkillState* other) {
  if (other != this) {
    std::swap(skill_points_used_, other->skill_points_used_);
    std::swap(skill_points_available_, other->skill_points_available_);
    skills_.Swap(&other->skills_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
