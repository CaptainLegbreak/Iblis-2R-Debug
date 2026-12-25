// iblis: std:c++17
// bgs::protocol::account::v1::GameTimeInfo::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5D8F0
void bgs::protocol::account::v1::GameTimeInfo::Swap(GameTimeInfo* other) {
  if (other != this) {
    std::swap(is_unlimited_play_time_, other->is_unlimited_play_time_);
    std::swap(play_time_expires_, other->play_time_expires_);
    std::swap(is_subscription_, other->is_subscription_);
    std::swap(is_recurring_subscription_, other->is_recurring_subscription_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
