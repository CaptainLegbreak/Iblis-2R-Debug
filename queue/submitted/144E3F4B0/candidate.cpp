// iblis: std:c++17
// bgs::protocol::connection::v1::ClientSdkVersionInfo::MergePartialFromCodedStream, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144E3F4B0
bool bgs::protocol::connection::v1::ClientSdkVersionInfo::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.connection.v1.ClientSdkVersionInfo)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string sdk_name = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_sdk_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->sdk_name().data(), this->sdk_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_sdk_version;
        break;
      }

      // optional .bgs.protocol.SemanticVersion sdk_version = 2;
      case 2: {
        if (tag == 18) {
         parse_sdk_version:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_sdk_version()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_protocol_version;
        break;
      }

      // optional .bgs.protocol.SemanticVersion protocol_version = 3;
      case 3: {
        if (tag == 26) {
         parse_protocol_version:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_protocol_version()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.connection.v1.ClientSdkVersionInfo)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.connection.v1.ClientSdkVersionInfo)
  return false;
#undef DO_
}
