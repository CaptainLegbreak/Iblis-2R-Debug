// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionConstraint::SerializeWithCachedSizesToArray, as protoc wrote it in session_types.pb.cc.
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/api/client/v2/session_types.ltcg.h"

// 0x0000000144E5A290
::google::protobuf::uint8* bgs::protocol::session::v2::client::SessionConstraint::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.session.v2.client.SessionConstraint)
  // optional bool parental_controls_active = 1;
  if (has_parental_controls_active()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(1, this->parental_controls_active(), target);
  }

  // optional uint64 next_pc_kick_time_ms = 2;
  if (has_next_pc_kick_time_ms()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(2, this->next_pc_kick_time_ms(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.session.v2.client.SessionConstraint)
  return target;
}
