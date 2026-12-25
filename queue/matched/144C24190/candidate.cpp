// iblis: std:c++17
// bgs::protocol::channel::v2::MemberRemovedNotification::Swap, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C24190
void bgs::protocol::channel::v2::MemberRemovedNotification::Swap(MemberRemovedNotification* other) {
  if (other != this) {
    std::swap(agent_id_, other->agent_id_);
    std::swap(subscriber_id_, other->subscriber_id_);
    std::swap(channel_id_, other->channel_id_);
    std::swap(member_id_, other->member_id_);
    std::swap(reason_, other->reason_);
    std::swap(member_account_id_, other->member_account_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
