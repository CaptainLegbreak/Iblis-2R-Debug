// iblis: std:c++17
// bgs::protocol::account::v1::SecurityStatus::SerializeWithCachedSizesToArray, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B65DB0
::google::protobuf::uint8* bgs::protocol::account::v1::SecurityStatus::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.account.v1.SecurityStatus)
  // optional bool sms_protect_enabled = 1;
  if (has_sms_protect_enabled()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(1, this->sms_protect_enabled(), target);
  }

  // optional bool email_verified = 2;
  if (has_email_verified()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(2, this->email_verified(), target);
  }

  // optional bool authenticator_enabled = 3;
  if (has_authenticator_enabled()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(3, this->authenticator_enabled(), target);
  }

  // optional bool sqa_enabled = 4;
  if (has_sqa_enabled()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(4, this->sqa_enabled(), target);
  }

  // optional bool authenticator_required = 5;
  if (has_authenticator_required()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(5, this->authenticator_required(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.account.v1.SecurityStatus)
  return target;
}
