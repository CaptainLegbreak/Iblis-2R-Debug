// Blizzard::Telemetry::Fenway::Client::ActUpdated::mutable_character_details, as protoc wrote it in game_act_updated.pb.h
#define IBLIS_KEPT_ActUpdated_character_details
#include "game_act_updated.pb.h"
#include "common_character_details.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BE6B00
::Blizzard::Telemetry::Fenway::Client::CharacterDetails* Blizzard::Telemetry::Fenway::Client::ActUpdated::mutable_character_details() {
  set_has_character_details();
  if (character_details_ == NULL) character_details_ = new ::Blizzard::Telemetry::Fenway::Client::CharacterDetails;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.ActUpdated.character_details)
  return character_details_;
}
