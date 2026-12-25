// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BossKilled::MergeFrom, as protoc wrote it in game_boss_killed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_boss_killed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::Blizzard::Telemetry::Fenway::Client::StatEntry> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000143BE5590
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000143C0F5E0
void Blizzard::Telemetry::Fenway::Client::BossKilled::MergeFrom(const BossKilled& from) {
#line 865 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_boss_killed.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  stats_.MergeFrom(from.stats_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_act_session_details()) {
      mutable_act_session_details()->::Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::MergeFrom(from.act_session_details());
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
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
