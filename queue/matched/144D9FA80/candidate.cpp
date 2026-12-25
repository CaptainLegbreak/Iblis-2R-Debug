// iblis: std:c++17
// bgs::protocol::notification::v1::Notification::Swap, as protoc wrote it in notification_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D9FA80
void bgs::protocol::notification::v1::Notification::Swap(Notification* other) {
  if (other != this) {
    std::swap(sender_id_, other->sender_id_);
    std::swap(target_id_, other->target_id_);
    std::swap(type_, other->type_);
    attribute_.Swap(&other->attribute_);
    std::swap(sender_account_id_, other->sender_account_id_);
    std::swap(target_account_id_, other->target_account_id_);
    std::swap(sender_battle_tag_, other->sender_battle_tag_);
    std::swap(target_battle_tag_, other->target_battle_tag_);
    std::swap(forwarding_identity_, other->forwarding_identity_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
