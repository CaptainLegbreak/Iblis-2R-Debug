// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::Swap, as protoc wrote it in game_quest_reward_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_quest_reward_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_quest_reward_update.ltcg.h"

// 0x00000001458323A0
void Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::Swap(QuestRewardUpdate_QuestRewardDetails* other) {
  if (other != this) {
    std::swap(quest_id_, other->quest_id_);
    std::swap(quest_name_, other->quest_name_);
    std::swap(quest_reward_, other->quest_reward_);
    std::swap(duration_owned_ms_, other->duration_owned_ms_);
    std::swap(used_, other->used_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
