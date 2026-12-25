// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::InventoryState::SharedCtor, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C48940
void Blizzard::Telemetry::Fenway::Client::InventoryState::SharedCtor() {
  _cached_size_ = 0;
  gold_carried_ = GOOGLE_ULONGLONG(0);
  gold_bank_ = GOOGLE_ULONGLONG(0);
  charm_count_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
