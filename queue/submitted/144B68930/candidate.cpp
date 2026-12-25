// iblis: std:c++17
// bgs::protocol::account::v1::GameAccountState::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B68930
void bgs::protocol::account::v1::GameAccountState::MergeFrom(const GameAccountState& from) {
#line 13139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_game_level_info()) {
      mutable_game_level_info()->::bgs::protocol::account::v1::GameLevelInfo::MergeFrom(from.game_level_info());
    }
    if (from.has_game_time_info()) {
      mutable_game_time_info()->::bgs::protocol::account::v1::GameTimeInfo::MergeFrom(from.game_time_info());
    }
    if (from.has_game_status()) {
      mutable_game_status()->::bgs::protocol::account::v1::GameStatus::MergeFrom(from.game_status());
    }
    if (from.has_raf_info()) {
      mutable_raf_info()->::bgs::protocol::account::v1::RAFInfo::MergeFrom(from.raf_info());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
