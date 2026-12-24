// Blizzard::Telemetry::Fenway::Client::GameClientOpened::mutable_graphics_settings, as protoc wrote it in client_game_opened.pb.h
#define IBLIS_KEPT_GameClientOpened_graphics_settings
#include "client_game_opened.pb.h"
#include "settings_game_graphics.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BD4DA0
::Blizzard::Telemetry::Fenway::Client::GraphicsSettings* Blizzard::Telemetry::Fenway::Client::GameClientOpened::mutable_graphics_settings() {
  set_has_graphics_settings();
  if (graphics_settings_ == NULL) graphics_settings_ = new ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.GameClientOpened.graphics_settings)
  return graphics_settings_;
}
