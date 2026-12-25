// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameCreateRequest::SerializeWithCachedSizes, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001454001B0
void classic::protocol::external::v1::game_management::GameCreateRequest::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.external.v1.game_management.GameCreateRequest)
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

  // repeated .classic.protocol.external.v1.game_management.GameAttribute field4 = 4;
  for (int i = 0; i < this->field4_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      4, this->field4(i), output);
  }

  // optional string field6 = 6;
  if (has_field6()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      6, this->field6(), output);
  }

  // repeated .classic.protocol.external.v1.game_management.GameSiteLatency field7 = 7;
  for (int i = 0; i < this->field7_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      7, this->field7(i), output);
  }

  // optional uint32 field9 = 9;
  if (has_field9()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(9, this->field9(), output);
  }

  // optional uint32 field10 = 10;
  if (has_field10()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(10, this->field10(), output);
  }

  // optional uint32 field11 = 11;
  if (has_field11()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(11, this->field11(), output);
  }

  // optional string field12 = 12;
  if (has_field12()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      12, this->field12(), output);
  }

  // optional string field13 = 13;
  if (has_field13()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      13, this->field13(), output);
  }

  // optional bool field14 = 14;
  if (has_field14()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(14, this->field14(), output);
  }

  // optional uint32 field15 = 15;
  if (has_field15()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(15, this->field15(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.external.v1.game_management.GameCreateRequest)
}
