// iblis: std:c++17
// bgs::protocol::channel::v2::GetChannelResponse::mutable_channel, as protoc wrote it in channel_service.pb.cc.
#define IBLIS_KEPT_GetChannelResponse_channel
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.ltcg.h"

// 0x0000000144C40C40
::bgs::protocol::channel::v2::Channel* bgs::protocol::channel::v2::GetChannelResponse::mutable_channel() {
  set_has_channel();
  if (channel_ == NULL) channel_ = new ::bgs::protocol::channel::v2::Channel;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.GetChannelResponse.channel)
  return channel_;
}
