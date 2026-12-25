// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelInvitation::mutable_channel, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_KEPT_ChannelInvitation_channel
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.ltcg.h"

// 0x0000000144BB75A0
::bgs::protocol::channel::v2::ChannelDescription* bgs::protocol::channel::v2::ChannelInvitation::mutable_channel() {
  set_has_channel();
  if (channel_ == NULL) channel_ = new ::bgs::protocol::channel::v2::ChannelDescription;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.ChannelInvitation.channel)
  return channel_;
}
