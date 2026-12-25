// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::D2RServicesLoginAttempt::MergeFrom, as protoc wrote it in network_d2rservices_login_attempt.pb.cc
// (Source/Proto/README.md).
#include "network_d2rservices_login_attempt.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BE0C80
void Blizzard::Telemetry::Fenway::Client::D2RServicesLoginAttempt::MergeFrom(const D2RServicesLoginAttempt& from) {
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_d2rservices_login_attempt.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_attempt_duration_ms()) {
      set_attempt_duration_ms(from.attempt_duration_ms());
    }
    if (from.has_time_since_last_attempt_ms()) {
      set_time_since_last_attempt_ms(from.time_since_last_attempt_ms());
    }
    if (from.has_error()) {
      set_error(from.error());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
