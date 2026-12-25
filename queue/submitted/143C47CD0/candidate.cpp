// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::InventoryState::InventoryState, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C47CD0
Blizzard::Telemetry::Fenway::Client::InventoryState::InventoryState(const InventoryState& from)
  : ::google::protobuf::Message() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:Blizzard.Telemetry.Fenway.Client.InventoryState)
}
