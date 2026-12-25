// iblis: std:c++17
// bgs::protocol::account::v1::AccountLevelInfo::MergePartialFromCodedStream, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B57AF0
bool bgs::protocol::account::v1::AccountLevelInfo::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.account.v1.AccountLevelInfo)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // repeated .bgs.protocol.account.v1.AccountLicense licenses = 3;
      case 3: {
        if (tag == 26) {
         parse_licenses:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_licenses()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_licenses;
        if (input->ExpectTag(37)) goto parse_default_currency;
        break;
      }

      // optional fixed32 default_currency = 4;
      case 4: {
        if (tag == 37) {
         parse_default_currency:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &default_currency_)));
          set_has_default_currency();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_country;
        break;
      }

      // optional string country = 5;
      case 5: {
        if (tag == 42) {
         parse_country:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_country()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->country().data(), this->country().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_preferred_region;
        break;
      }

      // optional uint32 preferred_region = 6;
      case 6: {
        if (tag == 48) {
         parse_preferred_region:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &preferred_region_)));
          set_has_preferred_region();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_full_name;
        break;
      }

      // optional string full_name = 7;
      case 7: {
        if (tag == 58) {
         parse_full_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_full_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->full_name().data(), this->full_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_battle_tag;
        break;
      }

      // optional string battle_tag = 8;
      case 8: {
        if (tag == 66) {
         parse_battle_tag:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_battle_tag()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->battle_tag().data(), this->battle_tag().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_muted;
        break;
      }

      // optional bool muted = 9;
      case 9: {
        if (tag == 72) {
         parse_muted:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &muted_)));
          set_has_muted();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_manual_review;
        break;
      }

      // optional bool manual_review = 10;
      case 10: {
        if (tag == 80) {
         parse_manual_review:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &manual_review_)));
          set_has_manual_review();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(88)) goto parse_account_paid_any;
        break;
      }

      // optional bool account_paid_any = 11;
      case 11: {
        if (tag == 88) {
         parse_account_paid_any:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &account_paid_any_)));
          set_has_account_paid_any();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(96)) goto parse_identity_check_status;
        break;
      }

      // optional .bgs.protocol.account.v1.IdentityVerificationStatus identity_check_status = 12;
      case 12: {
        if (tag == 96) {
         parse_identity_check_status:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::bgs::protocol::account::v1::IdentityVerificationStatus_IsValid(value)) {
            set_identity_check_status(static_cast< ::bgs::protocol::account::v1::IdentityVerificationStatus >(value));
          } else {
            mutable_unknown_fields()->AddVarint(12, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_email;
        break;
      }

      // optional string email = 13;
      case 13: {
        if (tag == 106) {
         parse_email:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_email()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->email().data(), this->email().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(112)) goto parse_headless_account;
        break;
      }

      // optional bool headless_account = 14;
      case 14: {
        if (tag == 112) {
         parse_headless_account:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &headless_account_)));
          set_has_headless_account();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(120)) goto parse_test_account;
        break;
      }

      // optional bool test_account = 15;
      case 15: {
        if (tag == 120) {
         parse_test_account:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &test_account_)));
          set_has_test_account();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(136)) goto parse_is_sms_protected;
        break;
      }

      // optional bool is_sms_protected = 17;
      case 17: {
        if (tag == 136) {
         parse_is_sms_protected:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_sms_protected_)));
          set_has_is_sms_protected();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(144)) goto parse_ratings_board_minimum_age;
        break;
      }

      // optional uint32 ratings_board_minimum_age = 18;
      case 18: {
        if (tag == 144) {
         parse_ratings_board_minimum_age:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &ratings_board_minimum_age_)));
          set_has_ratings_board_minimum_age();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(154)) goto parse_phone_number;
        break;
      }

      // optional string phone_number = 19;
      case 19: {
        if (tag == 154) {
         parse_phone_number:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_phone_number()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->phone_number().data(), this->phone_number().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(162)) goto parse_birthdate;
        break;
      }

      // optional string birthdate = 20;
      case 20: {
        if (tag == 162) {
         parse_birthdate:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_birthdate()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->birthdate().data(), this->birthdate().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(168)) goto parse_legal_country_feature_restrictions_applied;
        break;
      }

      // optional bool legal_country_feature_restrictions_applied = 21;
      case 21: {
        if (tag == 168) {
         parse_legal_country_feature_restrictions_applied:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &legal_country_feature_restrictions_applied_)));
          set_has_legal_country_feature_restrictions_applied();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(178)) goto parse_opt_ins;
        break;
      }

      // optional .bgs.protocol.account.v1.OptIns opt_ins = 22;
      case 22: {
        if (tag == 178) {
         parse_opt_ins:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_opt_ins()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectAtEnd()) goto success;
        break;
      }

      default: {
      handle_unusual:
        if (tag == 0 ||
            ::google::protobuf::internal::WireFormatLite::GetTagWireType(tag) ==
            ::google::protobuf::internal::WireFormatLite::WIRETYPE_END_GROUP) {
          goto success;
        }
        DO_(::google::protobuf::internal::WireFormat::SkipField(
              input, tag, mutable_unknown_fields()));
        break;
      }
    }
  }
success:
  // @@protoc_insertion_point(parse_success:bgs.protocol.account.v1.AccountLevelInfo)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.account.v1.AccountLevelInfo)
  return false;
#undef DO_
}
