// iblis: std:c++17
// bgs::protocol::BGSMethodOptions::MergePartialFromCodedStream, as protoc wrote it in method_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/method_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/method_options.ltcg.h"

// 0x0000000144EF0520
bool bgs::protocol::BGSMethodOptions::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.BGSMethodOptions)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 id = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &id_)));
          set_has_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_client_identity_routing;
        break;
      }

      // optional .bgs.protocol.ClientIdentityRoutingType client_identity_routing = 2;
      case 2: {
        if (tag == 16) {
         parse_client_identity_routing:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::bgs::protocol::ClientIdentityRoutingType_IsValid(value)) {
            set_client_identity_routing(static_cast< ::bgs::protocol::ClientIdentityRoutingType >(value));
          } else {
            mutable_unknown_fields()->AddVarint(2, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_enable_fanout;
        break;
      }

      // optional bool enable_fanout = 3;
      case 3: {
        if (tag == 24) {
         parse_enable_fanout:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &enable_fanout_)));
          set_has_enable_fanout();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_legacy_fanout_replacement;
        break;
      }

      // optional string legacy_fanout_replacement = 4;
      case 4: {
        if (tag == 34) {
         parse_legacy_fanout_replacement:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_legacy_fanout_replacement()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->legacy_fanout_replacement().data(), this->legacy_fanout_replacement().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_forward_key;
        break;
      }

      // optional string forward_key = 5;
      case 5: {
        if (tag == 42) {
         parse_forward_key:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_forward_key()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->forward_key().data(), this->forward_key().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_idempotent;
        break;
      }

      // optional bool idempotent = 6;
      case 6: {
        if (tag == 48) {
         parse_idempotent:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &idempotent_)));
          set_has_idempotent();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_handle_destination_unreachable;
        break;
      }

      // optional bool handle_destination_unreachable = 7;
      case 7: {
        if (tag == 56) {
         parse_handle_destination_unreachable:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &handle_destination_unreachable_)));
          set_has_handle_destination_unreachable();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_custom_region_resolver;
        break;
      }

      // optional string custom_region_resolver = 8;
      case 8: {
        if (tag == 66) {
         parse_custom_region_resolver:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_custom_region_resolver()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->custom_region_resolver().data(), this->custom_region_resolver().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_explicit_region_routing;
        break;
      }

      // optional bool explicit_region_routing = 9;
      case 9: {
        if (tag == 72) {
         parse_explicit_region_routing:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &explicit_region_routing_)));
          set_has_explicit_region_routing();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_obsolete;
        break;
      }

      // optional bool obsolete = 10;
      case 10: {
        if (tag == 80) {
         parse_obsolete:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &obsolete_)));
          set_has_obsolete();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(88)) goto parse_client_register_type;
        break;
      }

      // optional .bgs.protocol.ClientRegisterMethodType client_register_type = 11;
      case 11: {
        if (tag == 88) {
         parse_client_register_type:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::bgs::protocol::ClientRegisterMethodType_IsValid(value)) {
            set_client_register_type(static_cast< ::bgs::protocol::ClientRegisterMethodType >(value));
          } else {
            mutable_unknown_fields()->AddVarint(11, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_forward_key_proto_file;
        break;
      }

      // optional string forward_key_proto_file = 12;
      case 12: {
        if (tag == 98) {
         parse_forward_key_proto_file:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_forward_key_proto_file()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->forward_key_proto_file().data(), this->forward_key_proto_file().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_forward_shard_name;
        break;
      }

      // optional string forward_shard_name = 13;
      case 13: {
        if (tag == 106) {
         parse_forward_shard_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_forward_shard_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->forward_shard_name().data(), this->forward_shard_name().length()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.BGSMethodOptions)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.BGSMethodOptions)
  return false;
#undef DO_
}
