// iblis: std:c++17
// bgs::protocol::BGSServiceOptions::MergePartialFromCodedStream, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF4510
bool bgs::protocol::BGSServiceOptions::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.BGSServiceOptions)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string descriptor_name = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_descriptor_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->descriptor_name().data(), this->descriptor_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_version;
        break;
      }

      // optional uint32 version = 4;
      case 4: {
        if (tag == 32) {
         parse_version:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &version_)));
          set_has_version();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_shard_name;
        break;
      }

      // optional string shard_name = 5;
      case 5: {
        if (tag == 42) {
         parse_shard_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_shard_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->shard_name().data(), this->shard_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_resolve_client_instance;
        break;
      }

      // optional bool resolve_client_instance = 6;
      case 6: {
        if (tag == 48) {
         parse_resolve_client_instance:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &resolve_client_instance_)));
          set_has_resolve_client_instance();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_type;
        break;
      }

      // optional .bgs.protocol.BGSServiceOptions.ServiceType type = 7;
      case 7: {
        if (tag == 56) {
         parse_type:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::bgs::protocol::BGSServiceOptions_ServiceType_IsValid(value)) {
            set_type(static_cast< ::bgs::protocol::BGSServiceOptions_ServiceType >(value));
          } else {
            mutable_unknown_fields()->AddVarint(7, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_api_type;
        break;
      }

      // optional string api_type = 8;
      case 8: {
        if (tag == 66) {
         parse_api_type:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_api_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->api_type().data(), this->api_type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_is_global;
        break;
      }

      // optional bool is_global = 9;
      case 9: {
        if (tag == 72) {
         parse_is_global:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_global_)));
          set_has_is_global();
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.BGSServiceOptions)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.BGSServiceOptions)
  return false;
#undef DO_
}
