// Blizzard::Telemetry::Fenway::Client::CompletedRespec::mutable_game_context, as protoc wrote it in game_completed_respec.pb.h
#define IBLIS_KEPT_CompletedRespec_game_context
#include "game_completed_respec.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143E7EEF0
::Blizzard::Telemetry::Fenway::Client::GameContext* Blizzard::Telemetry::Fenway::Client::CompletedRespec::mutable_game_context() {
  set_has_game_context();
  if (game_context_ == NULL) game_context_ = new ::Blizzard::Telemetry::Fenway::Client::GameContext;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.CompletedRespec.game_context)
  return game_context_;
}
