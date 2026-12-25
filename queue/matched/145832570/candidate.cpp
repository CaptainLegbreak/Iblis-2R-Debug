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

// 0x0000000145832570
void Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::MergeFrom(const ::google::protobuf::Message& from) {
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_reward_update.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const QuestRewardUpdate_QuestRewardDetails* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const QuestRewardUpdate_QuestRewardDetails*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
