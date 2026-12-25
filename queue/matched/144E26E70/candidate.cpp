// bgs::protocol::channel::v2::server::ChannelStateChangedNotification::mutable_assignment, as protoc wrote it in channel_listener.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_KEPT_ChannelStateChangedNotification_assignment
#include "bgs/low/pb/client/api/server/v2/channel_listener.pb.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144E26E70
::bgs::protocol::channel::v2::ChannelStateAssignment* bgs::protocol::channel::v2::server::ChannelStateChangedNotification::mutable_assignment() {
  set_has_assignment();
  if (assignment_ == NULL) assignment_ = new ::bgs::protocol::channel::v2::ChannelStateAssignment;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.server.ChannelStateChangedNotification.assignment)
  return assignment_;
}
