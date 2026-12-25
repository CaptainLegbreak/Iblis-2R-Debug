// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::UdpQualitySample::SerializeWithCachedSizes, as protoc writes it in udp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A323A0
void Blizzard::Telemetry::Standard::Network::UdpQualitySample::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:Blizzard.Telemetry.Standard.Network.UdpQualitySample)
  // optional string field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      1, this->field1(), output);
  }

  // optional string field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      2, this->field2(), output);
  }

  // optional uint32 field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(3, this->field3(), output);
  }

  // optional uint64 field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(4, this->field4(), output);
  }

  // optional string field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      5, this->field5(), output);
  }

  // optional float field100 = 100;
  if (has_field100()) {
    ::google::protobuf::internal::WireFormatLite::WriteFloat(100, this->field100(), output);
  }

  // optional uint64 field101 = 101;
  if (has_field101()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(101, this->field101(), output);
  }

  // optional uint64 field102 = 102;
  if (has_field102()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(102, this->field102(), output);
  }

  // optional float field103 = 103;
  if (has_field103()) {
    ::google::protobuf::internal::WireFormatLite::WriteFloat(103, this->field103(), output);
  }

  // optional float field104 = 104;
  if (has_field104()) {
    ::google::protobuf::internal::WireFormatLite::WriteFloat(104, this->field104(), output);
  }

  // optional uint32 field105 = 105;
  if (has_field105()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(105, this->field105(), output);
  }

  // optional uint32 field106 = 106;
  if (has_field106()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(106, this->field106(), output);
  }

  // optional uint32 field107 = 107;
  if (has_field107()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(107, this->field107(), output);
  }

  // optional uint32 field108 = 108;
  if (has_field108()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(108, this->field108(), output);
  }

  // optional uint32 field109 = 109;
  if (has_field109()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(109, this->field109(), output);
  }

  // optional float field110 = 110;
  if (has_field110()) {
    ::google::protobuf::internal::WireFormatLite::WriteFloat(110, this->field110(), output);
  }

  // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field111 = 111;
  if (has_field111()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      111, this->field111(), output);
  }

  // optional float field112 = 112;
  if (has_field112()) {
    ::google::protobuf::internal::WireFormatLite::WriteFloat(112, this->field112(), output);
  }

  // optional float field113 = 113;
  if (has_field113()) {
    ::google::protobuf::internal::WireFormatLite::WriteFloat(113, this->field113(), output);
  }

  // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field114 = 114;
  if (has_field114()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      114, this->field114(), output);
  }

  // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field115 = 115;
  if (has_field115()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      115, this->field115(), output);
  }

  // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field200 = 200;
  if (has_field200()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      200, this->field200(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:Blizzard.Telemetry.Standard.Network.UdpQualitySample)
}
