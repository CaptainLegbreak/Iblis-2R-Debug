// iblis: std:c++17
// classic::protocol::v1::d2r_connection::SessionInfo::SerializeWithCachedSizes, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// WriteInt32 by its address: a marker in its header would be read for the units that still write an enum with it.
struct WriterMarks
{
    friend void google::protobuf::internal::WireFormatLite::WriteInt32(int nField, google::protobuf::int32 nValue, google::protobuf::io::CodedOutputStream* pOutput);   // 0x00000001456E0C30
};

// 0x00000001453E49E0
void classic::protocol::v1::d2r_connection::SessionInfo::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.v1.d2r_connection.SessionInfo)
  // optional bytes field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteBytesMaybeAliased(
      1, this->field1(), output);
  }

  // optional uint32 field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(2, this->field2(), output);
  }

  // optional uint32 field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(3, this->field3(), output);
  }

  // optional uint32 field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(4, this->field4(), output);
  }

  // optional string field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      5, this->field5(), output);
  }

  // optional .classic.protocol.v1.d2r_connection.AuroraAccountInfo field6 = 6;
  if (has_field6()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      6, this->field6(), output);
  }

  // optional int32 field7 = 7;
  if (has_field7()) {
    ::google::protobuf::internal::WireFormatLite::WriteInt32(7, this->field7(), output);
  }

  // optional int32 field8 = 8;
  if (has_field8()) {
    ::google::protobuf::internal::WireFormatLite::WriteInt32(8, this->field8(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.v1.d2r_connection.SessionInfo)
}
