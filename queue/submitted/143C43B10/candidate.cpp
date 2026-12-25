// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::Skill::SharedCtor, as protoc wrote it in common_skill_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_skill_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C43B10
void Blizzard::Telemetry::Fenway::Client::Skill::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  skill_type_ = 0;
  skill_level_ = GOOGLE_LONGLONG(0);
  skill_name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
