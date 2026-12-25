// iblis: std:c++17
// bgs::protocol::channel::v2::server::ChannelStateChangedNotification::MergeFrom, as protoc wrote it in channel_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/server/v2/channel_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/server/v2/channel_listener.ltcg.h"

// 0x0000000144E1F3C0
void bgs::protocol::channel::v2::server::ChannelStateChangedNotification::MergeFrom(const ChannelStateChangedNotification& from) {
#line 537 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.agent_id());
    }
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.channel_id());
    }
    if (from.has_assignment()) {
      mutable_assignment()->::bgs::protocol::channel::v2::ChannelStateAssignment::MergeFrom(from.assignment());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
