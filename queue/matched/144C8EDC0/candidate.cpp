// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::Rank::Swap, as protoc wrote it in leaderboard_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C8EDC0
void bgs::protocol::leaderboard::v1::client::Rank::Swap(Rank* other) {
  if (other != this) {
    std::swap(user_, other->user_);
    std::swap(leaderboard_id_, other->leaderboard_id_);
    std::swap(entity_id_, other->entity_id_);
    std::swap(battle_tag_, other->battle_tag_);
    std::swap(creation_time_ms_, other->creation_time_ms_);
    std::swap(position_, other->position_);
    std::swap(score_, other->score_);
    std::swap(payload_, other->payload_);
    std::swap(version_, other->version_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
