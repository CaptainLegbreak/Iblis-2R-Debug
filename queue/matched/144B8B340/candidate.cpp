// iblis: std:c++17
// bgs::protocol::account::v1::IgrId::mutable_game_account, as protoc wrote it in account_types.pb.cc.
#define IBLIS_KEPT_IgrId_game_account
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/account_types.ltcg.h"

// 0x0000000144B8B340
::bgs::protocol::account::v1::GameAccountHandle* bgs::protocol::account::v1::IgrId::mutable_game_account() {
  if (!has_game_account()) {
    clear_type();
    set_has_game_account();
    type_.game_account_ = new ::bgs::protocol::account::v1::GameAccountHandle;
  }
  return type_.game_account_;
}
