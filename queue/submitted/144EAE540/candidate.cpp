// iblis: std:c++17
// bgs::protocol::session::v1::SessionState::MergePartialFromCodedStream, as protoc wrote it in session_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/session_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameSessionLocation>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameSessionLocation* value);   // 0x0000000144B7FCB0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::IgrId>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::IgrId* value);   // 0x0000000144B7FF20

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144EAE540
bool bgs::protocol::session::v1::SessionState::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.session.v1.SessionState)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.account.v1.GameAccountHandle handle = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_handle()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_client_address;
        break;
      }

      // optional string client_address = 2;
      case 2: {
        if (tag == 18) {
         parse_client_address:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_client_address()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->client_address().data(), this->client_address().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_last_tick_time;
        break;
      }

      // optional uint64 last_tick_time = 3;
      case 3: {
        if (tag == 24) {
         parse_last_tick_time:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &last_tick_time_)));
          set_has_last_tick_time();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_create_time;
        break;
      }

      // optional uint64 create_time = 4;
      case 4: {
        if (tag == 32) {
         parse_create_time:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &create_time_)));
          set_has_create_time();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_parental_controls_active;
        break;
      }

      // optional bool parental_controls_active = 5;
      case 5: {
        if (tag == 40) {
         parse_parental_controls_active:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &parental_controls_active_)));
          set_has_parental_controls_active();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_location;
        break;
      }

      // optional .bgs.protocol.account.v1.GameSessionLocation location = 6;
      case 6: {
        if (tag == 50) {
         parse_location:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_location()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_using_igr_address;
        break;
      }

      // optional bool using_igr_address = 7;
      case 7: {
        if (tag == 56) {
         parse_using_igr_address:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &using_igr_address_)));
          set_has_using_igr_address();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_has_benefactor;
        break;
      }

      // optional bool has_benefactor = 8;
      case 8: {
        if (tag == 64) {
         parse_has_benefactor:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &has_benefactor_)));
          set_has_has_benefactor();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_igr_id;
        break;
      }

      // optional .bgs.protocol.account.v1.IgrId igr_id = 9;
      case 9: {
        if (tag == 74) {
         parse_igr_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_igr_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_deductible;
        break;
      }

      // optional bool deductible = 10;
      case 10: {
        if (tag == 80) {
         parse_deductible:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &deductible_)));
          set_has_deductible();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(88)) goto parse_expire_time_ms;
        break;
      }

      // optional uint64 expire_time_ms = 11;
      case 11: {
        if (tag == 88) {
         parse_expire_time_ms:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &expire_time_ms_)));
          set_has_expire_time_ms();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_mac_address;
        break;
      }

      // optional string mac_address = 12;
      case 12: {
        if (tag == 98) {
         parse_mac_address:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_mac_address()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->mac_address().data(), this->mac_address().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(104)) goto parse_igr_paid;
        break;
      }

      // optional bool igr_paid = 13;
      case 13: {
        if (tag == 104) {
         parse_igr_paid:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &igr_paid_)));
          set_has_igr_paid();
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.session.v1.SessionState)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.session.v1.SessionState)
  return false;
#undef DO_
}
