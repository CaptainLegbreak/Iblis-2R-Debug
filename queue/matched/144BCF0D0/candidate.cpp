// bgs::protocol::leaderboard::v1::client::GetRanksByEntityRangeRequest::Clear, as protoc wrote it in leaderboard_service.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BCF0D0
void bgs::protocol::leaderboard::v1::client::GetRanksByEntityRangeRequest::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<GetRanksByEntityRangeRequest*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 15) {
    ZR_(ranks_above_, ranks_below_);
    if (has_leaderboard_id()) {
      if (leaderboard_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        leaderboard_id_->clear();
      }
    }
    if (has_entity_id()) {
      if (entity_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        entity_id_->clear();
      }
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
