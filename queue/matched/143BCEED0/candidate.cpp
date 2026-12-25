// Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_gameplay_settings, as protoc wrote it in client_game_closed.pb.h
#define IBLIS_KEPT_GameClientClosed_gameplay_settings
#include "client_game_closed.pb.h"
#include "settings_game_gameplay.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BCEED0
::Blizzard::Telemetry::Fenway::Client::GameplaySettings* Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_gameplay_settings() {
  set_has_gameplay_settings();
  if (gameplay_settings_ == NULL) gameplay_settings_ = new ::Blizzard::Telemetry::Fenway::Client::GameplaySettings;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.GameClientClosed.gameplay_settings)
  return gameplay_settings_;
}
