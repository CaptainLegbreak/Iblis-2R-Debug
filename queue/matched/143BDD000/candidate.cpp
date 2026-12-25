// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::MergeFrom, as protoc wrote it in network_bgs_util_query_attempt.pb.cc
// (Source/Proto/README.md).
#include "network_bgs_util_query_attempt.pb.h"
#include "google/protobuf/generated_ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);   // 0x0000000143A72220

// 0x0000000143BDD000
void Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::MergeFrom(const BGSUtilQueryAttempt& from) {
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_util_query_attempt.pb.cc"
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
    if (from.has_bgs_error()) {
      set_bgs_error(from.bgs_error());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
