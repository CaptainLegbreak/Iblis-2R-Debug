// iblis: std:c++17
// Blizzard::Telemetry::Standard::Alert::MergeFrom, as protoc writes it in alert.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/alert.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1C5E0
void Blizzard::Telemetry::Standard::Alert::MergeFrom(const Alert& from) {
#line 731 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field8_.MergeFrom(from.field8_);
  field9_.MergeFrom(from.field9_);
  field11_.MergeFrom(from.field11_);
  field12_.MergeFrom(from.field12_);
  field13_.MergeFrom(from.field13_);
  field17_.MergeFrom(from.field17_);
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
    if (from.has_field6()) {
      set_field6(from.field6());
    }
    if (from.has_field7()) {
      set_field7(from.field7());
    }
  }
  if (from._has_bits_[9 / 32] & (0xffu << (9 % 32))) {
    if (from.has_field10()) {
      set_field10(from.field10());
    }
    if (from.has_field14()) {
      set_field14(from.field14());
    }
    if (from.has_field15()) {
      set_field15(from.field15());
    }
    if (from.has_field16()) {
      set_field16(from.field16());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
