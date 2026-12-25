// iblis: std:c++17
// bgs::protocol::account::v1::GameSessionInfo::SerializeWithCachedSizesToArray, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B61DC0
::google::protobuf::uint8* bgs::protocol::account::v1::GameSessionInfo::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.account.v1.GameSessionInfo)
  // optional uint32 start_time = 3 [deprecated = true];
  if (has_start_time()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(3, this->start_time(), target);
  }

  // optional .bgs.protocol.account.v1.GameSessionLocation location = 4;
  if (has_location()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        4, this->location(), target);
  }

  // optional bool has_benefactor = 5;
  if (has_has_benefactor()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(5, this->has_benefactor(), target);
  }

  // optional bool is_using_igr = 6;
  if (has_is_using_igr()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(6, this->is_using_igr(), target);
  }

  // optional bool parental_controls_active = 7;
  if (has_parental_controls_active()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(7, this->parental_controls_active(), target);
  }

  // optional uint64 start_time_sec = 8;
  if (has_start_time_sec()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(8, this->start_time_sec(), target);
  }

  // optional .bgs.protocol.account.v1.IgrId igr_id = 9;
  if (has_igr_id()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        9, this->igr_id(), target);
  }

  // optional fixed32 platform_id = 10;
  if (has_platform_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(10, this->platform_id(), target);
  }

  // optional bool igr_paid = 11;
  if (has_igr_paid()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(11, this->igr_paid(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.account.v1.GameSessionInfo)
  return target;
}
