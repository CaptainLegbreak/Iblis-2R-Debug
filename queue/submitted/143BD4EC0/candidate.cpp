// Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_online_game_creation_settings, as protoc wrote it in client_game_closed.pb.h
#define IBLIS_KEPT_GameClientClosed_online_game_creation_settings
#include "client_game_closed.pb.h"
#include "settings_game_online_creation.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::OnlineGameCreationSettings();   // 0x0000000143C397B0
#endif

// 0x143BD4EC0
::Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings* Blizzard::Telemetry::Fenway::Client::GameClientClosed::mutable_online_game_creation_settings() {
  set_has_online_game_creation_settings();
  if (online_game_creation_settings_ == NULL) online_game_creation_settings_ = new ::Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings;
  return online_game_creation_settings_;
}
