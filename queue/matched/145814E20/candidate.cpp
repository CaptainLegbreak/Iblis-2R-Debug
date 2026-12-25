// iblis: std:c++17
// Blizzard::Telemetry::Internal::FlowControl::CachedRule::MergeFrom, as protoc writes it in flow_control_rules.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "internal/flow_control_rules.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145814E20
void Blizzard::Telemetry::Internal::FlowControl::CachedRule::MergeFrom(const CachedRule& from) {
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\gen\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field10()) {
      set_field10(from.field10());
    }
    if (from.has_field20()) {
      set_field20(from.field20());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
