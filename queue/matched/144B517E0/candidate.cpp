// iblis: std:c++17
// bgs::protocol::account::v1::AccountFieldTags::SerializeWithCachedSizesToArray, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B517E0
::google::protobuf::uint8* bgs::protocol::account::v1::AccountFieldTags::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.account.v1.AccountFieldTags)
  // optional fixed32 account_level_info_tag = 2;
  if (has_account_level_info_tag()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(2, this->account_level_info_tag(), target);
  }

  // optional fixed32 privacy_info_tag = 3;
  if (has_privacy_info_tag()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(3, this->privacy_info_tag(), target);
  }

  // optional fixed32 parental_control_info_tag = 4;
  if (has_parental_control_info_tag()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(4, this->parental_control_info_tag(), target);
  }

  // repeated .bgs.protocol.account.v1.ProgramTag game_level_info_tags = 7;
  for (int i = 0; i < this->game_level_info_tags_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        7, this->game_level_info_tags(i), target);
  }

  // repeated .bgs.protocol.account.v1.ProgramTag game_status_tags = 9;
  for (int i = 0; i < this->game_status_tags_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        9, this->game_status_tags(i), target);
  }

  // repeated .bgs.protocol.account.v1.RegionTag game_account_tags = 11;
  for (int i = 0; i < this->game_account_tags_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        11, this->game_account_tags(i), target);
  }

  // optional fixed32 security_status_tag = 12;
  if (has_security_status_tag()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(12, this->security_status_tag(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.account.v1.AccountFieldTags)
  return target;
}
