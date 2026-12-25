// Blizzard::Telemetry::Fenway::Client::CompletedRespec::mutable_skill_state, as protoc wrote it in game_completed_respec.pb.h
#define IBLIS_KEPT_CompletedRespec_skill_state
#include "game_completed_respec.pb.h"
#include "common_skill_state.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
Blizzard::Telemetry::Fenway::Client::SkillState::SkillState();   // 0x14019cd74
#endif

// 0x0000000143E7FED0
::Blizzard::Telemetry::Fenway::Client::SkillState* Blizzard::Telemetry::Fenway::Client::CompletedRespec::mutable_skill_state() {
  set_has_skill_state();
  if (skill_state_ == NULL) skill_state_ = new Blizzard::Telemetry::Fenway::Client::SkillState;
  return skill_state_;
}
