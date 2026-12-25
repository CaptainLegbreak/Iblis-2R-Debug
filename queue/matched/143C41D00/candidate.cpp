// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::MemoryDetails::MergeFrom, as protoc wrote it in settings_system_memory.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_system_memory.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C41D00
void Blizzard::Telemetry::Fenway::Client::MemoryDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_memory.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const MemoryDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const MemoryDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
