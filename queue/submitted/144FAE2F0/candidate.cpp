// iblis: std:c++17
// Blizzard::Telemetry::FileOptions::MergeFrom, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FAE2F0
void Blizzard::Telemetry::FileOptions::MergeFrom(const FileOptions& from) {
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_telemetry_message()) {
      set_telemetry_message(from.telemetry_message());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
