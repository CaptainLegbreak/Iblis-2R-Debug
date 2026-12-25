// bgs::protocol::notification::v1::Subscription::mutable_subscriber, as protoc wrote it in notification_types.pb.h
#define IBLIS_KEPT_Subscription_subscriber
#include "bgs/low/pb/client/notification_types.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144DA3F30
::bgs::protocol::account::v1::Identity* bgs::protocol::notification::v1::Subscription::mutable_subscriber() {
  set_has_subscriber();
  if (subscriber_ == NULL) subscriber_ = new ::bgs::protocol::account::v1::Identity;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.notification.v1.Subscription.subscriber)
  return subscriber_;
}
