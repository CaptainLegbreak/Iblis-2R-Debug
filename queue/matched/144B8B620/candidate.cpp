// iblis: std:c++17
// bgs::protocol::account::v1::GameAccountState::mutable_game_level_info, as protoc wrote it in account_types.pb.cc.
#define IBLIS_KEPT_GameAccountState_game_level_info
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/account_types.ltcg.h"

// 0x0000000144B8B620
::bgs::protocol::account::v1::GameLevelInfo* bgs::protocol::account::v1::GameAccountState::mutable_game_level_info() {
  set_has_game_level_info();
  if (game_level_info_ == NULL) game_level_info_ = new ::bgs::protocol::account::v1::GameLevelInfo;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.account.v1.GameAccountState.game_level_info)
  return game_level_info_;
}
