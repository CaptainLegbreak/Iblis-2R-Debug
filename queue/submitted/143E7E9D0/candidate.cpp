// Blizzard::Telemetry::Fenway::Client::UserReportV4::automap_settings, as protoc wrote it
#define IBLIS_KEPT_UserReportV4_automap_settings
#include "user_report_V4.pb.h"
#include "settings_game_automap.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::AutoMapSettings::AutoMapSettings();   // 0x0000000143C2E820
#endif

// 0x0000000143E7E9D0
::Blizzard::Telemetry::Fenway::Client::AutoMapSettings* Blizzard::Telemetry::Fenway::Client::UserReportV4::mutable_automap_settings() {
  set_has_automap_settings();
  if (automap_settings_ == NULL) automap_settings_ = new ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings;
  return automap_settings_;
}
