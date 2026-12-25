// iblis: std:c++17
// bgs::protocol::Invitation::SerializeWithCachedSizesToArray, as protoc wrote it in invitation_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/invitation_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/invitation_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::Identity>(int field_number_arg, const ::bgs::protocol::Identity& value, uint8* target);   // 0x0000000144EA8030

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144EBA070
::google::protobuf::uint8* bgs::protocol::Invitation::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.Invitation)
  // required fixed64 id = 1;
  if (has_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed64ToArray(1, this->id(), target);
  }

  // required .bgs.protocol.Identity inviter_identity = 2;
  if (has_inviter_identity()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        2, this->inviter_identity(), target);
  }

  // required .bgs.protocol.Identity invitee_identity = 3;
  if (has_invitee_identity()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        3, this->invitee_identity(), target);
  }

  // optional string inviter_name = 4;
  if (has_inviter_name()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        4, this->inviter_name(), target);
  }

  // optional string invitee_name = 5;
  if (has_invitee_name()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        5, this->invitee_name(), target);
  }

  // optional string invitation_message = 6;
  if (has_invitation_message()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        6, this->invitation_message(), target);
  }

  // optional uint64 creation_time = 7;
  if (has_creation_time()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(7, this->creation_time(), target);
  }

  // optional uint64 expiration_time = 8;
  if (has_expiration_time()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(8, this->expiration_time(), target);
  }

  // Extension range [100, 10000)
  target = _extensions_.SerializeWithCachedSizesToArray(
      100, 10000, target);

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.Invitation)
  return target;
}
