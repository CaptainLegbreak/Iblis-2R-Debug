// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksByEntityRangeResponse::MergeFrom, as protoc wrote it in leaderboard_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BD6D10 instance:GenericTypeHandler<bgs::protocol::leaderboard::v1::client::Rank>::New

// 0x0000000144BD6230 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::leaderboard::v1::client::Rank>::TypeHandler>

// 0x0000000144BCFE20
void bgs::protocol::leaderboard::v1::client::GetRanksByEntityRangeResponse::MergeFrom(const GetRanksByEntityRangeResponse& from) {
#line 2738 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  ranks_.MergeFrom(from.ranks_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
