// iblis: std:c++17
// bgs::protocol::account::v1::GameAccountFieldTags::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B51F60
void bgs::protocol::account::v1::GameAccountFieldTags::MergeFrom(const GameAccountFieldTags& from) {
#line 4221 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_game_level_info_tag()) {
      set_game_level_info_tag(from.game_level_info_tag());
    }
    if (from.has_game_time_info_tag()) {
      set_game_time_info_tag(from.game_time_info_tag());
    }
    if (from.has_game_status_tag()) {
      set_game_status_tag(from.game_status_tag());
    }
    if (from.has_raf_info_tag()) {
      set_raf_info_tag(from.raf_info_tag());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
