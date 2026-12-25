// bgs::protocol::channel::v2::SendMessageNotification::mutable_message, as protoc wrote it in channel_service.pb.h
#define IBLIS_KEPT_SendMessageNotification_message
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C41660
::bgs::protocol::channel::v2::ChannelMessage* bgs::protocol::channel::v2::SendMessageNotification::mutable_message() {
  set_has_message();
  if (message_ == NULL) message_ = new ::bgs::protocol::channel::v2::ChannelMessage;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v2.SendMessageNotification.message)
  return message_;
}
