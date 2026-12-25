// Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_automap_settings, as protoc wrote it in client_game_closed.pb.h
#define IBLIS_KEPT_GameClientClosed_automap_settings
#include "client_game_closed.pb.h"
#include "settings_game_automap.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BCED20
::Blizzard::Telemetry::Fenway::Client::AutoMapSettings* Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_automap_settings() {
  set_has_automap_settings();
  if (automap_settings_ == NULL) automap_settings_ = new ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.GameClientClosed.automap_settings)
  return automap_settings_;
}
