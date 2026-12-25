// iblis: std:c++17
// bgs::protocol::account::v1::AccountFieldOptions::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B52990
void bgs::protocol::account::v1::AccountFieldOptions::Swap(AccountFieldOptions* other) {
  if (other != this) {
    std::swap(all_fields_, other->all_fields_);
    std::swap(field_account_level_info_, other->field_account_level_info_);
    std::swap(field_privacy_info_, other->field_privacy_info_);
    std::swap(field_parental_control_info_, other->field_parental_control_info_);
    std::swap(field_game_level_info_, other->field_game_level_info_);
    std::swap(field_game_status_, other->field_game_status_);
    std::swap(field_game_accounts_, other->field_game_accounts_);
    std::swap(field_security_status_, other->field_security_status_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
