// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::InventoryState::Swap, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C47DA0
void Blizzard::Telemetry::Fenway::Client::InventoryState::Swap(InventoryState* other) {
  if (other != this) {
    items_.Swap(&other->items_);
    std::swap(gold_carried_, other->gold_carried_);
    std::swap(gold_bank_, other->gold_bank_);
    std::swap(charm_count_, other->charm_count_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
