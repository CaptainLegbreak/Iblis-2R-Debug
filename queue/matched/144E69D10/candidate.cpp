// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonOptions::MergePartialFromCodedStream, as protoc wrote it in authentication_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.ltcg.h"

// 0x0000000144E69D10
bool bgs::protocol::authentication::v2::client::LogonOptions::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.authentication.v2.client.LogonOptions)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional bytes auth_token = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_auth_token()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_user_agent;
        break;
      }

      // optional string user_agent = 2;
      case 2: {
        if (tag == 18) {
         parse_user_agent:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_user_agent()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->user_agent().data(), this->user_agent().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_device_id;
        break;
      }

      // optional string device_id = 3;
      case 3: {
        if (tag == 26) {
         parse_device_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_device_id()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->device_id().data(), this->device_id().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_email;
        break;
      }

      // optional string email = 10;
      case 10: {
        if (tag == 82) {
         parse_email:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_email()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->email().data(), this->email().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(90)) goto parse_phone_number;
        break;
      }

      // optional string phone_number = 11;
      case 11: {
        if (tag == 90) {
         parse_phone_number:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_phone_number()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->phone_number().data(), this->phone_number().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_auth_platform;
        break;
      }

      // optional string auth_platform = 12;
      case 12: {
        if (tag == 98) {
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.authentication.v2.client.LogonOptions)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.authentication.v2.client.LogonOptions)
  return false;
#undef DO_
}
