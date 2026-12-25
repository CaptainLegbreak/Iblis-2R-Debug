// iblis: std:c++17
// bgs::protocol::channel::v2::SendInvitationOptions::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA64E0
void bgs::protocol::channel::v2::SendInvitationOptions::MergeFrom(const SendInvitationOptions& from) {
#line 6965 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.channel_id());
    }
    if (from.has_target_id()) {
      mutable_target_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.target_id());
    }
    if (from.has_slot()) {
      mutable_slot()->::bgs::protocol::channel::v2::ChannelSlot::MergeFrom(from.slot());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
