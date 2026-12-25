// iblis: std:c++17
// bgs::protocol::notification::v1::PublishRequest::MergeFrom, as protoc wrote it in notification_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/notification_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DA69F0
void bgs::protocol::notification::v1::PublishRequest::MergeFrom(const PublishRequest& from) {
#line 880 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\notification_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_target()) {
      mutable_target()->::bgs::protocol::notification::v1::Target::MergeFrom(from.target());
    }
    if (from.has_notification()) {
      mutable_notification()->::bgs::protocol::notification::v1::Notification::MergeFrom(from.notification());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
