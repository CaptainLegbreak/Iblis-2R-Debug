// iblis: std:c++17
// bgs::protocol::Variant::MergePartialFromCodedStream, as protoc wrote it in attribute_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/attribute_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BBBBB0
bool bgs::protocol::Variant::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.Variant)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional bool bool_value = 2;
      case 2: {
        if (tag == 16) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &bool_value_)));
          set_has_bool_value();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_int_value;
        break;
      }

      // optional int64 int_value = 3;
      case 3: {
        if (tag == 24) {
         parse_int_value:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int64, ::google::protobuf::internal::WireFormatLite::TYPE_INT64>(
                 input, &int_value_)));
          set_has_int_value();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(33)) goto parse_float_value;
        break;
      }

      // optional double float_value = 4;
      case 4: {
        if (tag == 33) {
         parse_float_value:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   double, ::google::protobuf::internal::WireFormatLite::TYPE_DOUBLE>(
                 input, &float_value_)));
          set_has_float_value();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_string_value;
        break;
      }

      // optional string string_value = 5;
      case 5: {
        if (tag == 42) {
         parse_string_value:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_string_value()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->string_value().data(), this->string_value().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_blob_value;
        break;
      }

      // optional bytes blob_value = 6;
      case 6: {
        if (tag == 50) {
         parse_blob_value:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_blob_value()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_message_value;
        break;
      }

      // optional bytes message_value = 7;
      case 7: {
        if (tag == 58) {
         parse_message_value:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_message_value()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_fourcc_value;
        break;
      }

      // optional string fourcc_value = 8;
      case 8: {
        if (tag == 66) {
         parse_fourcc_value:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_fourcc_value()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->fourcc_value().data(), this->fourcc_value().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_uint_value;
        break;
      }

      // optional uint64 uint_value = 9;
      case 9: {
        if (tag == 72) {
         parse_uint_value:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &uint_value_)));
          set_has_uint_value();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_entity_id_value;
        break;
      }

      // optional .bgs.protocol.EntityId entity_id_value = 10;
      case 10: {
        if (tag == 82) {
         parse_entity_id_value:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_entity_id_value()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.Variant)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.Variant)
  return false;
#undef DO_
}
