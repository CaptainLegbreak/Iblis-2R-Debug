// iblis: std:c++17
// classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::SerializeWithCachedSizes, as protoc writes it in charlist.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/charlist.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014568B2D0
void classic::protocol::external::v1::charlist::BatchUpdateCharactersRequest::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.external.v1.charlist.BatchUpdateCharactersRequest)
  // repeated string field1 = 1;
  for (int i = 0; i < this->field1_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteString(
      1, this->field1(i), output);
  }

  // repeated string field2 = 2;
  for (int i = 0; i < this->field2_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteString(
      2, this->field2(i), output);
  }

  // repeated string field3 = 3;
  for (int i = 0; i < this->field3_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteString(
      3, this->field3(i), output);
  }

  // repeated .classic.protocol.external.v1.charlist.UpdateCharacterRequest field4 = 4;
  for (int i = 0; i < this->field4_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      4, this->field4(i), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.external.v1.charlist.BatchUpdateCharactersRequest)
}
