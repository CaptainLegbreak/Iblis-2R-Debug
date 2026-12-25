// iblis: std:c++17
// bgs::protocol::Invitation::MergePartialFromCodedStream, as protoc wrote it in invitation_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/invitation_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/invitation_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::Identity>(io::CodedInputStream* input_arg, ::bgs::protocol::Identity* value);   // 0x0000000144EA7AD0

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144EB98D0
bool bgs::protocol::Invitation::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.Invitation)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // required fixed64 id = 1;
      case 1: {
        if (tag == 9) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED64>(
                 input, &id_)));
          set_has_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_inviter_identity;
        break;
      }

      // required .bgs.protocol.Identity inviter_identity = 2;
      case 2: {
        if (tag == 18) {
         parse_inviter_identity:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_inviter_identity()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_invitee_identity;
        break;
      }

      // required .bgs.protocol.Identity invitee_identity = 3;
      case 3: {
        if (tag == 26) {
         parse_invitee_identity:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_invitee_identity()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_inviter_name;
        break;
      }

      // optional string inviter_name = 4;
      case 4: {
        if (tag == 34) {
         parse_inviter_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_inviter_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->inviter_name().data(), this->inviter_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_invitee_name;
        break;
      }

      // optional string invitee_name = 5;
      case 5: {
        if (tag == 42) {
         parse_invitee_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_invitee_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->invitee_name().data(), this->invitee_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_invitation_message;
        break;
      }

      // optional string invitation_message = 6;
      case 6: {
        if (tag == 50) {
         parse_invitation_message:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_invitation_message()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->invitation_message().data(), this->invitation_message().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_creation_time;
        break;
      }

      // optional uint64 creation_time = 7;
      case 7: {
        if (tag == 56) {
         parse_creation_time:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &creation_time_)));
          set_has_creation_time();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_expiration_time;
        break;
      }

      // optional uint64 expiration_time = 8;
      case 8: {
        if (tag == 64) {
         parse_expiration_time:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &expiration_time_)));
          set_has_expiration_time();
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
        if ((800u <= tag && tag < 80000u)) {
          DO_(_extensions_.ParseField(tag, input, default_instance_,
                                      mutable_unknown_fields()));
          continue;
        }
        DO_(::google::protobuf::internal::WireFormat::SkipField(
              input, tag, mutable_unknown_fields()));
        break;
      }
    }
  }
success:
  // @@protoc_insertion_point(parse_success:bgs.protocol.Invitation)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.Invitation)
  return false;
#undef DO_
}
