// iblis: std:c++17
// bgs::protocol::block_list::v1::client::BlockedPlayer::MergeFrom, as protoc wrote it in block_list_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/block_list_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/block_list_types.ltcg.h"

// 0x0000000144CBD980
void bgs::protocol::block_list::v1::client::BlockedPlayer::MergeFrom(const BlockedPlayer& from) {
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_creation_time_us()) {
      set_creation_time_us(from.creation_time_us());
    }
    if (from.has_modified_time_us()) {
      set_modified_time_us(from.modified_time_us());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
