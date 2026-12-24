// bgs::protocol::channel::v2::ChannelInvitation::mutable_slot, as protoc wrote it in channel_types.pb.h
#define IBLIS_KEPT_ChannelInvitation_slot
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BB8250
::bgs::protocol::channel::v2::ChannelSlot* bgs::protocol::channel::v2::ChannelInvitation::mutable_slot() {
  set_has_slot();
  if (slot_ == NULL) slot_ = new ::bgs::protocol::channel::v2::ChannelSlot;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.ChannelInvitation.slot)
  return slot_;
}
