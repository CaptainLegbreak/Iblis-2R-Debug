// Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_skill_state, as protoc wrote it in game_boss_killed.pb.h
#define IBLIS_KEPT_BossKilled_skill_state
#include "game_boss_killed.pb.h"
#include "common_skill_state.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C11B80
::Blizzard::Telemetry::Fenway::Client::SkillState* Blizzard::Telemetry::Fenway::Client::BossKilled::mutable_skill_state() {
  set_has_skill_state();
  if (skill_state_ == NULL) skill_state_ = new ::Blizzard::Telemetry::Fenway::Client::SkillState;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.BossKilled.skill_state)
  return skill_state_;
}
