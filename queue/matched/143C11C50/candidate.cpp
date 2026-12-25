// Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_user_data, as protoc wrote it in game_boss_killed.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_KEPT_BossKilled_user_data
#include "game_boss_killed.pb.h"
#include "common_user_data.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C11C50
::Blizzard::Telemetry::Fenway::Client::UserData* Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_user_data() {
  set_has_user_data();
  if (user_data_ == NULL) user_data_ = new ::Blizzard::Telemetry::Fenway::Client::UserData;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.BossKilled.user_data)
  return user_data_;
}
