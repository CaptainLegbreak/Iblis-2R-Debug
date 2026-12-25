// iblis: std:c++17
// bgs::protocol::channel::v1::ChannelState::Swap, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144E9F130
void bgs::protocol::channel::v1::ChannelState::Swap(ChannelState* other) {
  if (other != this) {
    std::swap(max_members_, other->max_members_);
    std::swap(min_members_, other->min_members_);
    attribute_.Swap(&other->attribute_);
    invitation_.Swap(&other->invitation_);
    std::swap(reason_, other->reason_);
    std::swap(privacy_level_, other->privacy_level_);
    std::swap(name_, other->name_);
    std::swap(channel_type_, other->channel_type_);
    std::swap(program_, other->program_);
    std::swap(subscribe_to_presence_, other->subscribe_to_presence_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
    _extensions_.Swap(&other->_extensions_);
  }
}
