// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::MergeFrom, as protoc wrote it in game_quest_reward_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_quest_reward_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_quest_reward_update.ltcg.h"

// 0x00000001458326C0
void Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::MergeFrom(const QuestRewardUpdate_QuestRewardDetails& from) {
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_reward_update.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_quest_id()) {
      set_quest_id(from.quest_id());
    }
    if (from.has_quest_name()) {
      set_quest_name(from.quest_name());
    }
    if (from.has_quest_reward()) {
      set_quest_reward(from.quest_reward());
    }
    if (from.has_duration_owned_ms()) {
      set_duration_owned_ms(from.duration_owned_ms());
    }
    if (from.has_used()) {
      set_used(from.used());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
