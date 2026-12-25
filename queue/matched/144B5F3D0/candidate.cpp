// iblis: std:c++17
// bgs::protocol::account::v1::GameStatus::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5F3D0
void bgs::protocol::account::v1::GameStatus::Swap(GameStatus* other) {
  if (other != this) {
    std::swap(is_suspended_, other->is_suspended_);
    std::swap(is_banned_, other->is_banned_);
    std::swap(suspension_expires_, other->suspension_expires_);
    std::swap(program_, other->program_);
    std::swap(is_locked_, other->is_locked_);
    std::swap(is_bam_unlockable_, other->is_bam_unlockable_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
