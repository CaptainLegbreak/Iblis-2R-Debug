// iblis: std:c++17
// Blizzard::Telemetry::LogFieldOptions::MergeFrom, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FB1EA0
void Blizzard::Telemetry::LogFieldOptions::MergeFrom(const LogFieldOptions& from) {
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_syslog_field()) {
      set_syslog_field(from.syslog_field());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
