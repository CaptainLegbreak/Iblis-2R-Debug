// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::Item::Swap, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C46C90
void Blizzard::Telemetry::Fenway::Client::Item::Swap(Item* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(item_code_, other->item_code_);
    std::swap(quality_, other->quality_);
    std::swap(container_, other->container_);
    std::swap(equipped_slot_, other->equipped_slot_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
