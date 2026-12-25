// iblis: std:c++17
// bgs::protocol::channel::ChannelRoleSet::Swap, as protoc wrote it in channel_role_set.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D729B0
void bgs::protocol::channel::ChannelRoleSet::Swap(ChannelRoleSet* other) {
  if (other != this) {
    role_.Swap(&other->role_);
    default_role_.Swap(&other->default_role_);
    std::swap(name_, other->name_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
