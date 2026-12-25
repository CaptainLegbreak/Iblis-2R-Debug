// iblis: std:c++17
// bgs::protocol::account::v1::GameLevelInfo::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5C360
void bgs::protocol::account::v1::GameLevelInfo::Swap(GameLevelInfo* other) {
  if (other != this) {
    std::swap(is_trial_, other->is_trial_);
    std::swap(is_lifetime_, other->is_lifetime_);
    std::swap(is_restricted_, other->is_restricted_);
    std::swap(is_beta_, other->is_beta_);
    std::swap(name_, other->name_);
    std::swap(program_, other->program_);
    licenses_.Swap(&other->licenses_);
    std::swap(realm_permissions_, other->realm_permissions_);
    std::swap(last_logout_time_ms_, other->last_logout_time_ms_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
