// iblis: std:c++17
// bgs::protocol::channel::v2::Channel::Swap, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA19E0
void bgs::protocol::channel::v2::Channel::Swap(Channel* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(type_, other->type_);
    std::swap(name_, other->name_);
    std::swap(privacy_level_, other->privacy_level_);
    attribute_.Swap(&other->attribute_);
    member_.Swap(&other->member_);
    invitation_.Swap(&other->invitation_);
    std::swap(role_set_, other->role_set_);
    std::swap(state_type_, other->state_type_);
    std::swap(_oneof_case_[0], other->_oneof_case_[0]);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
