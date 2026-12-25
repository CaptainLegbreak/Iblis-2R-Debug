// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::TcpQualitySample::SerializeWithCachedSizes, as protoc writes it in tcp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/tcp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A2D530
void Blizzard::Telemetry::Standard::Network::TcpQualitySample::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:Blizzard.Telemetry.Standard.Network.TcpQualitySample)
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

  // optional uint32 field105 = 105;
  if (has_field105()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(105, this->field105(), output);
  }

  // optional uint32 field106 = 106;
  if (has_field106()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(106, this->field106(), output);
  }

  // optional .Blizzard.Telemetry.Standard.Network.TcpQualitySample.Metric field111 = 111;
  if (has_field111()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      111, this->field111(), output);
  }

  // optional .Blizzard.Telemetry.Standard.Network.TcpQualitySample.Metric field114 = 114;
  if (has_field114()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      114, this->field114(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:Blizzard.Telemetry.Standard.Network.TcpQualitySample)
}
