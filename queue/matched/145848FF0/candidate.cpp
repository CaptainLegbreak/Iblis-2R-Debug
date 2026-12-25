// iblis: std:c++17
// classic::protocol::local::v1::player::LobbyInfo::SerializeWithCachedSizes, as protoc writes it in player.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_local/v1/player.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145848FF0
void classic::protocol::local::v1::player::LobbyInfo::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.local.v1.player.LobbyInfo)
  // required uint32 field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(1, this->field1(), output);
  }

  // required uint32 field2 = 2;
  if (has_field2()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(2, this->field2(), output);
  }

  // required string field3 = 3;
  if (has_field3()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      3, this->field3(), output);
  }

  // optional bool field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(4, this->field4(), output);
  }

  // optional string field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      5, this->field5(), output);
  }

  // repeated .classic.protocol.local.v1.player.PlayerInfo field6 = 6;
  for (int i = 0; i < this->field6_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      6, this->field6(i), output);
  }

  // repeated .classic.protocol.local.v1.player.Attribute field7 = 7;
  for (int i = 0; i < this->field7_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      7, this->field7(i), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.local.v1.player.LobbyInfo)
}
