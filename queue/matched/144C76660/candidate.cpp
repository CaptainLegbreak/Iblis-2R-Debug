// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonRequest::MergePartialFromCodedStream, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C76660
bool bgs::protocol::authentication::v1::LogonRequest::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.authentication.v1.LogonRequest)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string program = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_program()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->program().data(), this->program().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_platform;
        break;
      }

      // optional string platform = 2;
      case 2: {
        if (tag == 18) {
         parse_platform:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_platform()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->platform().data(), this->platform().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_locale;
        break;
      }

      // optional string locale = 3;
      case 3: {
        if (tag == 26) {
         parse_locale:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_locale()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->locale().data(), this->locale().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_email;
        break;
      }

      // optional string email = 4;
      case 4: {
        if (tag == 34) {
         parse_email:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_email()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->email().data(), this->email().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_version;
        break;
      }

      // optional string version = 5;
      case 5: {
        if (tag == 42) {
         parse_version:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_version()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->version().data(), this->version().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_application_version;
        break;
      }

      // optional int32 application_version = 6;
      case 6: {
        if (tag == 48) {
         parse_application_version:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &application_version_)));
          set_has_application_version();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_public_computer;
        break;
      }

      // optional bool public_computer = 7;
      case 7: {
        if (tag == 56) {
         parse_public_computer:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &public_computer_)));
          set_has_public_computer();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_allow_logon_queue_notifications;
        break;
      }

      // optional bool allow_logon_queue_notifications = 10 [default = false];
      case 10: {
        if (tag == 80) {
         parse_allow_logon_queue_notifications:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &allow_logon_queue_notifications_)));
          set_has_allow_logon_queue_notifications();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_cached_web_credentials;
        break;
      }

      // optional bytes cached_web_credentials = 12;
      case 12: {
        if (tag == 98) {
         parse_cached_web_credentials:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_cached_web_credentials()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(114)) goto parse_user_agent;
        break;
      }

      // optional string user_agent = 14;
      case 14: {
        if (tag == 114) {
         parse_user_agent:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_user_agent()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->user_agent().data(), this->user_agent().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(122)) goto parse_device_id;
        break;
      }

      // optional string device_id = 15;
      case 15: {
        if (tag == 122) {
         parse_device_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_device_id()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->device_id().data(), this->device_id().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(130)) goto parse_phone_number;
        break;
      }

      // optional string phone_number = 16;
      case 16: {
        if (tag == 130) {
         parse_phone_number:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_phone_number()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->phone_number().data(), this->phone_number().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(138)) goto parse_auth_platform;
        break;
      }

      // optional string auth_platform = 17;
      case 17: {
        if (tag == 138) {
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.authentication.v1.LogonRequest)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.authentication.v1.LogonRequest)
  return false;
#undef DO_
}
