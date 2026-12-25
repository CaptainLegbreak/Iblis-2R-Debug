// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::IsInitialized, as protoc wrote it in account_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B66A30
bool bgs::protocol::account::v1::AccountState::IsInitialized() const {

  if (has_account_level_info()) {
    if (!this->account_level_info().IsInitialized()) return false;
  }
  if (!::google::protobuf::internal::AllAreInitialized(this->game_level_info())) return false;
  if (!::google::protobuf::internal::AllAreInitialized(this->game_accounts())) return false;
  return true;
}
