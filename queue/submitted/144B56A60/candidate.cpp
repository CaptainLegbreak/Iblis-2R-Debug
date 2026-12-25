// iblis: std:c++17
// bgs::protocol::account::v1::AccountLevelInfo::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B56A60
void bgs::protocol::account::v1::AccountLevelInfo::Swap(AccountLevelInfo* other) {
  if (other != this) {
    licenses_.Swap(&other->licenses_);
    std::swap(default_currency_, other->default_currency_);
    std::swap(country_, other->country_);
    std::swap(preferred_region_, other->preferred_region_);
    std::swap(full_name_, other->full_name_);
    std::swap(battle_tag_, other->battle_tag_);
    std::swap(muted_, other->muted_);
    std::swap(manual_review_, other->manual_review_);
    std::swap(account_paid_any_, other->account_paid_any_);
    std::swap(identity_check_status_, other->identity_check_status_);
    std::swap(email_, other->email_);
    std::swap(headless_account_, other->headless_account_);
    std::swap(test_account_, other->test_account_);
    std::swap(is_sms_protected_, other->is_sms_protected_);
    std::swap(ratings_board_minimum_age_, other->ratings_board_minimum_age_);
    std::swap(phone_number_, other->phone_number_);
    std::swap(birthdate_, other->birthdate_);
    std::swap(legal_country_feature_restrictions_applied_, other->legal_country_feature_restrictions_applied_);
    std::swap(opt_ins_, other->opt_ins_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
