// iblis: std:c++17
// bgs::protocol::account::v1::PlayScheduleRestriction::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5B740
void bgs::protocol::account::v1::PlayScheduleRestriction::Swap(PlayScheduleRestriction* other) {
  if (other != this) {
    play_schedule_.Swap(&other->play_schedule_);
    std::swap(timezone_, other->timezone_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
