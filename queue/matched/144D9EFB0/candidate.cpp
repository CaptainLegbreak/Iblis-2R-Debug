// iblis: std:c++17
// bgs::protocol::notification::v1::Subscription::MergeFrom, as protoc wrote it in notification_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace notification { namespace v1 { class Target; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::notification::v1::Target>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::notification::v1::Target>& other);   // 0x0000000144DA35E0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/notification_types.ltcg.h"

// 0x0000000144D9EFB0
void bgs::protocol::notification::v1::Subscription::MergeFrom(const Subscription& from) {
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\notification_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  target_.MergeFrom(from.target_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_subscriber()) {
      mutable_subscriber()->::bgs::protocol::account::v1::Identity::MergeFrom(from.subscriber());
    }
    if (from.has_delivery_required()) {
      set_delivery_required(from.delivery_required());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
