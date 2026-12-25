// iblis: std:c++17
// bgs::protocol::account::v1::GameAccountNotification::Swap, as protoc wrote it in account_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D0DA60
void bgs::protocol::account::v1::GameAccountNotification::Swap(GameAccountNotification* other) {
  if (other != this) {
    game_accounts_.Swap(&other->game_accounts_);
    std::swap(subscriber_id_, other->subscriber_id_);
    std::swap(account_tags_, other->account_tags_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
