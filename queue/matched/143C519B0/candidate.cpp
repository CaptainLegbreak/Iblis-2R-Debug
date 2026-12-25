// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AttackerState::set_champion_bonus, as protoc writes it in common_attacker_state.pb.cc.
#define IBLIS_KEPT_AttackerState_set_champion_bonus
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_attacker_state.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "common_attacker_state.ltcg.h"

// 0x0000000143C519B0
void Blizzard::Telemetry::Fenway::Client::AttackerState::set_champion_bonus(::Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus value) {
#line 1100 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_attacker_state.pb.h"
  assert(::Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus_IsValid(value));
  set_has_champion_bonus();
  champion_bonus_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Fenway.Client.AttackerState.champion_bonus)
}
