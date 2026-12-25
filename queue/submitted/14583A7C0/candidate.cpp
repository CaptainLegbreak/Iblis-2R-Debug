// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserReportV4::MergeFrom, as protoc wrote it in user_report_V4.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "user_report_V4.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "user_report_V4.ltcg.h"

// 0x000000014583A7C0
void Blizzard::Telemetry::Fenway::Client::UserReportV4::MergeFrom(const ::google::protobuf::Message& from) {
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\user_report_V4.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const UserReportV4* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const UserReportV4*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
