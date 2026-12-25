// iblis: std:c++17
// bgs::protocol::account::v1::AccountFieldOptions::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B52D00
void bgs::protocol::account::v1::AccountFieldOptions::MergeFrom(const AccountFieldOptions& from) {
#line 4693 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_all_fields()) {
      set_all_fields(from.all_fields());
    }
    if (from.has_field_account_level_info()) {
      set_field_account_level_info(from.field_account_level_info());
    }
    if (from.has_field_privacy_info()) {
      set_field_privacy_info(from.field_privacy_info());
    }
    if (from.has_field_parental_control_info()) {
      set_field_parental_control_info(from.field_parental_control_info());
    }
    if (from.has_field_game_level_info()) {
      set_field_game_level_info(from.field_game_level_info());
    }
    if (from.has_field_game_status()) {
      set_field_game_status(from.field_game_status());
    }
    if (from.has_field_game_accounts()) {
      set_field_game_accounts(from.field_game_accounts());
    }
    if (from.has_field_security_status()) {
      set_field_security_status(from.field_security_status());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
