// iblis: std:c++17
// Blizzard::Telemetry::Fenway::D2RServices::Log::MergeFrom, as protoc writes it in log.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/log.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145861FF0
void Blizzard::Telemetry::Fenway::D2RServices::Log::MergeFrom(const Log& from) {
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\log.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field5_.MergeFrom(from.field5_);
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
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
