// iblis: std:c++17
// bgs::protocol::InvitationParams::SerializeWithCachedSizes, as protoc wrote it in invitation_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/invitation_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/invitation_types.ltcg.h"

// 0x0000000144EBB000
void bgs::protocol::InvitationParams::SerializeWithCachedSizes(
    ::google::protobuf::io::CodedOutputStream* output) const {
  // @@protoc_insertion_point(serialize_start:bgs.protocol.InvitationParams)
  // optional string invitation_message = 1 [deprecated = true];
  if (has_invitation_message()) {
    ::google::protobuf::internal::WireFormatLite::WriteStringMaybeAliased(
      1, this->invitation_message(), output);
  }

  // optional uint64 expiration_time = 2;
  if (has_expiration_time()) {
    ::google::protobuf::internal::WireFormatLite::WriteUInt64(2, this->expiration_time(), output);
  }

  // Extension range [100, 10000)
  _extensions_.SerializeWithCachedSizes(
      100, 10000, output);

  if (!unknown_fields().empty()) {
    ::google::protobuf::internal::WireFormat::SerializeUnknownFields(
        unknown_fields(), output);
  }
  // @@protoc_insertion_point(serialize_end:bgs.protocol.InvitationParams)
}
