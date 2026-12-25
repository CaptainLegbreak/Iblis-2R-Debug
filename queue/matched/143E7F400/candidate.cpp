// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::mutable_game_context, as protoc wrote it in performance_decrease_update.pb.h
#define IBLIS_KEPT_PerformanceDecreaseUpdate_game_context
#include "performance_decrease_update.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143E7F400
::Blizzard::Telemetry::Fenway::Client::GameContext* Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::mutable_game_context() {
  set_has_game_context();
  if (game_context_ == NULL) game_context_ = new ::Blizzard::Telemetry::Fenway::Client::GameContext;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.PerformanceDecreaseUpdate.game_context)
  return game_context_;
}
