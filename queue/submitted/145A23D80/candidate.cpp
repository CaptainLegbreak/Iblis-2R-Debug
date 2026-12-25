// iblis: std:c++17
// Blizzard::Telemetry::Standard::Attribution::Purchase::MergeFrom, as protoc writes it in purchase.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/attribution/purchase.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A23D80
void Blizzard::Telemetry::Standard::Attribution::Purchase::MergeFrom(const Purchase& from) {
#line 837 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field140_.MergeFrom(from.field140_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field10()) {
      set_field10(from.field10());
    }
    if (from.has_field20()) {
      set_field20(from.field20());
    }
    if (from.has_field30()) {
      set_field30(from.field30());
    }
    if (from.has_field40()) {
      set_field40(from.field40());
    }
    if (from.has_field50()) {
      set_field50(from.field50());
    }
    if (from.has_field60()) {
      set_field60(from.field60());
    }
    if (from.has_field70()) {
      set_field70(from.field70());
    }
    if (from.has_field110()) {
      set_field110(from.field110());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_field130()) {
      set_field130(from.field130());
    }
    if (from.has_field150()) {
      set_field150(from.field150());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
