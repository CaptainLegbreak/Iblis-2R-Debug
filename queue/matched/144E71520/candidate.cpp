// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonRequest::MergePartialFromCodedStream, as protoc wrote it in authentication_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/authentication_service.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::authentication::v2::client::LogonOptions>(io::CodedInputStream* input_arg, ::bgs::protocol::authentication::v2::client::LogonOptions* value);   // 0x0000000144E748F0

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E71520
bool bgs::protocol::authentication::v2::client::LogonRequest::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.authentication.v2.client.LogonRequest)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 title_id = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &title_id_)));
          set_has_title_id();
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
        if (input->ExpectTag(32)) goto parse_application_version;
        break;
      }

      // optional uint32 application_version = 4;
      case 4: {
        if (tag == 32) {
         parse_application_version:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &application_version_)));
          set_has_application_version();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_logon_options;
        break;
      }

      // optional .bgs.protocol.authentication.v2.client.LogonOptions logon_options = 10;
      case 10: {
        if (tag == 82) {
         parse_logon_options:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_logon_options()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.authentication.v2.client.LogonRequest)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.authentication.v2.client.LogonRequest)
  return false;
#undef DO_
}
