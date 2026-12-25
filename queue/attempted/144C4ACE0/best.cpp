// iblis: std:c++17
// bgs::protocol::channel::v2::membership::ReceivedInvitationAddedNotification::MergeFrom, as protoc wrote it in channel_membership_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.ltcg.h"

// 0x0000000144C4ACE0
void bgs::protocol::channel::v2::membership::ReceivedInvitationAddedNotification::MergeFrom(const ReceivedInvitationAddedNotification& from) {
#line 2498 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_membership_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.agent_id());
    }
    if (from.has_subscriber_id()) {
      mutable_subscriber_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.subscriber_id());
    }
    if (from.has_invitation()) {
      mutable_invitation()->::bgs::protocol::channel::v2::ChannelInvitation::MergeFrom(from.invitation());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
