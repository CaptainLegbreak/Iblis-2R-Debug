// bgs::protocol::notification::v1::Notification::mutable_sender_account_id, as protoc wrote it in notification_types.pb.h
#define IBLIS_KEPT_Notification_sender_account_id
#include "bgs/low/pb/client/notification_types.pb.h"
#include "bgs/low/pb/client/entity_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144DA3E10
::bgs::protocol::EntityId* bgs::protocol::notification::v1::Notification::mutable_sender_account_id() {
  set_has_sender_account_id();
  if (sender_account_id_ == NULL) sender_account_id_ = new ::bgs::protocol::EntityId;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.notification.v1.Notification.sender_account_id)
  return sender_account_id_;
}
