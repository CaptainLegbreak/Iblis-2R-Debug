// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelDescription::mutable_public_channel_state, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_KEPT_ChannelDescription_public_channel_state
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.ltcg.h"

// 0x0000000144BB8100
::bgs::protocol::channel::v2::PublicChannelState* bgs::protocol::channel::v2::ChannelDescription::mutable_public_channel_state() {
  if (!has_public_channel_state()) {
    clear_state_type();
    set_has_public_channel_state();
    state_type_.public_channel_state_ = new ::bgs::protocol::channel::v2::PublicChannelState;
  }
  return state_type_.public_channel_state_;
}
