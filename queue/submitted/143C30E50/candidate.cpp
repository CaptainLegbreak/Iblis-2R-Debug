// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameplaySettings::MergeFrom, as protoc wrote it in settings_game_gameplay.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_gameplay.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C30E50
void Blizzard::Telemetry::Fenway::Client::GameplaySettings::MergeFrom(const ::google::protobuf::Message& from) {
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_gameplay.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const GameplaySettings* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GameplaySettings*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
