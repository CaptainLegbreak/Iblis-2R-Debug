// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom, as protoc wrote it in common_character_details.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_character_details.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C12910
void Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_character_details.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const CharacterDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const CharacterDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
