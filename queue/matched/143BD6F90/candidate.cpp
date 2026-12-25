// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::SettingsUpdated::Swap, as protoc wrote it in client_settings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_settings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BD6F90
void Blizzard::Telemetry::Fenway::Client::SettingsUpdated::Swap(SettingsUpdated* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    std::swap(setting_option_, other->setting_option_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
