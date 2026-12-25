// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::Rank::MergeFrom, as protoc wrote it in leaderboard_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.ltcg.h"

// 0x0000000144C8F140
void bgs::protocol::leaderboard::v1::client::Rank::MergeFrom(const Rank& from) {
#line 954 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user()) {
      mutable_user()->::bgs::protocol::account::v2::Identity::MergeFrom(from.user());
    }
    if (from.has_leaderboard_id()) {
      set_leaderboard_id(from.leaderboard_id());
    }
    if (from.has_entity_id()) {
      set_entity_id(from.entity_id());
    }
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_creation_time_ms()) {
      set_creation_time_ms(from.creation_time_ms());
    }
    if (from.has_position()) {
      set_position(from.position());
    }
    if (from.has_score()) {
      mutable_score()->::bgs::protocol::leaderboard::v1::client::Score::MergeFrom(from.score());
    }
    if (from.has_payload()) {
      set_payload(from.payload());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_version()) {
      set_version(from.version());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
