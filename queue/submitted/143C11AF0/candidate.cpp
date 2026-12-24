// Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_inventory_state, as protoc wrote it in game_boss_killed.pb.h
#define IBLIS_KEPT_BossKilled_inventory_state
#include "game_boss_killed.pb.h"
#include "common_inventory_state.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C11AF0
::Blizzard::Telemetry::Fenway::Client::InventoryState* Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_inventory_state() {
  set_has_inventory_state();
  if (inventory_state_ == NULL) inventory_state_ = new ::Blizzard::Telemetry::Fenway::Client::InventoryState;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.BossKilled.inventory_state)
  return inventory_state_;
}
