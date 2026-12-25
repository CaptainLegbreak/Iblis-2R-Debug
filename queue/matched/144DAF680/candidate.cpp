// iblis: std:c++17
// bgs::protocol::notification::v2::client::SendNotificationRequest::MergeFrom, as protoc wrote it in notification_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/notification_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DAF680
void bgs::protocol::notification::v2::client::SendNotificationRequest::MergeFrom(const ::google::protobuf::Message& from) {
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const SendNotificationRequest* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const SendNotificationRequest*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
