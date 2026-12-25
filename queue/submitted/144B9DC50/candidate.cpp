// iblis: std:c++17
// bgs::protocol::channel::v2::FindChannelOptions::Swap, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B9DC50
void bgs::protocol::channel::v2::FindChannelOptions::Swap(FindChannelOptions* other) {
  if (other != this) {
    std::swap(type_, other->type_);
    std::swap(identity_, other->identity_);
    std::swap(locale_, other->locale_);
    search_attribute_.Swap(&other->search_attribute_);
    reservation_.Swap(&other->reservation_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
