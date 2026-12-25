// iblis: std:c++17
// bgs::protocol::channel::v2::Member::Swap, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B99D30
void bgs::protocol::channel::v2::Member::Swap(Member* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(battle_tag_, other->battle_tag_);
    std::swap(voice_id_, other->voice_id_);
    role_.Swap(&other->role_);
    attribute_.Swap(&other->attribute_);
    std::swap(account_id_, other->account_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
