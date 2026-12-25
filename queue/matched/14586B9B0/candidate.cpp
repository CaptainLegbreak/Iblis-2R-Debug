// iblis: std:c++17
// Blizzard::Telemetry::Fenway::D2RServices::NetworkLatency::MergeFrom, as protoc writes it in network_latency.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/network_latency.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014586B9B0
void Blizzard::Telemetry::Fenway::D2RServices::NetworkLatency::MergeFrom(const NetworkLatency& from) {
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\network_latency.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field4_.MergeFrom(from.field4_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
