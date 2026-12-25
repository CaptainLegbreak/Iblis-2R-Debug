// iblis: std:c++17
// Blizzard::Telemetry::Envelope::MergeFrom, as protoc writes it in telemetry_envelope.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_envelope.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A36860
void Blizzard::Telemetry::Envelope::MergeFrom(const Envelope& from) {
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      mutable_field1()->::Blizzard::Telemetry::Context::MergeFrom(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
    }
    if (from.has_field4()) {
      set_field4(from.field4());
    }
    if (from.has_field10()) {
      mutable_field10()->::Blizzard::Telemetry::Envelope_FlowInfo::MergeFrom(from.field10());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
