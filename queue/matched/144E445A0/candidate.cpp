// iblis: std:c++17
// bgs::protocol::connection::v1::BindRequest::MergePartialFromCodedStream, as protoc wrote it in connection_service.pb.cc.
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
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::connection::v1::BoundService>(io::CodedInputStream* input_arg, ::bgs::protocol::connection::v1::BoundService* value);   // 0x0000000144E4CF10

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E445A0
bool bgs::protocol::connection::v1::BindRequest::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.connection.v1.BindRequest)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // repeated fixed32 deprecated_imported_service_hash = 1 [packed = true, deprecated = true];
      case 1: {
        if (tag == 10) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, this->mutable_deprecated_imported_service_hash())));
        } else if (tag == 13) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 1, 10, input, this->mutable_deprecated_imported_service_hash())));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_deprecated_exported_service;
        break;
      }

      // repeated .bgs.protocol.connection.v1.BoundService deprecated_exported_service = 2 [deprecated = true];
      case 2: {
        if (tag == 18) {
         parse_deprecated_exported_service:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_deprecated_exported_service()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_deprecated_exported_service;
        if (input->ExpectTag(26)) goto parse_exported_service;
        break;
      }

      // repeated .bgs.protocol.connection.v1.BoundService exported_service = 3;
      case 3: {
        if (tag == 26) {
         parse_exported_service:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_exported_service()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_exported_service;
        if (input->ExpectTag(34)) goto parse_imported_service;
        break;
      }

      // repeated .bgs.protocol.connection.v1.BoundService imported_service = 4;
      case 4: {
        if (tag == 34) {
         parse_imported_service:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_imported_service()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_imported_service;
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.connection.v1.BindRequest)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.connection.v1.BindRequest)
  return false;
#undef DO_
}
