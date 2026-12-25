// iblis: std:c++17
// bgs::protocol::channel::v2::MemberAddedNotification::mutable_member, as protoc wrote it in channel_service.pb.cc.
#define IBLIS_KEPT_MemberAddedNotification_member
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.ltcg.h"

// 0x0000000144C41540
::bgs::protocol::channel::v2::Member* bgs::protocol::channel::v2::MemberAddedNotification::mutable_member() {
  set_has_member();
  if (member_ == NULL) member_ = new ::bgs::protocol::channel::v2::Member;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.MemberAddedNotification.member)
  return member_;
}
