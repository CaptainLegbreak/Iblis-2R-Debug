// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::LevelLandmarkReached::MergeFrom, as protoc wrote it in game_level_landmark_reached.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { class StatEntry; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::Blizzard::Telemetry::Fenway::Client::StatEntry>::MergeFrom(const RepeatedPtrField< ::Blizzard::Telemetry::Fenway::Client::StatEntry>& other);   // 0x0000000143BE6600
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "game_level_landmark_reached.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_level_landmark_reached.ltcg.h"

// 0x000000014582C4F0
void Blizzard::Telemetry::Fenway::Client::LevelLandmarkReached::MergeFrom(const LevelLandmarkReached& from) {
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_level_landmark_reached.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  stats_.MergeFrom(from.stats_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
    if (from.has_inventory_state()) {
      mutable_inventory_state()->::Blizzard::Telemetry::Fenway::Client::InventoryState::MergeFrom(from.inventory_state());
    }
    if (from.has_skill_state()) {
      mutable_skill_state()->::Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom(from.skill_state());
    }
    if (from.has_character_details()) {
      mutable_character_details()->::Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom(from.character_details());
    }
    if (from.has_game_context()) {
      mutable_game_context()->::Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(from.game_context());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
