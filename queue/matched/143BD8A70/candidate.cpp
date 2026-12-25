// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::mutable_option_name, as protoc writes it in client_settings_updated.pb.cc.
#define IBLIS_KEPT_SettingsUpdated_SettingOption_mutable_option_name
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_settings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "client_settings_updated.ltcg.h"

// 0x0000000143BD8A70
::google::protobuf::string* Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::mutable_option_name() {
  set_has_option_name();
  if (option_name_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    option_name_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.SettingsUpdated.SettingOption.option_name)
  return option_name_;
}
