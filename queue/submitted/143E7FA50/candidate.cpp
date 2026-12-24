// Blizzard::Telemetry::Fenway::Client::CompletedRespec::mutable_inventory_state, as protoc wrote it in game_completed_respec.pb.h
#define IBLIS_KEPT_CompletedRespec_inventory_state
#include "game_completed_respec.pb.h"
#include "common_inventory_state.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143E7FA50
::Blizzard::Telemetry::Fenway::Client::InventoryState* Blizzard::Telemetry::Fenway::Client::CompletedRespec::mutable_inventory_state() {
  set_has_inventory_state();
  if (inventory_state_ == NULL) inventory_state_ = new ::Blizzard::Telemetry::Fenway::Client::InventoryState;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.CompletedRespec.inventory_state)
  return inventory_state_;
}
