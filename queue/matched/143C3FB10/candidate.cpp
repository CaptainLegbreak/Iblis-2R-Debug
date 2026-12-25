// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GpuDetails::MergeFrom, as protoc wrote it in settings_system_gpu.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_system_gpu.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3FB10
void Blizzard::Telemetry::Fenway::Client::GpuDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_gpu.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const GpuDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GpuDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
