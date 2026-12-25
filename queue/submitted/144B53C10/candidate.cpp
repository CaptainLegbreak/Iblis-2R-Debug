// iblis: std:c++17
// bgs::protocol::account::v1::GameAccountFieldOptions::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B53C10
void bgs::protocol::account::v1::GameAccountFieldOptions::Swap(GameAccountFieldOptions* other) {
  if (other != this) {
    std::swap(all_fields_, other->all_fields_);
    std::swap(field_game_level_info_, other->field_game_level_info_);
    std::swap(field_game_time_info_, other->field_game_time_info_);
    std::swap(field_game_status_, other->field_game_status_);
    std::swap(field_raf_info_, other->field_raf_info_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
