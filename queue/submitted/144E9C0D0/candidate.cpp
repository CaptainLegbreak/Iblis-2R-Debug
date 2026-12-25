// iblis: std:c++17
// bgs::protocol::channel::v1::ListChannelsOptions::Swap, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E9C0D0
void bgs::protocol::channel::v1::ListChannelsOptions::Swap(ListChannelsOptions* other) {
  if (other != this) {
    std::swap(start_index_, other->start_index_);
    std::swap(max_results_, other->max_results_);
    std::swap(name_, other->name_);
    std::swap(program_, other->program_);
    std::swap(locale_, other->locale_);
    std::swap(capacity_full_, other->capacity_full_);
    std::swap(attribute_filter_, other->attribute_filter_);
    std::swap(channel_type_, other->channel_type_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
