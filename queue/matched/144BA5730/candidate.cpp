// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelSlot::Swap, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA5730
void bgs::protocol::channel::v2::ChannelSlot::Swap(ChannelSlot* other) {
  if (other != this) {
    std::swap(reserved_, other->reserved_);
    std::swap(rejoin_, other->rejoin_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
