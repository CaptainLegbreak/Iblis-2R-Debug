// iblis: std:c++17
// classic::protocol::external::v1::terror_zones::TerrorZonesMessageRequest::SerializeWithCachedSizes, as protoc writes it in terror_zones.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/terror_zones.pb.h"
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

// 0x00000001453DE970
void classic::protocol::external::v1::terror_zones::TerrorZonesMessageRequest::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.external.v1.terror_zones.TerrorZonesMessageRequest)
  // optional int32 field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteInt32(1, this->field1(), output);
  }

  // repeated int32 field2 = 2;
  for (int i = 0; i < this->field2_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteInt32(
      2, this->field2(i), output);
  }

  // repeated int32 field3 = 3;
  for (int i = 0; i < this->field3_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteInt32(
      3, this->field3(i), output);
  }

  // optional bool field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(4, this->field4(), output);
  }

  // optional int32 field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteInt32(5, this->field5(), output);
  }

  // optional .classic.protocol.external.v1.terror_zones.TerrorZonesEnabledPerGameMode field6 = 6;
  if (has_field6()) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      6, this->field6(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.external.v1.terror_zones.TerrorZonesMessageRequest)
}
