// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionResponse::SerializeWithCachedSizes, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E98F0
void classic::protocol::v1::d2r_connection::AuthSessionResponse::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.v1.d2r_connection.AuthSessionResponse)
  // repeated string field1 = 1;
  for (int i = 0; i < this->field1_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteString(
      1, this->field1(i), output);
  }

  // optional string field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      3, this->field3(), output);
  }

  // optional uint32 field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(4, this->field4(), output);
  }

  // optional uint64 field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(5, this->field5(), output);
  }

  // optional uint64 field6 = 6;
  if (has_field6()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(6, this->field6(), output);
  }

  // optional .classic.protocol.v1.d2r_connection.OnlineStats field7 = 7;
  if (has_field7()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      7, this->field7(), output);
  }

  // optional uint32 field8 = 8;
  if (has_field8()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(8, this->field8(), output);
  }

  // optional string field9 = 9;
  if (has_field9()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      9, this->field9(), output);
  }

  // optional uint32 field10 = 10;
  if (has_field10()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(10, this->field10(), output);
  }

  // optional uint32 field11 = 11;
  if (has_field11()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(11, this->field11(), output);
  }

  // repeated .classic.protocol.v1.d2r_connection.UnackedConsumable field12 = 12;
  for (int i = 0; i < this->field12_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      12, this->field12(i), output);
  }

  // repeated .classic.protocol.v1.d2r_connection.FlagInfo field13 = 13;
  for (int i = 0; i < this->field13_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      13, this->field13(i), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.v1.d2r_connection.AuthSessionResponse)
}
