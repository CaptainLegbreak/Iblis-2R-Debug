// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::QuestUpdate_QuestProgressDetails::SharedCtor, as protoc wrote it in game_quest_update.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_quest_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BEED20
void Blizzard::Telemetry::Fenway::Client::QuestUpdate_QuestProgressDetails::SharedCtor() {
  _cached_size_ = 0;
  quest_id_ = 0u;
  quest_title_id_ = 0u;
  quest_step_ = 0u;
  quest_step_description_id_ = 0u;
  quest_duration_ms_ = GOOGLE_ULONGLONG(0);
  complete_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
