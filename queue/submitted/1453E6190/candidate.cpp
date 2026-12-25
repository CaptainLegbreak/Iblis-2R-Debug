// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionRequest::SerializeWithCachedSizes, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E6190
void classic::protocol::v1::d2r_connection::AuthSessionRequest::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.v1.d2r_connection.AuthSessionRequest)
  // optional bytes field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteBytesMaybeAliased(
      1, this->field1(), output);
  }

  // optional .classic.protocol.v1.d2r_connection.SessionInfo field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      2, this->field2(), output);
  }

  // optional uint32 field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(3, this->field3(), output);
  }

  // optional string field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      4, this->field4(), output);
  }

  // optional string field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      5, this->field5(), output);
  }

  // optional uint32 field6 = 6;
  if (has_field6()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(6, this->field6(), output);
  }

  // optional uint32 field7 = 7;
  if (has_field7()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(7, this->field7(), output);
  }

  // optional bool field8 = 8;
  if (has_field8()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(8, this->field8(), output);
  }

  // repeated bytes field9 = 9;
  for (int i = 0; i < this->field9_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteBytes(
      9, this->field9(i), output);
  }

  // optional bytes field10 = 10;
  if (has_field10()) {
    ::google::protobuf::internal::WireFormatLite::WriteBytesMaybeAliased(
      10, this->field10(), output);
  }

  // optional string field11 = 11;
  if (has_field11()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      11, this->field11(), output);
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

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.v1.d2r_connection.AuthSessionRequest)
}
