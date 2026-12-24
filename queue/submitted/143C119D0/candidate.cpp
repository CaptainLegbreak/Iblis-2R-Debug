// Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_character_details, as protoc wrote it in game_boss_killed.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_KEPT_BossKilled_character_details
#include "game_boss_killed.pb.h"
#include "common_character_details.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C119D0
::Blizzard::Telemetry::Fenway::Client::CharacterDetails* Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_character_details() {
  set_has_character_details();
  if (character_details_ == NULL) character_details_ = new ::Blizzard::Telemetry::Fenway::Client::CharacterDetails;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.BossKilled.character_details)
  return character_details_;
}
