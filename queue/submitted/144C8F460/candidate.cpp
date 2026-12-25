// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::Rank::Clear, as protoc wrote it in leaderboard_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C8F460
void bgs::protocol::leaderboard::v1::client::Rank::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<Rank*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(creation_time_ms_, position_);
    if (has_user()) {
      if (user_ != NULL) user_->::bgs::protocol::account::v2::Identity::Clear();
    }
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
    if (has_battle_tag()) {
      if (battle_tag_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        battle_tag_->clear();
      }
    }
    if (has_score()) {
      if (score_ != NULL) score_->::bgs::protocol::leaderboard::v1::client::Score::Clear();
    }
    if (has_payload()) {
      if (payload_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        payload_->clear();
      }
    }
  }
  version_ = GOOGLE_ULONGLONG(0);

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
