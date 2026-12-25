// iblis: std:c++17
// bgs::protocol::channel::v2::MemberRemovedNotification::MergeFrom, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C244D0
void bgs::protocol::channel::v2::MemberRemovedNotification::MergeFrom(const MemberRemovedNotification& from) {
#line 10345 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.agent_id());
    }
    if (from.has_subscriber_id()) {
      mutable_subscriber_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.subscriber_id());
    }
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.channel_id());
    }
    if (from.has_member_id()) {
      mutable_member_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.member_id());
    }
    if (from.has_reason()) {
      set_reason(from.reason());
    }
    if (from.has_member_account_id()) {
      set_member_account_id(from.member_account_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
