// iblis: std:c++17
// bgs::protocol::Header::SerializeWithCachedSizesToArray, as protoc wrote it in rpc_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E34FC0
::google::protobuf::uint8* bgs::protocol::Header::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.Header)
  // required uint32 service_id = 1;
  if (has_service_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(1, this->service_id(), target);
  }

  // optional uint32 method_id = 2;
  if (has_method_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(2, this->method_id(), target);
  }

  // required uint32 token = 3;
  if (has_token()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(3, this->token(), target);
  }

  // optional uint64 object_id = 4 [default = 0];
  if (has_object_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(4, this->object_id(), target);
  }

  // optional uint32 size = 5 [default = 0];
  if (has_size()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(5, this->size(), target);
  }

  // optional uint32 status = 6 [default = 0];
  if (has_status()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(6, this->status(), target);
  }

  // repeated .bgs.protocol.ErrorInfo error = 7;
  for (int i = 0; i < this->error_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        7, this->error(i), target);
  }

  // optional uint64 timeout = 8;
  if (has_timeout()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(8, this->timeout(), target);
  }

  // optional bool is_response = 9;
  if (has_is_response()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(9, this->is_response(), target);
  }

  // repeated .bgs.protocol.ProcessId forward_targets = 10;
  for (int i = 0; i < this->forward_targets_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        10, this->forward_targets(i), target);
  }

  // optional fixed32 service_hash = 11;
  if (has_service_hash()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(11, this->service_hash(), target);
  }

  // optional string client_id = 13;
  if (has_client_id()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        13, this->client_id(), target);
  }

  // repeated .bgs.protocol.FanoutTarget fanout_target = 14;
  for (int i = 0; i < this->fanout_target_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        14, this->fanout_target(i), target);
  }

  // repeated string client_id_fanout_target = 15;
  for (int i = 0; i < this->client_id_fanout_target_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteStringToArray(15, this->client_id_fanout_target(i), target);
  }

  // optional bytes client_record = 16;
  if (has_client_record()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteBytesToArray(
        16, this->client_record(), target);
  }

  // optional bytes original_sender = 17;
  if (has_original_sender()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteBytesToArray(
        17, this->original_sender(), target);
  }

  // optional uint32 sender_token = 18;
  if (has_sender_token()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(18, this->sender_token(), target);
  }

  // optional uint32 router_label = 19;
  if (has_router_label()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(19, this->router_label(), target);
  }

  // optional string error_reason = 20;
  if (has_error_reason()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        20, this->error_reason(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.Header)
  return target;
}
