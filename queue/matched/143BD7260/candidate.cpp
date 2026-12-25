// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SettingsUpdated::MergeFrom, as protoc wrote it in client_settings_updated.pb.cc
// (Source/Proto/README.md).
#include "client_settings_updated.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BD7260
void Blizzard::Telemetry::Fenway::Client::SettingsUpdated::MergeFrom(const SettingsUpdated& from) {
#line 745 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_settings_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_setting_option()) {
      mutable_setting_option()->::Blizzard::Telemetry::Fenway::Client::SettingsUpdated_SettingOption::MergeFrom(from.setting_option());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
