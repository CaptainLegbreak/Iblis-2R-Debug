// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::Item::MergeFrom, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C46FB0
void Blizzard::Telemetry::Fenway::Client::Item::MergeFrom(const Item& from) {
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_inventory_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_item_code()) {
      set_item_code(from.item_code());
    }
    if (from.has_quality()) {
      set_quality(from.quality());
    }
    if (from.has_container()) {
      set_container(from.container());
    }
    if (from.has_equipped_slot()) {
      set_equipped_slot(from.equipped_slot());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
