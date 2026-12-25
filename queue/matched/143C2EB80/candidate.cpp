// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AutoMapSettings::MergeFrom, as protoc wrote it in settings_game_automap.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_automap.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2EB80
void Blizzard::Telemetry::Fenway::Client::AutoMapSettings::MergeFrom(const ::google::protobuf::Message& from) {
#line 502 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_automap.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const AutoMapSettings* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const AutoMapSettings*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
