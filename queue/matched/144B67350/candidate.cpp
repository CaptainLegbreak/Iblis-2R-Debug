// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::SerializeWithCachedSizesToArray, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B67350
::google::protobuf::uint8* bgs::protocol::account::v1::AccountState::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.account.v1.AccountState)
  // optional .bgs.protocol.account.v1.AccountLevelInfo account_level_info = 1;
  if (has_account_level_info()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        1, this->account_level_info(), target);
  }

  // optional .bgs.protocol.account.v1.PrivacyInfo privacy_info = 2;
  if (has_privacy_info()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        2, this->privacy_info(), target);
  }

  // optional .bgs.protocol.account.v1.ParentalControlInfo parental_control_info = 3;
  if (has_parental_control_info()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        3, this->parental_control_info(), target);
  }

  // repeated .bgs.protocol.account.v1.GameLevelInfo game_level_info = 5;
  for (int i = 0; i < this->game_level_info_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        5, this->game_level_info(i), target);
  }

  // repeated .bgs.protocol.account.v1.GameStatus game_status = 6;
  for (int i = 0; i < this->game_status_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        6, this->game_status(i), target);
  }

  // repeated .bgs.protocol.account.v1.GameAccountList game_accounts = 7;
  for (int i = 0; i < this->game_accounts_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        7, this->game_accounts(i), target);
  }

  // optional .bgs.protocol.account.v1.SecurityStatus security_status = 8;
  if (has_security_status()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        8, this->security_status(), target);
  }

  // optional .bgs.protocol.account.v1.PlayScheduleRestriction government_curfew = 9;
  if (has_government_curfew()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        9, this->government_curfew(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.account.v1.AccountState)
  return target;
}
