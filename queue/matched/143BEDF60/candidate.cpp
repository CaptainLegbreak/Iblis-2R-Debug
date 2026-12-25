// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::QuestUpdate_QuestProgressDetails::Swap, as protoc wrote it in game_quest_update.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_quest_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BEDF60
void Blizzard::Telemetry::Fenway::Client::QuestUpdate_QuestProgressDetails::Swap(QuestUpdate_QuestProgressDetails* other) {
  if (other != this) {
    std::swap(quest_id_, other->quest_id_);
    std::swap(quest_title_id_, other->quest_title_id_);
    std::swap(quest_step_, other->quest_step_);
    std::swap(quest_step_description_id_, other->quest_step_description_id_);
    std::swap(quest_duration_ms_, other->quest_duration_ms_);
    std::swap(complete_, other->complete_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
