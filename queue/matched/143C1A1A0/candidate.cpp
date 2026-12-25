// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterConverted::MergeFrom, as protoc wrote it in frontend_character_converted.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "frontend_character_converted.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1A1A0
void Blizzard::Telemetry::Fenway::Client::CharacterConverted::MergeFrom(const ::google::protobuf::Message& from) {
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_character_converted.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const CharacterConverted* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const CharacterConverted*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
