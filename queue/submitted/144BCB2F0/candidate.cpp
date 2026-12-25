// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksResponse::MergeFrom, as protoc wrote it in leaderboard_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BD6D10 instance:GenericTypeHandler<bgs::protocol::leaderboard::v1::client::Rank>::New

// 0x0000000144BD6230 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::leaderboard::v1::client::Rank>::TypeHandler>

// 0x0000000144BCB2F0
void bgs::protocol::leaderboard::v1::client::GetRanksResponse::MergeFrom(const GetRanksResponse& from) {
#line 1032 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  ranks_.MergeFrom(from.ranks_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_total_count()) {
      set_total_count(from.total_count());
    }
    if (from.has_continuation()) {
      set_continuation(from.continuation());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
