// iblis: std:c++17
// bgs::protocol::account::v1::AccountLevelInfo::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::account::v1::AccountLicense> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144B7E050
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144B56EF0
void bgs::protocol::account::v1::AccountLevelInfo::MergeFrom(const AccountLevelInfo& from) {
#line 6758 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  licenses_.MergeFrom(from.licenses_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_default_currency()) {
      set_default_currency(from.default_currency());
    }
    if (from.has_country()) {
      set_country(from.country());
    }
    if (from.has_preferred_region()) {
      set_preferred_region(from.preferred_region());
    }
    if (from.has_full_name()) {
      set_full_name(from.full_name());
    }
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_muted()) {
      set_muted(from.muted());
    }
    if (from.has_manual_review()) {
      set_manual_review(from.manual_review());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_account_paid_any()) {
      set_account_paid_any(from.account_paid_any());
    }
    if (from.has_identity_check_status()) {
      set_identity_check_status(from.identity_check_status());
    }
    if (from.has_email()) {
      set_email(from.email());
    }
    if (from.has_headless_account()) {
      set_headless_account(from.headless_account());
    }
    if (from.has_test_account()) {
      set_test_account(from.test_account());
    }
    if (from.has_is_sms_protected()) {
      set_is_sms_protected(from.is_sms_protected());
    }
    if (from.has_ratings_board_minimum_age()) {
      set_ratings_board_minimum_age(from.ratings_board_minimum_age());
    }
    if (from.has_phone_number()) {
      set_phone_number(from.phone_number());
    }
  }
  if (from._has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    if (from.has_birthdate()) {
      set_birthdate(from.birthdate());
    }
    if (from.has_legal_country_feature_restrictions_applied()) {
      set_legal_country_feature_restrictions_applied(from.legal_country_feature_restrictions_applied());
    }
    if (from.has_opt_ins()) {
      mutable_opt_ins()->::bgs::protocol::account::v1::OptIns::MergeFrom(from.opt_ins());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
