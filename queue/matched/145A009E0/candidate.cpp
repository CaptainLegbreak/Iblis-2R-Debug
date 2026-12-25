// iblis: std:c++17
// Blizzard::Telemetry::Context_HostInfo::MergeFrom, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A009E0
void Blizzard::Telemetry::Context_HostInfo::MergeFrom(const Context_HostInfo& from) {
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field100_.MergeFrom(from.field100_);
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
    if (from.has_field4()) {
      set_field4(from.field4());
    }
    if (from.has_field5()) {
      set_field5(from.field5());
    }
    if (from.has_field10()) {
      set_field10(from.field10());
    }
    if (from.has_field20()) {
      set_field20(from.field20());
    }
    if (from.has_field21()) {
      set_field21(from.field21());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
