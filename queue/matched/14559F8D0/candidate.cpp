// iblis: std:c++17
// classic::protocol::v1::lobby::LobbyInfo::SerializeWithCachedSizes, as protoc writes it in lobby.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014559F8D0
void classic::protocol::v1::lobby::LobbyInfo::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:classic.protocol.v1.lobby.LobbyInfo)
  // optional uint64 field1 = 1;
  if (has_field1()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(1, this->field1(), output);
  }

  // repeated .classic.protocol.v1.lobby.LobbyMember field2 = 2;
  for (int i = 0; i < this->field2_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      2, this->field2(i), output);
  }

  // repeated .classic.protocol.v1.lobby.LobbyAttribute field3 = 3;
  for (int i = 0; i < this->field3_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteMessage(
      3, this->field3(i), output);
  }

  // optional bool field4 = 4;
  if (has_field4()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(4, this->field4(), output);
  }

  // optional uint32 field5 = 5;
  if (has_field5()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(5, this->field5(), output);
  }

  output->WriteRaw(unknown_fields().data(),
                   unknown_fields().size());
  // @@protoc_insertion_point(serialize_end:classic.protocol.v1.lobby.LobbyInfo)
}
