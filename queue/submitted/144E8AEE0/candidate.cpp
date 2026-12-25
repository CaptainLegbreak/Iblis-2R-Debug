// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::MergePartialFromCodedStream, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::UnsignedIntRange>(io::CodedInputStream* input_arg, ::bgs::protocol::UnsignedIntRange* value);   // 0x0000000144E932F0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::SignedFieldRestriction>(io::CodedInputStream* input_arg, ::bgs::protocol::SignedFieldRestriction* value);   // 0x0000000144E92FB0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::UnsignedFieldRestriction>(io::CodedInputStream* input_arg, ::bgs::protocol::UnsignedFieldRestriction* value);   // 0x0000000144E93220
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::FloatFieldRestriction>(io::CodedInputStream* input_arg, ::bgs::protocol::FloatFieldRestriction* value);   // 0x0000000144E92C70
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::StringFieldRestriction>(io::CodedInputStream* input_arg, ::bgs::protocol::StringFieldRestriction* value);   // 0x0000000144E93150
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::EntityIdRestriction>(io::CodedInputStream* input_arg, ::bgs::protocol::EntityIdRestriction* value);   // 0x0000000144E92BA0

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E8AEE0
bool bgs::protocol::RepeatedFieldRestriction::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.RepeatedFieldRestriction)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.UnsignedIntRange size = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_size()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_unique;
        break;
      }

      // optional bool unique = 2;
      case 2: {
        if (tag == 16) {
         parse_unique:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &unique_)));
          set_has_unique();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_signed;
        break;
      }

      // optional .bgs.protocol.SignedFieldRestriction signed = 3;
      case 3: {
        if (tag == 26) {
         parse_signed:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_signed_()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_unsigned;
        break;
      }

      // optional .bgs.protocol.UnsignedFieldRestriction unsigned = 4;
      case 4: {
        if (tag == 34) {
         parse_unsigned:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_unsigned_()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_float;
        break;
      }

      // optional .bgs.protocol.FloatFieldRestriction float = 5;
      case 5: {
        if (tag == 42) {
         parse_float:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_float_()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_string;
        break;
      }

      // optional .bgs.protocol.StringFieldRestriction string = 6;
      case 6: {
        if (tag == 50) {
         parse_string:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_string()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_entity_id;
        break;
      }

      // optional .bgs.protocol.EntityIdRestriction entity_id = 7;
      case 7: {
        if (tag == 58) {
         parse_entity_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_entity_id()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_bytes;
        break;
      }

      // optional .bgs.protocol.StringFieldRestriction bytes = 8;
      case 8: {
        if (tag == 66) {
         parse_bytes:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_bytes()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.RepeatedFieldRestriction)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.RepeatedFieldRestriction)
  return false;
#undef DO_
}
