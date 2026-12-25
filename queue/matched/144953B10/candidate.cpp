// bgs::protocol::notification::v2::client::SendNotificationRequest::mutable_options, as protoc wrote it in notification_service.pb.h
#define IBLIS_KEPT_SendNotificationRequest_options
#include "bgs/low/pb/client/api/client/v2/notification_service.pb.h"
#include "bgs/low/pb/client/api/client/v2/notification_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::notification::v2::client::SendNotificationOptions::SendNotificationOptions();   // 0x0000000144DAA780
#endif

// 0x144953B10
::bgs::protocol::notification::v2::client::SendNotificationOptions* bgs::protocol::notification::v2::client::SendNotificationRequest::mutable_options() {
  set_has_options();
  if (options_ == NULL) options_ = new ::bgs::protocol::notification::v2::client::SendNotificationOptions;
  return options_;
}
