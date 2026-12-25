// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationTarget::MergePartialFromCodedStream, as protoc wrote it in friends_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C62AD0
bool bgs::protocol::friends::v2::client::SendInvitationTarget::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.friends.v2.client.SendInvitationTarget)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string name = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->name().data(), this->name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_account_id;
        break;
      }

      // optional uint64 account_id = 10;
      case 10: {
        if (tag == 80) {
         parse_account_id:
          clear_type();
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &type_.account_id_)));
          set_has_account_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(90)) goto parse_email;
        break;
      }

      // optional string email = 11;
      case 11: {
        if (tag == 90) {
         parse_email:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_email()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->email().data(), this->email().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_battle_tag;
        break;
      }

      // optional string battle_tag = 12;
      case 12: {
        if (tag == 98) {
         parse_battle_tag:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_battle_tag()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->battle_tag().data(), this->battle_tag().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_phone_number;
        break;
      }

      // optional string phone_number = 13;
      case 13: {
        if (tag == 106) {
         parse_phone_number:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_phone_number()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->phone_number().data(), this->phone_number().length()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.friends.v2.client.SendInvitationTarget)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.friends.v2.client.SendInvitationTarget)
  return false;
#undef DO_
}
