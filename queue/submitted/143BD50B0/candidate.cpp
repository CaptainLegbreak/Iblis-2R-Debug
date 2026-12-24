// Blizzard::Telemetry::Fenway::Client::GameClientOpened::mutable_user_data, as protoc wrote it in client_game_opened.pb.h
#define IBLIS_KEPT_GameClientOpened_user_data
#include "client_game_opened.pb.h"
#include "common_user_data.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BD50B0
::Blizzard::Telemetry::Fenway::Client::UserData* Blizzard::Telemetry::Fenway::Client::GameClientOpened::mutable_user_data() {
  set_has_user_data();
  if (user_data_ == NULL) user_data_ = new ::Blizzard::Telemetry::Fenway::Client::UserData;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.GameClientOpened.user_data)
  return user_data_;
}
