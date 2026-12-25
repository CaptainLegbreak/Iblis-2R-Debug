// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::MergeFrom, as protoc wrote it in settings_game_accessibility.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_accessibility.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C28520
void Blizzard::Telemetry::Fenway::Client::AccessibilitySettings::MergeFrom(const ::google::protobuf::Message& from) {
#line 432 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_accessibility.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const AccessibilitySettings* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const AccessibilitySettings*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
