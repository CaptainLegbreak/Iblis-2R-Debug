// iblis: std:c++17
// bgs::protocol::account::v1::AccountFieldTags::MergePartialFromCodedStream, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B51240
bool bgs::protocol::account::v1::AccountFieldTags::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.account.v1.AccountFieldTags)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional fixed32 account_level_info_tag = 2;
      case 2: {
        if (tag == 21) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &account_level_info_tag_)));
          set_has_account_level_info_tag();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(29)) goto parse_privacy_info_tag;
        break;
      }

      // optional fixed32 privacy_info_tag = 3;
      case 3: {
        if (tag == 29) {
         parse_privacy_info_tag:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &privacy_info_tag_)));
          set_has_privacy_info_tag();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(37)) goto parse_parental_control_info_tag;
        break;
      }

      // optional fixed32 parental_control_info_tag = 4;
      case 4: {
        if (tag == 37) {
         parse_parental_control_info_tag:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &parental_control_info_tag_)));
          set_has_parental_control_info_tag();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_game_level_info_tags;
        break;
      }

      // repeated .bgs.protocol.account.v1.ProgramTag game_level_info_tags = 7;
      case 7: {
        if (tag == 58) {
         parse_game_level_info_tags:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_game_level_info_tags()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_game_level_info_tags;
        if (input->ExpectTag(74)) goto parse_game_status_tags;
        break;
      }

      // repeated .bgs.protocol.account.v1.ProgramTag game_status_tags = 9;
      case 9: {
        if (tag == 74) {
         parse_game_status_tags:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_game_status_tags()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_game_status_tags;
        if (input->ExpectTag(90)) goto parse_game_account_tags;
        break;
      }

      // repeated .bgs.protocol.account.v1.RegionTag game_account_tags = 11;
      case 11: {
        if (tag == 90) {
         parse_game_account_tags:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_game_account_tags()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(90)) goto parse_game_account_tags;
        if (input->ExpectTag(101)) goto parse_security_status_tag;
        break;
      }

      // optional fixed32 security_status_tag = 12;
      case 12: {
        if (tag == 101) {
         parse_security_status_tag:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &security_status_tag_)));
          set_has_security_status_tag();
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.account.v1.AccountFieldTags)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.account.v1.AccountFieldTags)
  return false;
#undef DO_
}
