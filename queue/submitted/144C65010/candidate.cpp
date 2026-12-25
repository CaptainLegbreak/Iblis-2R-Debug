// iblis: std:c++17
// bgs::protocol::friends::v2::client::GetFriendsOptions::SerializeWithCachedSizes, as protoc wrote it in friends_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C65010
void bgs::protocol::friends::v2::client::GetFriendsOptions::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:bgs.protocol.friends.v2.client.GetFriendsOptions)
  // optional bool fetch_names = 1;
  if (has_fetch_names()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(1, this->fetch_names(), output);
  }

  if (!unknown_fields().empty()) {
    ::google::protobuf::internal::WireFormat::SerializeUnknownFields(
        unknown_fields(), output);
  }
  // @@protoc_insertion_point(serialize_end:bgs.protocol.friends.v2.client.GetFriendsOptions)
}
