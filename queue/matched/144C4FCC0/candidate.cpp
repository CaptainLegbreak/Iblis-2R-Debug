// iblis: std:c++17
// bgs::protocol::channel::v2::membership::ChannelAddedNotification::mutable_membership, as protoc wrote it in channel_membership_service.pb.cc.
#define IBLIS_KEPT_ChannelAddedNotification_membership
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.ltcg.h"

// 0x0000000144C4FCC0
::bgs::protocol::channel::v2::ChannelDescription* bgs::protocol::channel::v2::membership::ChannelAddedNotification::mutable_membership() {
  set_has_membership();
  if (membership_ == NULL) membership_ = new ::bgs::protocol::channel::v2::ChannelDescription;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.membership.ChannelAddedNotification.membership)
  return membership_;
}
