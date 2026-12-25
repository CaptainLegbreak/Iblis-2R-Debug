// bgs::protocol::notification::v1::PublishRequest::mutable_notification, as protoc wrote it in notification_service.pb.h
#define IBLIS_KEPT_PublishRequest_notification
#include "bgs/low/pb/client/notification_service.pb.h"
#include "bgs/low/pb/client/notification_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::notification::v1::Notification::Notification();   // 0x0000000144D9F8F0
#endif

// 0x144953A80
::bgs::protocol::notification::v1::Notification* bgs::protocol::notification::v1::PublishRequest::mutable_notification() {
  set_has_notification();
  if (notification_ == NULL) notification_ = new ::bgs::protocol::notification::v1::Notification;
  return notification_;
}
