// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksByEntityRangeRequest::MergeFrom, as protoc wrote it in leaderboard_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BCEEF0
void bgs::protocol::leaderboard::v1::client::GetRanksByEntityRangeRequest::MergeFrom(const GetRanksByEntityRangeRequest& from) {
#line 2503 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_leaderboard_id()) {
      set_leaderboard_id(from.leaderboard_id());
    }
    if (from.has_entity_id()) {
      set_entity_id(from.entity_id());
    }
    if (from.has_ranks_above()) {
      set_ranks_above(from.ranks_above());
    }
    if (from.has_ranks_below()) {
      set_ranks_below(from.ranks_below());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
