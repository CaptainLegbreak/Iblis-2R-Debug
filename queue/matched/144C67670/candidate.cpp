// iblis: std:c++17
// bgs::protocol::friends::v2::client::SentInvitation::Swap, as protoc wrote it in friends_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C67670
void bgs::protocol::friends::v2::client::SentInvitation::Swap(SentInvitation* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(target_name_, other->target_name_);
    std::swap(level_, other->level_);
    std::swap(program_, other->program_);
    attributes_.Swap(&other->attributes_);
    std::swap(creation_time_s_, other->creation_time_s_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
