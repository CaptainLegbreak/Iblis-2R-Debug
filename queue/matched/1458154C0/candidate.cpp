// iblis: std:c++17
// Blizzard::Telemetry::Internal::FlowControl::CachedRule::SerializeWithCachedSizes, as protoc writes it in flow_control_rules.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "internal/flow_control_rules.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001458154C0
void Blizzard::Telemetry::Internal::FlowControl::CachedRule::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:Blizzard.Telemetry.Internal.FlowControl.CachedRule)
  // optional string field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      1, this->field1(), output);
  }

  // optional uint64 field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(2, this->field2(), output);
  }

  // optional string field10 = 10;
  if (has_field10()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      10, this->field10(), output);
  }

  // optional string field20 = 20;
  if (has_field20()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      20, this->field20(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:Blizzard.Telemetry.Internal.FlowControl.CachedRule)
}
