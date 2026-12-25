// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::SharedCtor, as protoc wrote it in game_quest_reward_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_quest_reward_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_quest_reward_update.ltcg.h"

// 0x0000000145833100
void Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  quest_id_ = 0u;
  quest_name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  quest_reward_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  duration_owned_ms_ = GOOGLE_ULONGLONG(0);
  used_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
