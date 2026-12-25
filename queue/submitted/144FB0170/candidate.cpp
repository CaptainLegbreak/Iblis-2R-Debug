// iblis: std:c++17
// Blizzard::Telemetry::LogMessageOptions::MergeFrom, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FB0170
void Blizzard::Telemetry::LogMessageOptions::MergeFrom(const LogMessageOptions& from) {
#line 1245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_grok()) {
      set_grok(from.grok());
    }
    if (from.has_is_json()) {
      set_is_json(from.is_json());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
