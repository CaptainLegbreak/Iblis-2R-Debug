// Blizzard::Telemetry::Fenway::Client::UserReportV4::gameplay_settings, as protoc wrote it
#define IBLIS_KEPT_UserReportV4_gameplay_settings
#include "user_report_V4.pb.h"
#include "settings_game_gameplay.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::GameplaySettings::GameplaySettings();   // 0x0000000143C30B40
#endif

// 0x0000000143E7F760
::Blizzard::Telemetry::Fenway::Client::GameplaySettings* Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_gameplay_settings() {
  set_has_gameplay_settings();
  if (gameplay_settings_ == NULL) gameplay_settings_ = new ::Blizzard::Telemetry::Fenway::Client::GameplaySettings;
  return gameplay_settings_;
}
