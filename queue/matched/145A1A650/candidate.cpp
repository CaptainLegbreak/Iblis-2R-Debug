// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::Disconnect::SerializeWithCachedSizes, as protoc writes it in disconnect.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/disconnect.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1A650
void Blizzard::Telemetry::Standard::Network::Disconnect::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:Blizzard.Telemetry.Standard.Network.Disconnect)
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

  // optional .Blizzard.Telemetry.Standard.Network.Disconnect.Reason field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteEnum(
      4, this->field4(), output);
  }

  // optional uint64 field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(5, this->field5(), output);
  }

  // optional string field6 = 6;
  if (has_field6()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      6, this->field6(), output);
  }

  // optional string field7 = 7;
  if (has_field7()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      7, this->field7(), output);
  }

  // optional uint64 field8 = 8;
  if (has_field8()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(8, this->field8(), output);
  }

  // optional int64 field9 = 9;
  if (has_field9()) {
    ::google::protobuf::internal::WireFormatLite::WriteInt64(9, this->field9(), output);
  }

  // optional string field102 = 102;
  if (has_field102()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      102, this->field102(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:Blizzard.Telemetry.Standard.Network.Disconnect)
}
