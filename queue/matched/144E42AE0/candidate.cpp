// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectResponse::SerializeWithCachedSizesToArray, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E42AE0
::google::protobuf::uint8* bgs::protocol::connection::v1::ConnectResponse::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.connection.v1.ConnectResponse)
  // required .bgs.protocol.ProcessId server_id = 1;
  if (has_server_id()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        1, this->server_id(), target);
  }

  // optional .bgs.protocol.ProcessId client_id = 2;
  if (has_client_id()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        2, this->client_id(), target);
  }

  // optional uint32 bind_result = 3;
  if (has_bind_result()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(3, this->bind_result(), target);
  }

  // optional .bgs.protocol.connection.v1.BindResponse bind_response = 4;
  if (has_bind_response()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        4, this->bind_response(), target);
  }

  // optional .bgs.protocol.connection.v1.ConnectionMeteringContentHandles content_handle_array = 5;
  if (has_content_handle_array()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        5, this->content_handle_array(), target);
  }

  // optional uint64 server_time = 6;
  if (has_server_time()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(6, this->server_time(), target);
  }

  // optional bool use_bindless_rpc = 7 [default = false];
  if (has_use_bindless_rpc()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(7, this->use_bindless_rpc(), target);
  }

  // optional .bgs.protocol.connection.v1.ConnectionMeteringContentHandles binary_content_handle_array = 8;
  if (has_binary_content_handle_array()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        8, this->binary_content_handle_array(), target);
  }

  // optional string ciid = 9;
  if (has_ciid()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        9, this->ciid(), target);
  }

  // optional uint32 connected_region = 10;
  if (has_connected_region()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(10, this->connected_region(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.connection.v1.ConnectResponse)
  return target;
}
