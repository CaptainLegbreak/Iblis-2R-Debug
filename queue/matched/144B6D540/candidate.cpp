// iblis: std:c++17
// bgs::protocol::account::v1::AccountInfo::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B6D540
void bgs::protocol::account::v1::AccountInfo::Swap(AccountInfo* other) {
  if (other != this) {
    std::swap(battle_tag_, other->battle_tag_);
    std::swap(email_, other->email_);
    std::swap(phone_number_, other->phone_number_);
    std::swap(full_name_, other->full_name_);
    std::swap(birthdate_, other->birthdate_);
    std::swap(country_, other->country_);
    std::swap(default_currency_, other->default_currency_);
    std::swap(preferred_region_, other->preferred_region_);
    std::swap(ratings_board_minimum_age_, other->ratings_board_minimum_age_);
    std::swap(has_parental_control_, other->has_parental_control_);
    std::swap(is_email_verified_, other->is_email_verified_);
    std::swap(is_sms_protected_, other->is_sms_protected_);
    std::swap(is_headless_account_, other->is_headless_account_);
    std::swap(is_employee_, other->is_employee_);
    std::swap(is_test_account_, other->is_test_account_);
    std::swap(privacy_setting_, other->privacy_setting_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
