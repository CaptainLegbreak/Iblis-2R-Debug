// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::ByteSize, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B66AC0
int bgs::protocol::account::v1::AccountState::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional .bgs.protocol.account.v1.AccountLevelInfo account_level_info = 1;
    if (has_account_level_info()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->account_level_info());
    }

    // optional .bgs.protocol.account.v1.PrivacyInfo privacy_info = 2;
    if (has_privacy_info()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->privacy_info());
    }

    // optional .bgs.protocol.account.v1.ParentalControlInfo parental_control_info = 3;
    if (has_parental_control_info()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->parental_control_info());
    }

    // optional .bgs.protocol.account.v1.SecurityStatus security_status = 8;
    if (has_security_status()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->security_status());
    }

    // optional .bgs.protocol.account.v1.PlayScheduleRestriction government_curfew = 9;
    if (has_government_curfew()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->government_curfew());
    }

  }
  // repeated .bgs.protocol.account.v1.GameLevelInfo game_level_info = 5;
  total_size += 1 * this->game_level_info_size();
  for (int i = 0; i < this->game_level_info_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->game_level_info(i));
  }

  // repeated .bgs.protocol.account.v1.GameStatus game_status = 6;
  total_size += 1 * this->game_status_size();
  for (int i = 0; i < this->game_status_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->game_status(i));
  }

  // repeated .bgs.protocol.account.v1.GameAccountList game_accounts = 7;
  total_size += 1 * this->game_accounts_size();
  for (int i = 0; i < this->game_accounts_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->game_accounts(i));
  }

  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
