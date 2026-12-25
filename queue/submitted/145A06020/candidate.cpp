// iblis: std:c++17
// Blizzard::Telemetry::Context::MergeFrom, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A06020
void Blizzard::Telemetry::Context::MergeFrom(const Context& from) {
#line 2717 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      mutable_field1()->::Blizzard::Telemetry::Context_ProgramInfo::MergeFrom(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
    }
    if (from.has_field4()) {
      mutable_field4()->::Blizzard::Telemetry::Context_HostInfo::MergeFrom(from.field4());
    }
    if (from.has_field5()) {
      mutable_field5()->::Blizzard::Telemetry::Context_TraceInfo::MergeFrom(from.field5());
    }
    if (from.has_field6()) {
      set_field6(from.field6());
    }
    if (from.has_field7()) {
      set_field7(from.field7());
    }
    if (from.has_field8()) {
      set_field8(from.field8());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_field9()) {
      set_field9(from.field9());
    }
    if (from.has_field10()) {
      set_field10(from.field10());
    }
    if (from.has_field20()) {
      mutable_field20()->::Blizzard::Telemetry::Context_LocationInfo::MergeFrom(from.field20());
    }
    if (from.has_field21()) {
      mutable_field21()->::Blizzard::Telemetry::Context_LocationInfo::MergeFrom(from.field21());
    }
    if (from.has_field1000()) {
      mutable_field1000()->::Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo::MergeFrom(from.field1000());
    }
    if (from.has_field1001()) {
      mutable_field1001()->::Blizzard::Telemetry::CrmContextExtensions_CrmInfo::MergeFrom(from.field1001());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
