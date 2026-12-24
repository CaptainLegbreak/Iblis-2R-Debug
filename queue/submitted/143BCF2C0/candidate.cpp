// Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_ui_settings, as protoc wrote it in client_game_closed.pb.h
#define IBLIS_KEPT_GameClientClosed_ui_settings
#include "client_game_closed.pb.h"
#include "settings_game_ui.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BCF2C0
::Blizzard::Telemetry::Fenway::Client::UISettings* Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_ui_settings() {
  set_has_ui_settings();
  if (ui_settings_ == NULL) ui_settings_ = new ::Blizzard::Telemetry::Fenway::Client::UISettings;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.GameClientClosed.ui_settings)
  return ui_settings_;
}
