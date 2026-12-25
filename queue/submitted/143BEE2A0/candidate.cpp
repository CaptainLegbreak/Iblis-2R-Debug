// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::QuestUpdate_QuestProgressDetails::MergeFrom, as protoc wrote it in game_quest_update.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_quest_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BEE2A0
void Blizzard::Telemetry::Fenway::Client::QuestUpdate_QuestProgressDetails::MergeFrom(const QuestUpdate_QuestProgressDetails& from) {
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_update.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_quest_id()) {
      set_quest_id(from.quest_id());
    }
    if (from.has_quest_title_id()) {
      set_quest_title_id(from.quest_title_id());
    }
    if (from.has_quest_step()) {
      set_quest_step(from.quest_step());
    }
    if (from.has_quest_step_description_id()) {
      set_quest_step_description_id(from.quest_step_description_id());
    }
    if (from.has_quest_duration_ms()) {
      set_quest_duration_ms(from.quest_duration_ms());
    }
    if (from.has_complete()) {
      set_complete(from.complete());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
