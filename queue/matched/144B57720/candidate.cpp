// iblis: std:c++17
// bgs::protocol::account::v1::AccountLevelInfo::ByteSize, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B57720
int bgs::protocol::account::v1::AccountLevelInfo::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    // optional fixed32 default_currency = 4;
    if (has_default_currency()) {
      total_size += 1 + 4;
    }

    // optional string country = 5;
    if (has_country()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->country());
    }

    // optional uint32 preferred_region = 6;
    if (has_preferred_region()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->preferred_region());
    }

    // optional string full_name = 7;
    if (has_full_name()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->full_name());
    }

    // optional string battle_tag = 8;
    if (has_battle_tag()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->battle_tag());
    }

    // optional bool muted = 9;
    if (has_muted()) {
      total_size += 1 + 1;
    }

    // optional bool manual_review = 10;
    if (has_manual_review()) {
      total_size += 1 + 1;
    }

  }
  if (_has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    // optional bool account_paid_any = 11;
    if (has_account_paid_any()) {
      total_size += 1 + 1;
    }

    // optional .bgs.protocol.account.v1.IdentityVerificationStatus identity_check_status = 12;
    if (has_identity_check_status()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::EnumSize(this->identity_check_status());
    }

    // optional string email = 13;
    if (has_email()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->email());
    }

    // optional bool headless_account = 14;
    if (has_headless_account()) {
      total_size += 1 + 1;
    }

    // optional bool test_account = 15;
    if (has_test_account()) {
      total_size += 1 + 1;
    }

    // optional bool is_sms_protected = 17;
    if (has_is_sms_protected()) {
      total_size += 2 + 1;
    }

    // optional uint32 ratings_board_minimum_age = 18;
    if (has_ratings_board_minimum_age()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->ratings_board_minimum_age());
    }

    // optional string phone_number = 19;
    if (has_phone_number()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->phone_number());
    }

  }
  if (_has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    // optional string birthdate = 20;
    if (has_birthdate()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->birthdate());
    }

    // optional bool legal_country_feature_restrictions_applied = 21;
    if (has_legal_country_feature_restrictions_applied()) {
      total_size += 2 + 1;
    }

    // optional .bgs.protocol.account.v1.OptIns opt_ins = 22;
    if (has_opt_ins()) {
      total_size += 2 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->opt_ins());
    }

  }
  // repeated .bgs.protocol.account.v1.AccountLicense licenses = 3;
  total_size += 1 * this->licenses_size();
  for (int i = 0; i < this->licenses_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->licenses(i));
  }

  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
