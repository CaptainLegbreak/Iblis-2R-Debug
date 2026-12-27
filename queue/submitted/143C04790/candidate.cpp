// Blizzard::Telemetry::Fenway::Client::ItemBought::mutable_game_context, as protoc wrote it in item_bought.pb.h
#define IBLIS_KEPT_ItemBought_game_context
#include "item_bought.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C04790
::Blizzard::Telemetry::Fenway::Client::GameContext* Blizzard::Telemetry::Fenway::Client::ItemBought::mutable_game_context() {
  set_has_game_context();
  if (game_context_ == NULL) game_context_ = new ::Blizzard::Telemetry::Fenway::Client::GameContext;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.ItemBought.game_context)
  return game_context_;
}
