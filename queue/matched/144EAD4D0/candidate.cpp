// iblis: std:c++17
// bgs::protocol::session::v1::SessionOptions::SerializeWithCachedSizesToArray, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144EAD4D0
::google::protobuf::uint8* bgs::protocol::session::v1::SessionOptions::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.session.v1.SessionOptions)
  // optional bool billing = 1 [default = true];
  if (has_billing()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(1, this->billing(), target);
  }

  // optional bool presence = 2 [default = true];
  if (has_presence()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(2, this->presence(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.session.v1.SessionOptions)
  return target;
}
