// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::MergePartialFromCodedStream, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B66D50
bool bgs::protocol::account::v1::AccountState::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.account.v1.AccountState)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.account.v1.AccountLevelInfo account_level_info = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_account_level_info()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_privacy_info;
        break;
      }

      // optional .bgs.protocol.account.v1.PrivacyInfo privacy_info = 2;
      case 2: {
        if (tag == 18) {
         parse_privacy_info:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_privacy_info()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_parental_control_info;
        break;
      }

      // optional .bgs.protocol.account.v1.ParentalControlInfo parental_control_info = 3;
      case 3: {
        if (tag == 26) {
         parse_parental_control_info:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_parental_control_info()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_game_level_info;
        break;
      }

      // repeated .bgs.protocol.account.v1.GameLevelInfo game_level_info = 5;
      case 5: {
        if (tag == 42) {
         parse_game_level_info:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_game_level_info()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_game_level_info;
        if (input->ExpectTag(50)) goto parse_game_status;
        break;
      }

      // repeated .bgs.protocol.account.v1.GameStatus game_status = 6;
      case 6: {
        if (tag == 50) {
         parse_game_status:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_game_status()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_game_status;
        if (input->ExpectTag(58)) goto parse_game_accounts;
        break;
      }

      // repeated .bgs.protocol.account.v1.GameAccountList game_accounts = 7;
      case 7: {
        if (tag == 58) {
         parse_game_accounts:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_game_accounts()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_game_accounts;
        if (input->ExpectTag(66)) goto parse_security_status;
        break;
      }

      // optional .bgs.protocol.account.v1.SecurityStatus security_status = 8;
      case 8: {
        if (tag == 66) {
         parse_security_status:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_security_status()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_government_curfew;
        break;
      }

      // optional .bgs.protocol.account.v1.PlayScheduleRestriction government_curfew = 9;
      case 9: {
        if (tag == 74) {
         parse_government_curfew:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_government_curfew()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.account.v1.AccountState)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.account.v1.AccountState)
  return false;
#undef DO_
}
