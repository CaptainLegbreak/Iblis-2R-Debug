// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerReport::MergeFrom, as protoc wrote it in player_report.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "player_report.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C23E20
void Blizzard::Telemetry::Fenway::Client::PlayerReport::MergeFrom(const ::google::protobuf::Message& from) {
#line 428 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\player_report.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const PlayerReport* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const PlayerReport*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
