// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::SharedDtor, as protoc wrote it in client_settings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_settings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD6CB0
void Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::SharedDtor() {
  if (option_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete option_name_;
  }
  if (old_value_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete old_value_;
  }
  if (new_value_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete new_value_;
  }
  if (this != default_instance_) {
  }
}
