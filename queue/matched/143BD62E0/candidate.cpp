// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::MergeFrom, as protoc wrote it in client_settings_updated.pb.cc
// (Source/Proto/README.md).
#include "client_settings_updated.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BD62E0
void Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::MergeFrom(const SettingsUpdated_SettingOption& from) {
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_settings_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_option_name()) {
      set_option_name(from.option_name());
    }
    if (from.has_old_value()) {
      set_old_value(from.old_value());
    }
    if (from.has_new_value()) {
      set_new_value(from.new_value());
    }
    if (from.has_in_frontend()) {
      set_in_frontend(from.in_frontend());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
