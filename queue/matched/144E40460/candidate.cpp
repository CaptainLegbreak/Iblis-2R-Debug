// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectRequest::MergePartialFromCodedStream, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::connection::v1::BindRequest>(io::CodedInputStream* input_arg, ::bgs::protocol::connection::v1::BindRequest* value);   // 0x0000000144E4CD70
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::connection::v1::ClientSdkVersionInfo>(io::CodedInputStream* input_arg, ::bgs::protocol::connection::v1::ClientSdkVersionInfo* value);   // 0x0000000144E4CFE0

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E40460
bool bgs::protocol::connection::v1::ConnectRequest::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.connection.v1.ConnectRequest)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.ProcessId client_id = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_client_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_bind_request;
        break;
      }

      // optional .bgs.protocol.connection.v1.BindRequest bind_request = 2;
      case 2: {
        if (tag == 18) {
         parse_bind_request:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_bind_request()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_use_bindless_rpc;
        break;
      }

      // optional bool use_bindless_rpc = 3 [default = true];
      case 3: {
        if (tag == 24) {
         parse_use_bindless_rpc:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &use_bindless_rpc_)));
          set_has_use_bindless_rpc();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_metering_level;
        break;
      }

      // optional .bgs.protocol.connection.v1.MeteringLevel metering_level = 4;
      case 4: {
        if (tag == 32) {
         parse_metering_level:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::bgs::protocol::connection::v1::MeteringLevel_IsValid(value)) {
            set_metering_level(static_cast< ::bgs::protocol::connection::v1::MeteringLevel >(value));
          } else {
            mutable_unknown_fields()->AddVarint(4, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_client_sdk_info;
        break;
      }

      // optional .bgs.protocol.connection.v1.ClientSdkVersionInfo client_sdk_info = 5;
      case 5: {
        if (tag == 42) {
         parse_client_sdk_info:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_client_sdk_info()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.connection.v1.ConnectRequest)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.connection.v1.ConnectRequest)
  return false;
#undef DO_
}
