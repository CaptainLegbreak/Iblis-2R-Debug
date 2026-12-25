// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::MergeFrom, as protoc wrote it in performance_decrease_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "performance_decrease_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "performance_decrease_update.ltcg.h"

// 0x000000014583F070
void Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::MergeFrom(const ::google::protobuf::Message& from) {
#line 1219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\performance_decrease_update.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const PerformanceDecreaseUpdate* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const PerformanceDecreaseUpdate*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
