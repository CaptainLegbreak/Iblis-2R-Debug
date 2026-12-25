// iblis: std:c++17
// bgs::protocol::account::v1::SubscriberReference::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B54AB0
void bgs::protocol::account::v1::SubscriberReference::Swap(SubscriberReference* other) {
  if (other != this) {
    std::swap(object_id_, other->object_id_);
    std::swap(entity_id_, other->entity_id_);
    std::swap(account_options_, other->account_options_);
    std::swap(account_tags_, other->account_tags_);
    std::swap(game_account_options_, other->game_account_options_);
    std::swap(game_account_tags_, other->game_account_tags_);
    std::swap(subscriber_id_, other->subscriber_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
