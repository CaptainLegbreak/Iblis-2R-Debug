// iblis: std:c++17
// Blizzard::Telemetry::Context::SerializeWithCachedSizes, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A07130
void Blizzard::Telemetry::Context::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:Blizzard.Telemetry.Context)
  // optional .Blizzard.Telemetry.Context.ProgramInfo field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      1, this->field1(), output);
  }

  // optional uint64 field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(2, this->field2(), output);
  }

  // optional int64 field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteInt64(3, this->field3(), output);
  }

  // optional .Blizzard.Telemetry.Context.HostInfo field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      4, this->field4(), output);
  }

  // optional .Blizzard.Telemetry.Context.TraceInfo field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      5, this->field5(), output);
  }

  // optional string field6 = 6;
  if (has_field6()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      6, this->field6(), output);
  }

  // optional uint32 field7 = 7;
  if (has_field7()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(7, this->field7(), output);
  }

  // optional uint64 field8 = 8;
  if (has_field8()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(8, this->field8(), output);
  }

  // optional uint64 field9 = 9;
  if (has_field9()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(9, this->field9(), output);
  }

  // optional string field10 = 10;
  if (has_field10()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      10, this->field10(), output);
  }

  // optional .Blizzard.Telemetry.Context.LocationInfo field20 = 20;
  if (has_field20()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      20, this->field20(), output);
  }

  // optional .Blizzard.Telemetry.Context.LocationInfo field21 = 21;
  if (has_field21()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      21, this->field21(), output);
  }

  // optional .Blizzard.Telemetry.IdentityContextExtensions.IdentityInfo field1000 = 1000;
  if (has_field1000()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      1000, this->field1000(), output);
  }

  // optional .Blizzard.Telemetry.CrmContextExtensions.CrmInfo field1001 = 1001;
  if (has_field1001()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      1001, this->field1001(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:Blizzard.Telemetry.Context)
}
