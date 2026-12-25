// iblis: std:c++17
// bgs::protocol::friends::v2::client::ReceivedInvitation::ReceivedInvitation, as protoc wrote it in friends_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C660A0
bgs::protocol::friends::v2::client::ReceivedInvitation::ReceivedInvitation(const ReceivedInvitation& from)
  : ::google::protobuf::Message() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:bgs.protocol.friends.v2.client.ReceivedInvitation)
}
