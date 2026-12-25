// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::TcpQualitySample::MergeFrom, as protoc writes it in tcp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/tcp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A2C6A0
void Blizzard::Telemetry::Standard::Network::TcpQualitySample::MergeFrom(const TcpQualitySample& from) {
#line 862 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\tcp_quality_sample.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field5()) {
      set_field5(from.field5());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
    }
    if (from.has_field4()) {
      set_field4(from.field4());
    }
    if (from.has_field100()) {
      set_field100(from.field100());
    }
    if (from.has_field101()) {
      set_field101(from.field101());
    }
    if (from.has_field102()) {
      set_field102(from.field102());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_field105()) {
      set_field105(from.field105());
    }
    if (from.has_field106()) {
      set_field106(from.field106());
    }
    if (from.has_field111()) {
      mutable_field111()->::Blizzard::Telemetry::Standard::Network::TcpQualitySample_Metric::MergeFrom(from.field111());
    }
    if (from.has_field114()) {
      mutable_field114()->::Blizzard::Telemetry::Standard::Network::TcpQualitySample_Metric::MergeFrom(from.field114());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
