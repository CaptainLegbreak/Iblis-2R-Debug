// iblis: std:c++17
// bgs::protocol::block_list::v1::client::SubscribeRequest::SerializeWithCachedSizesToArray, as protoc wrote it in block_list_service.pb.cc.
#include "bgs/low/pb/client/api/client/v1/block_list_service.pb.h"
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/api/client/v1/block_list_service.ltcg.h"

// 0x0000000144CC4540
::google::protobuf::uint8* bgs::protocol::block_list::v1::client::SubscribeRequest::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.block_list.v1.client.SubscribeRequest)
  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.block_list.v1.client.SubscribeRequest)
  return target;
}
