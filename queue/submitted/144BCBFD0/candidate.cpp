// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksByPositionRequest::MergeFrom, as protoc wrote it in leaderboard_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B854C0 instance:RepeatedField<unsigned __int64>::Reserve

// 0x0000000144BCBFD0
void bgs::protocol::leaderboard::v1::client::GetRanksByPositionRequest::MergeFrom(const GetRanksByPositionRequest& from) {
#line 1332 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  positions_.MergeFrom(from.positions_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_leaderboard_id()) {
      set_leaderboard_id(from.leaderboard_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
