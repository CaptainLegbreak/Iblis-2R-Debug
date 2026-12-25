// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonRecord::MergePartialFromCodedStream, as protoc wrote it in authentication_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v2::GameAccountHandle>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v2::GameAccountHandle* value);   // 0x0000000144E61760

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E6B220
bool bgs::protocol::authentication::v2::client::LogonRecord::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.authentication.v2.client.LogonRecord)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint64 account_id = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &account_id_)));
          set_has_account_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_game_account;
        break;
      }

      // repeated .bgs.protocol.account.v2.GameAccountHandle game_account = 2;
      case 2: {
        if (tag == 18) {
         parse_game_account:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_game_account()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_game_account;
        if (input->ExpectTag(26)) goto parse_battle_tag;
        break;
      }

      // optional string battle_tag = 3;
      case 3: {
        if (tag == 26) {
         parse_battle_tag:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_battle_tag()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->battle_tag().data(), this->battle_tag().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_geoip_country;
        break;
      }

      // optional string geoip_country = 4;
      case 4: {
        if (tag == 34) {
         parse_geoip_country:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_geoip_country()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->geoip_country().data(), this->geoip_country().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_session_key;
        break;
      }

      // optional bytes session_key = 5;
      case 5: {
        if (tag == 42) {
         parse_session_key:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_session_key()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_employee_only_mode;
        break;
      }

      // optional bool employee_only_mode = 6;
      case 6: {
        if (tag == 48) {
         parse_employee_only_mode:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &employee_only_mode_)));
          set_has_employee_only_mode();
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.authentication.v2.client.LogonRecord)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.authentication.v2.client.LogonRecord)
  return false;
#undef DO_
}
