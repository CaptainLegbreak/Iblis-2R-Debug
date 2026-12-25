// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksByClubIdResponse::Swap, as protoc wrote it in leaderboard_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BD28B0
void bgs::protocol::leaderboard::v1::client::GetRanksByClubIdResponse::Swap(GetRanksByClubIdResponse* other) {
  if (other != this) {
    ranks_.Swap(&other->ranks_);
    std::swap(continuation_, other->continuation_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
