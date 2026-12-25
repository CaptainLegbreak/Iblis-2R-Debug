// iblis: std:c++17
// Blizzard::Telemetry::Context_ProgramInfo::MergeFrom, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A03680
void Blizzard::Telemetry::Context_ProgramInfo::MergeFrom(const Context_ProgramInfo& from) {
#line 1457 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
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
      mutable_field4()->::Blizzard::Telemetry::Context_ProgramInfo_VersionInfo::MergeFrom(from.field4());
    }
    if (from.has_field100()) {
      mutable_field100()->::Blizzard::Telemetry::Context_ProgramInfo_SdkInfo::MergeFrom(from.field100());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
