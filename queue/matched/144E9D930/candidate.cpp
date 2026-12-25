// iblis: std:c++17
// bgs::protocol::channel::v1::ChannelDescription::MergeFrom, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144E9D930
void bgs::protocol::channel::v1::ChannelDescription::MergeFrom(const ChannelDescription& from) {
#line 1420 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::EntityId::MergeFrom(from.channel_id());
    }
    if (from.has_current_members()) {
      set_current_members(from.current_members());
    }
    if (from.has_state()) {
      mutable_state()->::bgs::protocol::channel::v1::ChannelState::MergeFrom(from.state());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
