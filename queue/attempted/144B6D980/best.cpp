// iblis: std:c++17
// bgs::protocol::account::v1::AccountInfo::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B6D980
void bgs::protocol::account::v1::AccountInfo::MergeFrom(const AccountInfo& from) {
#line 15488 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_email()) {
      set_email(from.email());
    }
    if (from.has_phone_number()) {
      set_phone_number(from.phone_number());
    }
    if (from.has_full_name()) {
      set_full_name(from.full_name());
    }
    if (from.has_birthdate()) {
      set_birthdate(from.birthdate());
    }
    if (from.has_country()) {
      set_country(from.country());
    }
    if (from.has_default_currency()) {
      set_default_currency(from.default_currency());
    }
    if (from.has_preferred_region()) {
      set_preferred_region(from.preferred_region());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_ratings_board_minimum_age()) {
      set_ratings_board_minimum_age(from.ratings_board_minimum_age());
    }
    if (from.has_has_parental_control()) {
      set_has_parental_control(from.has_parental_control());
    }
    if (from.has_is_email_verified()) {
      set_is_email_verified(from.is_email_verified());
    }
    if (from.has_is_sms_protected()) {
      set_is_sms_protected(from.is_sms_protected());
    }
    if (from.has_is_headless_account()) {
      set_is_headless_account(from.is_headless_account());
    }
    if (from.has_is_employee()) {
      set_is_employee(from.is_employee());
    }
    if (from.has_is_test_account()) {
      set_is_test_account(from.is_test_account());
    }
    if (from.has_privacy_setting()) {
      mutable_privacy_setting()->::bgs::protocol::account::v1::AccountPrivacySetting::MergeFrom(from.privacy_setting());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
