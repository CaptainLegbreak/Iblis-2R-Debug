// bgs::protocol::channel::ChannelRole::mutable_state, as protoc wrote it in channel_role_set.pb.h
#define IBLIS_KEPT_ChannelRole_state
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include "bgs/low/pb/client/role_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144D75FA0
::bgs::protocol::RoleState* bgs::protocol::channel::ChannelRole::mutable_state() {
  set_has_state();
  if (state_ == NULL) state_ = new ::bgs::protocol::RoleState;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.ChannelRole.state)
  return state_;
}
