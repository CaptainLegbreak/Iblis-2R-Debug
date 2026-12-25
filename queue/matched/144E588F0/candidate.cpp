// iblis: std:c++17
// bgs::protocol::session::v2::client::BillingState::Swap, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E588F0
void bgs::protocol::session::v2::client::BillingState::Swap(BillingState* other) {
  if (other != this) {
    std::swap(benefactor_, other->benefactor_);
    std::swap(billing_enabled_, other->billing_enabled_);
    std::swap(free_session_, other->free_session_);
    std::swap(using_life_time_license_, other->using_life_time_license_);
    std::swap(using_subscription_, other->using_subscription_);
    std::swap(consumption_game_time_, other->consumption_game_time_);
    std::swap(expire_time_ms_, other->expire_time_ms_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
