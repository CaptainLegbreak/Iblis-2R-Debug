// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::Skill::MergeFrom, as protoc wrote it in common_skill_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_skill_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C433C0
void Blizzard::Telemetry::Fenway::Client::Skill::MergeFrom(const Skill& from) {
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_skill_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_skill_type()) {
      set_skill_type(from.skill_type());
    }
    if (from.has_skill_level()) {
      set_skill_level(from.skill_level());
    }
    if (from.has_skill_name()) {
      set_skill_name(from.skill_name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
