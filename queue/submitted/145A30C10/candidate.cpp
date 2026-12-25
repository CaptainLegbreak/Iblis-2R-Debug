// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::UdpQualitySample::MergeFrom, as protoc writes it in udp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A30C10
void Blizzard::Telemetry::Standard::Network::UdpQualitySample::MergeFrom(const UdpQualitySample& from) {
#line 1155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\udp_quality_sample.pb.cc"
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
    if (from.has_field103()) {
      set_field103(from.field103());
    }
    if (from.has_field104()) {
      set_field104(from.field104());
    }
    if (from.has_field105()) {
      set_field105(from.field105());
    }
    if (from.has_field106()) {
      set_field106(from.field106());
    }
    if (from.has_field107()) {
      set_field107(from.field107());
    }
    if (from.has_field108()) {
      set_field108(from.field108());
    }
    if (from.has_field109()) {
      set_field109(from.field109());
    }
    if (from.has_field110()) {
      set_field110(from.field110());
    }
  }
  if (from._has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    if (from.has_field111()) {
      mutable_field111()->::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric::MergeFrom(from.field111());
    }
    if (from.has_field112()) {
      set_field112(from.field112());
    }
    if (from.has_field113()) {
      set_field113(from.field113());
    }
    if (from.has_field114()) {
      mutable_field114()->::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric::MergeFrom(from.field114());
    }
    if (from.has_field115()) {
      mutable_field115()->::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric::MergeFrom(from.field115());
    }
    if (from.has_field200()) {
      mutable_field200()->::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric::MergeFrom(from.field200());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
