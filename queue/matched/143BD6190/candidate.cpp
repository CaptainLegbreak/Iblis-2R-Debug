// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::MergeFrom, as protoc wrote it in client_settings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_settings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD6190
void Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::MergeFrom(const ::google::protobuf::Message& from) {
#line 452 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_settings_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const SettingsUpdated_SettingOption* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const SettingsUpdated_SettingOption*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
