// Blizzard::Telemetry::Fenway::Client::ActUpdated::mutable_skill_state, as protoc wrote it in game_act_updated.pb.h
#define IBLIS_KEPT_ActUpdated_skill_state
#include "game_act_updated.pb.h"
#include "common_skill_state.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BE6CB0
::Blizzard::Telemetry::Fenway::Client::SkillState* Blizzard::Telemetry::Fenway::Client::ActUpdated::mutable_skill_state() {
  set_has_skill_state();
  if (skill_state_ == NULL) skill_state_ = new ::Blizzard::Telemetry::Fenway::Client::SkillState;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.ActUpdated.skill_state)
  return skill_state_;
}
