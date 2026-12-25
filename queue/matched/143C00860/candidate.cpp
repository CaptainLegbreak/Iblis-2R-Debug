// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::Swap, as protoc wrote it in item_transmogrified.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_transmogrified.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C00860
void Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::Swap(ItemTransmogrified* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    std::swap(game_context_, other->game_context_);
    input_items_.Swap(&other->input_items_);
    std::swap(output_item_, other->output_item_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
