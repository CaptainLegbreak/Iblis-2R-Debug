// iblis: std:c++17
// bgs::protocol::account::v1::ParentalControlInfo::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5A300
void bgs::protocol::account::v1::ParentalControlInfo::Swap(ParentalControlInfo* other) {
  if (other != this) {
    std::swap(timezone_, other->timezone_);
    std::swap(minutes_per_day_, other->minutes_per_day_);
    std::swap(minutes_per_week_, other->minutes_per_week_);
    std::swap(can_receive_voice_, other->can_receive_voice_);
    std::swap(can_send_voice_, other->can_send_voice_);
    play_schedule_.Swap(&other->play_schedule_);
    std::swap(can_join_group_, other->can_join_group_);
    std::swap(can_use_profile_, other->can_use_profile_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
