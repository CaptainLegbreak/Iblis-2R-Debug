// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B66210
void bgs::protocol::account::v1::AccountState::Swap(AccountState* other) {
  if (other != this) {
    std::swap(account_level_info_, other->account_level_info_);
    std::swap(privacy_info_, other->privacy_info_);
    std::swap(parental_control_info_, other->parental_control_info_);
    game_level_info_.Swap(&other->game_level_info_);
    game_status_.Swap(&other->game_status_);
    game_accounts_.Swap(&other->game_accounts_);
    std::swap(security_status_, other->security_status_);
    std::swap(government_curfew_, other->government_curfew_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
