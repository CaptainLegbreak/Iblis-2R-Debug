// bgs::protocol::leaderboard::v1::client::GetRanksByEntityIdsRequest::Clear, as protoc wrote it in leaderboard_service.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BD0980
void bgs::protocol::leaderboard::v1::client::GetRanksByEntityIdsRequest::Clear() {
  if (has_leaderboard_id()) {
    if (leaderboard_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
      leaderboard_id_->clear();
    }
  }
  entity_ids_.Clear();   // 0x0000000141626F90
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
