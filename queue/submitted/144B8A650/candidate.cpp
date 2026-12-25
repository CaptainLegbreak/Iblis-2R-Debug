// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::mutable_account_level_info, as protoc wrote it in account_types.pb.cc.
#define IBLIS_KEPT_AccountState_account_level_info
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/account_types.ltcg.h"

// 0x0000000144B8A650
::bgs::protocol::account::v1::AccountLevelInfo* bgs::protocol::account::v1::AccountState::mutable_account_level_info() {
  set_has_account_level_info();
  if (account_level_info_ == NULL) account_level_info_ = new ::bgs::protocol::account::v1::AccountLevelInfo;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.account.v1.AccountState.account_level_info)
  return account_level_info_;
}
