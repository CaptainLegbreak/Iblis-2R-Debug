// iblis: std:c++17
// bgs::protocol::account::v1::GameAccountFieldOptions::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B53F30
void bgs::protocol::account::v1::GameAccountFieldOptions::MergeFrom(const GameAccountFieldOptions& from) {
#line 5085 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_all_fields()) {
      set_all_fields(from.all_fields());
    }
    if (from.has_field_game_level_info()) {
      set_field_game_level_info(from.field_game_level_info());
    }
    if (from.has_field_game_time_info()) {
      set_field_game_time_info(from.field_game_time_info());
    }
    if (from.has_field_game_status()) {
      set_field_game_status(from.field_game_status());
    }
    if (from.has_field_raf_info()) {
      set_field_raf_info(from.field_raf_info());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
