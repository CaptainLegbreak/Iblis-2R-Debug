// iblis: std:c++17
// Blizzard::Telemetry::Context_ProgramInfo::SerializeWithCachedSizes, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A03E40
void Blizzard::Telemetry::Context_ProgramInfo::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:Blizzard.Telemetry.Context.ProgramInfo)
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

  // optional string field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      3, this->field3(), output);
  }

  // optional .Blizzard.Telemetry.Context.ProgramInfo.VersionInfo field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      4, this->field4(), output);
  }

  // optional .Blizzard.Telemetry.Context.ProgramInfo.SdkInfo field100 = 100;
  if (has_field100()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      100, this->field100(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:Blizzard.Telemetry.Context.ProgramInfo)
}
