// iblis: std:c++17
// classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTier::SerializeWithCachedSizes, as protoc writes it in diablo_clone.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/diablo_clone.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001456814B0
void classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTier::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.external.v1.diablo_clone.DiabloCloneMessageTier)
  // optional uint32 field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(1, this->field1(), output);
  }

  // optional uint32 field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(2, this->field2(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.external.v1.diablo_clone.DiabloCloneMessageTier)
}
