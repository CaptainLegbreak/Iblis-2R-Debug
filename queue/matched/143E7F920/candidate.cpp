// Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::graphics_settings, as protoc wrote it
#define IBLIS_KEPT_PerformanceDecreaseUpdate_graphics_settings
#include "performance_decrease_update.pb.h"
#include "settings_game_graphics.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::GraphicsSettings::GraphicsSettings();   // 0x0000000143C33C00
#endif

// 0x0000000143E7F920
::Blizzard::Telemetry::Fenway::Client::GraphicsSettings* Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate::mutable_graphics_settings() {
  set_has_graphics_settings();
  if (graphics_settings_ == NULL) graphics_settings_ = new ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings;
  return graphics_settings_;
}
