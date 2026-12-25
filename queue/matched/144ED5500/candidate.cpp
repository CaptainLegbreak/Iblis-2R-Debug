// iblis: std:c++17
// bgs::protocol::Role::MergePartialFromCodedStream, as protoc wrote it in role_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/role_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/role_types.ltcg.h"

// 0x0000000144ED5500
bool bgs::protocol::Role::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.Role)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // required uint32 id = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &id_)));
          set_has_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_name;
        break;
      }

      // required string name = 2;
      case 2: {
        if (tag == 18) {
         parse_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->name().data(), this->name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_privilege;
        break;
      }

      // repeated string privilege = 3;
      case 3: {
        if (tag == 26) {
         parse_privilege:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->add_privilege()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->privilege(this->privilege_size() - 1).data(),
            this->privilege(this->privilege_size() - 1).length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_privilege;
        if (input->ExpectTag(34)) goto parse_assignable_role;
        break;
      }

      // repeated uint32 assignable_role = 4 [packed = true];
      case 4: {
        if (tag == 34) {
         parse_assignable_role:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, this->mutable_assignable_role())));
        } else if (tag == 32) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 1, 34, input, this->mutable_assignable_role())));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_required;
        break;
      }

      // optional bool required = 5;
      case 5: {
        if (tag == 40) {
         parse_required:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &required_)));
          set_has_required();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_unique;
        break;
      }

      // optional bool unique = 6;
      case 6: {
        if (tag == 48) {
         parse_unique:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &unique_)));
          set_has_unique();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_relegation_role;
        break;
      }

      // optional uint32 relegation_role = 7;
      case 7: {
        if (tag == 56) {
         parse_relegation_role:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &relegation_role_)));
          set_has_relegation_role();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_kickable_role;
        break;
      }

      // repeated uint32 kickable_role = 9 [packed = true];
      case 9: {
        if (tag == 74) {
         parse_kickable_role:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, this->mutable_kickable_role())));
        } else if (tag == 72) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 1, 74, input, this->mutable_kickable_role())));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_removable_role;
        break;
      }

      // repeated uint32 removable_role = 10 [packed = true];
      case 10: {
        if (tag == 82) {
         parse_removable_role:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, this->mutable_removable_role())));
        } else if (tag == 80) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 1, 82, input, this->mutable_removable_role())));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.Role)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.Role)
  return false;
#undef DO_
}
