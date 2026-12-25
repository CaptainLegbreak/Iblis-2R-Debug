// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::TcpQualitySample::ByteSize, as protoc writes it in tcp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/tcp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A2CC40
int Blizzard::Telemetry::Standard::Network::TcpQualitySample::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional string field1 = 1;
    if (has_field1()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field1());
    }

    // optional string field2 = 2;
    if (has_field2()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field2());
    }

    // optional string field5 = 5;
    if (has_field5()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field5());
    }

    // optional uint32 field3 = 3;
    if (has_field3()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->field3());
    }

    // optional uint64 field4 = 4;
    if (has_field4()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt64Size(
          this->field4());
    }

    // optional float field100 = 100;
    if (has_field100()) {
      total_size += 2 + 4;
    }

    // optional uint64 field101 = 101;
    if (has_field101()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::UInt64Size(
          this->field101());
    }

    // optional uint64 field102 = 102;
    if (has_field102()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::UInt64Size(
          this->field102());
    }

  }
  if (_has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    // optional uint32 field105 = 105;
    if (has_field105()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->field105());
    }

    // optional uint32 field106 = 106;
    if (has_field106()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->field106());
    }

    // optional .Blizzard.Telemetry.Standard.Network.TcpQualitySample.Metric field111 = 111;
    if (has_field111()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->field111());
    }

    // optional .Blizzard.Telemetry.Standard.Network.TcpQualitySample.Metric field114 = 114;
    if (has_field114()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->field114());
    }

  }
  total_size += unknown_fields().size();

  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
