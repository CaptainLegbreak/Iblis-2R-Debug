// iblis: std:c++17
// bgs::protocol::account::v1::GameAccountFieldTags::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B51C60
void bgs::protocol::account::v1::GameAccountFieldTags::Swap(GameAccountFieldTags* other) {
  if (other != this) {
    std::swap(game_level_info_tag_, other->game_level_info_tag_);
    std::swap(game_time_info_tag_, other->game_time_info_tag_);
    std::swap(game_status_tag_, other->game_status_tag_);
    std::swap(raf_info_tag_, other->raf_info_tag_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
