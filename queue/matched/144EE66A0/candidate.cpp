// iblis: std:c++17
// bgs::protocol::channel::v2::CreateChannelServerOptions::Swap, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.ltcg.h"

// 0x0000000144EE66A0
void bgs::protocol::channel::v2::CreateChannelServerOptions::Swap(CreateChannelServerOptions* other) {
  if (other != this) {
    std::swap(type_, other->type_);
    std::swap(name_, other->name_);
    std::swap(privacy_level_, other->privacy_level_);
    attribute_.Swap(&other->attribute_);
    member_.Swap(&other->member_);
    std::swap(collection_id_, other->collection_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
