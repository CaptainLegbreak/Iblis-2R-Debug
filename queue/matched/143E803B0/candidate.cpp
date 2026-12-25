// Blizzard::Telemetry::Fenway::Client::UserReportV4::ui_settings, as protoc wrote it
#define IBLIS_KEPT_UserReportV4_ui_settings
#include "user_report_V4.pb.h"
#include "settings_game_ui.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::UISettings::UISettings();   // 0x0000000143C3BA40
#endif

// 0x0000000143E803B0
::Blizzard::Telemetry::Fenway::Client::UISettings* Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_ui_settings() {
  set_has_ui_settings();
  if (ui_settings_ == NULL) ui_settings_ = new ::Blizzard::Telemetry::Fenway::Client::UISettings;
  return ui_settings_;
}
