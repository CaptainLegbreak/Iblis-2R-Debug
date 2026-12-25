// iblis: std:c++17
// bgs::protocol::RoleState::SerializeWithCachedSizes, as protoc wrote it in role_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/role_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144ED73E0
void bgs::protocol::RoleState::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:bgs.protocol.RoleState)
  // optional string name = 2;
  if (has_name()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      2, this->name(), output);
  }

  // repeated uint32 assignable_role = 4 [packed = true];
  if (this->assignable_role_size() > 0) {
    ::google::protobuf::internal::WireFormatLite::WriteTag(4, ::google::protobuf::internal::WireFormatLite::WIRETYPE_LENGTH_DELIMITED, output);
    output->WriteVarint32(_assignable_role_cached_byte_size_);
  }
  for (int i = 0; i < this->assignable_role_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32NoTag(
      this->assignable_role(i), output);
  }

  // optional bool required = 5;
  if (has_required()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(5, this->required(), output);
  }

  // optional bool unique = 6;
  if (has_unique()) {
    ::google::protobuf::internal::WireFormatLite::WriteBool(6, this->unique(), output);
  }

  // optional uint32 relegation_role = 7;
  if (has_relegation_role()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32(7, this->relegation_role(), output);
  }

  // repeated uint32 kickable_role = 9 [packed = true];
  if (this->kickable_role_size() > 0) {
    ::google::protobuf::internal::WireFormatLite::WriteTag(9, ::google::protobuf::internal::WireFormatLite::WIRETYPE_LENGTH_DELIMITED, output);
    output->WriteVarint32(_kickable_role_cached_byte_size_);
  }
  for (int i = 0; i < this->kickable_role_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32NoTag(
      this->kickable_role(i), output);
  }

  // repeated uint32 removable_role = 10 [packed = true];
  if (this->removable_role_size() > 0) {
    ::google::protobuf::internal::WireFormatLite::WriteTag(10, ::google::protobuf::internal::WireFormatLite::WIRETYPE_LENGTH_DELIMITED, output);
    output->WriteVarint32(_removable_role_cached_byte_size_);
  }
  for (int i = 0; i < this->removable_role_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32NoTag(
      this->removable_role(i), output);
  }

  // repeated uint32 mentionable_role = 11 [packed = true];
  if (this->mentionable_role_size() > 0) {
    ::google::protobuf::internal::WireFormatLite::WriteTag(11, ::google::protobuf::internal::WireFormatLite::WIRETYPE_LENGTH_DELIMITED, output);
    output->WriteVarint32(_mentionable_role_cached_byte_size_);
  }
  for (int i = 0; i < this->mentionable_role_size(); i++) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt32NoTag(
      this->mentionable_role(i), output);
  }

  if (!unknown_fields().empty()) {
    ::google::protobuf::internal::WireFormat::SerializeUnknownFields(
        unknown_fields(), output);
  }
  // @@protoc_insertion_point(serialize_end:bgs.protocol.RoleState)
}
