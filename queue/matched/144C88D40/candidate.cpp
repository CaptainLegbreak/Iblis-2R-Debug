// iblis: std:c++17
// bgs::protocol::recent_players::v1::client::RecentPlayer::Swap, as protoc wrote it in recent_players_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C88D40
void bgs::protocol::recent_players::v1::client::RecentPlayer::Swap(RecentPlayer* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(program_, other->program_);
    attribute_.Swap(&other->attribute_);
    std::swap(creation_time_us_, other->creation_time_us_);
    std::swap(modified_time_us_, other->modified_time_us_);
    std::swap(counter_, other->counter_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
