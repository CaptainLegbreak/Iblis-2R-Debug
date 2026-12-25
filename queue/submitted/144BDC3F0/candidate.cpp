// iblis: std:c++17
// bgs::protocol::session::v1::CreateSessionRequest::MergePartialFromCodedStream, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BDC3F0
bool bgs::protocol::session::v1::CreateSessionRequest::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.session.v1.CreateSessionRequest)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.account.v1.Identity identity = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_identity()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(21)) goto parse_platform;
        break;
      }

      // optional fixed32 platform = 2;
      case 2: {
        if (tag == 21) {
         parse_platform:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &platform_)));
          set_has_platform();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(29)) goto parse_locale;
        break;
      }

      // optional fixed32 locale = 3;
      case 3: {
        if (tag == 29) {
         parse_locale:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &locale_)));
          set_has_locale();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_client_address;
        break;
      }

      // optional string client_address = 4;
      case 4: {
        if (tag == 34) {
         parse_client_address:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_client_address()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->client_address().data(), this->client_address().length()));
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
        if (input->ExpectTag(58)) goto parse_session_key;
        break;
      }

      // optional bytes session_key = 7;
      case 7: {
        if (tag == 58) {
         parse_session_key:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_session_key()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_options;
        break;
      }

      // optional .bgs.protocol.session.v1.SessionOptions options = 8;
      case 8: {
        if (tag == 66) {
         parse_options:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_options()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_requires_mark_alive;
        break;
      }

      // optional bool requires_mark_alive = 9 [default = false];
      case 9: {
        if (tag == 72) {
         parse_requires_mark_alive:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &requires_mark_alive_)));
          set_has_requires_mark_alive();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_mac_address;
        break;
      }

      // optional string mac_address = 10;
      case 10: {
        if (tag == 82) {
         parse_mac_address:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_mac_address()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->mac_address().data(), this->mac_address().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(90)) goto parse_auth_platform;
        break;
      }

      // optional string auth_platform = 11;
      case 11: {
        if (tag == 90) {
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.session.v1.CreateSessionRequest)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.session.v1.CreateSessionRequest)
  return false;
#undef DO_
}
