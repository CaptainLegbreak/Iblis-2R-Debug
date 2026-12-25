// iblis: std:c++17
// bgs::protocol::account::v1::AccountInfo::MergePartialFromCodedStream, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B6E350
bool bgs::protocol::account::v1::AccountInfo::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.account.v1.AccountInfo)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string battle_tag = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_battle_tag()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->battle_tag().data(), this->battle_tag().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_email;
        break;
      }

      // optional string email = 2;
      case 2: {
        if (tag == 18) {
         parse_email:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_email()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->email().data(), this->email().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_phone_number;
        break;
      }

      // optional string phone_number = 3;
      case 3: {
        if (tag == 26) {
         parse_phone_number:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_phone_number()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->phone_number().data(), this->phone_number().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_full_name;
        break;
      }

      // optional string full_name = 4;
      case 4: {
        if (tag == 34) {
         parse_full_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_full_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->full_name().data(), this->full_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_birthdate;
        break;
      }

      // optional string birthdate = 5;
      case 5: {
        if (tag == 42) {
         parse_birthdate:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_birthdate()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->birthdate().data(), this->birthdate().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_country;
        break;
      }

      // optional string country = 6;
      case 6: {
        if (tag == 50) {
         parse_country:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_country()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->country().data(), this->country().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_default_currency;
        break;
      }

      // optional string default_currency = 7;
      case 7: {
        if (tag == 58) {
         parse_default_currency:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_default_currency()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->default_currency().data(), this->default_currency().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_preferred_region;
        break;
      }

      // optional uint32 preferred_region = 8;
      case 8: {
        if (tag == 64) {
         parse_preferred_region:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &preferred_region_)));
          set_has_preferred_region();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_ratings_board_minimum_age;
        break;
      }

      // optional uint32 ratings_board_minimum_age = 9;
      case 9: {
        if (tag == 72) {
         parse_ratings_board_minimum_age:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &ratings_board_minimum_age_)));
          set_has_ratings_board_minimum_age();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_has_parental_control;
        break;
      }

      // optional bool has_parental_control = 10;
      case 10: {
        if (tag == 80) {
         parse_has_parental_control:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &has_parental_control_)));
          set_has_has_parental_control();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(88)) goto parse_is_email_verified;
        break;
      }

      // optional bool is_email_verified = 11;
      case 11: {
        if (tag == 88) {
         parse_is_email_verified:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_email_verified_)));
          set_has_is_email_verified();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(96)) goto parse_is_sms_protected;
        break;
      }

      // optional bool is_sms_protected = 12;
      case 12: {
        if (tag == 96) {
         parse_is_sms_protected:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_sms_protected_)));
          set_has_is_sms_protected();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(104)) goto parse_is_headless_account;
        break;
      }

      // optional bool is_headless_account = 13;
      case 13: {
        if (tag == 104) {
         parse_is_headless_account:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_headless_account_)));
          set_has_is_headless_account();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(112)) goto parse_is_employee;
        break;
      }

      // optional bool is_employee = 14;
      case 14: {
        if (tag == 112) {
         parse_is_employee:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_employee_)));
          set_has_is_employee();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(120)) goto parse_is_test_account;
        break;
      }

      // optional bool is_test_account = 15;
      case 15: {
        if (tag == 120) {
         parse_is_test_account:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_test_account_)));
          set_has_is_test_account();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(130)) goto parse_privacy_setting;
        break;
      }

      // optional .bgs.protocol.account.v1.AccountPrivacySetting privacy_setting = 16;
      case 16: {
        if (tag == 130) {
         parse_privacy_setting:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_privacy_setting()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.account.v1.AccountInfo)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.account.v1.AccountInfo)
  return false;
#undef DO_
}
