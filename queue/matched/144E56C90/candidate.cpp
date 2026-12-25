// iblis: std:c++17
// bgs::protocol::session::v2::client::RestoreOptions::MergePartialFromCodedStream, as protoc wrote it in session_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/session_types.ltcg.h"

// 0x0000000144E56C90
bool bgs::protocol::session::v2::client::RestoreOptions::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.session.v2.client.RestoreOptions)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string client_address = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_client_address()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->client_address().data(), this->client_address().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_mac_address;
        break;
      }

      // optional string mac_address = 2;
      case 2: {
        if (tag == 18) {
         parse_mac_address:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_mac_address()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->mac_address().data(), this->mac_address().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_platform;
        break;
      }

      // optional string platform = 3;
      case 3: {
        if (tag == 26) {
         parse_platform:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_platform()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->platform().data(), this->platform().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_locale;
        break;
      }

      // optional string locale = 4;
      case 4: {
        if (tag == 34) {
         parse_locale:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_locale()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->locale().data(), this->locale().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_application_version;
        break;
      }

      // optional int32 application_version = 5;
      case 5: {
        if (tag == 40) {
         parse_application_version:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &application_version_)));
          set_has_application_version();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_user_agent;
        break;
      }

      // optional string user_agent = 6;
      case 6: {
        if (tag == 50) {
         parse_user_agent:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_user_agent()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->user_agent().data(), this->user_agent().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_auth_platform;
        break;
      }

      // optional string auth_platform = 7;
      case 7: {
        if (tag == 58) {
         parse_auth_platform:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_auth_platform()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->auth_platform().data(), this->auth_platform().length()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.session.v2.client.RestoreOptions)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.session.v2.client.RestoreOptions)
  return false;
#undef DO_
}
