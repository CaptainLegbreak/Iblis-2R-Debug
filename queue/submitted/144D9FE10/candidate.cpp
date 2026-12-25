// iblis: std:c++17
// bgs::protocol::notification::v1::Notification::MergeFrom, as protoc wrote it in notification_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class Attribute; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::Attribute>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::Attribute>& other);   // 0x0000000144BBF630
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/notification_types.ltcg.h"

// 0x0000000144D9FE10
void bgs::protocol::notification::v1::Notification::MergeFrom(const Notification& from) {
#line 1614 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\notification_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_sender_id()) {
      mutable_sender_id()->::bgs::protocol::EntityId::MergeFrom(from.sender_id());
    }
    if (from.has_target_id()) {
      mutable_target_id()->::bgs::protocol::EntityId::MergeFrom(from.target_id());
    }
    if (from.has_type()) {
      set_type(from.type());
    }
    if (from.has_sender_account_id()) {
      mutable_sender_account_id()->::bgs::protocol::EntityId::MergeFrom(from.sender_account_id());
    }
    if (from.has_target_account_id()) {
      mutable_target_account_id()->::bgs::protocol::EntityId::MergeFrom(from.target_account_id());
    }
    if (from.has_sender_battle_tag()) {
      set_sender_battle_tag(from.sender_battle_tag());
    }
    if (from.has_target_battle_tag()) {
      set_target_battle_tag(from.target_battle_tag());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_forwarding_identity()) {
      mutable_forwarding_identity()->::bgs::protocol::account::v1::Identity::MergeFrom(from.forwarding_identity());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
