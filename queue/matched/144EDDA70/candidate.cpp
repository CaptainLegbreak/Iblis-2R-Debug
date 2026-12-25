// iblis: std:c++17
// bgs::protocol::notification::v2::client::NotificationReceivedNotification::MergeFrom, as protoc wrote it in notification_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace notification { namespace v2 { namespace client { class Notification; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::notification::v2::client::Notification>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::notification::v2::client::Notification>& other);   // 0x0000000144EDECC0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/notification_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/notification_listener.ltcg.h"

// 0x0000000144EDDA70
void bgs::protocol::notification::v2::client::NotificationReceivedNotification::MergeFrom(const NotificationReceivedNotification& from) {
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  notifications_.MergeFrom(from.notifications_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
