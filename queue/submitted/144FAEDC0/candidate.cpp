// iblis: std:c++17
// Blizzard::Telemetry::MessageOptions::MergeFrom, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FAEDC0
void Blizzard::Telemetry::MessageOptions::MergeFrom(const MessageOptions& from) {
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_realtime()) {
      set_realtime(from.realtime());
    }
    if (from.has_longterm()) {
      set_longterm(from.longterm());
    }
    if (from.has_metric_set()) {
      set_metric_set(from.metric_set());
    }
    if (from.has_metric()) {
      set_metric(from.metric());
    }
    if (from.has_entity_time_series()) {
      set_entity_time_series(from.entity_time_series());
    }
    if (from.has_logging()) {
      set_logging(from.logging());
    }
    if (from.has_attribution()) {
      set_attribution(from.attribution());
    }
    if (from.has_crm()) {
      set_crm(from.crm());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
