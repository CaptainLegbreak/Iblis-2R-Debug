// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AttackerState::MergeFrom, as protoc wrote it in common_attacker_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_attacker_state.pb.h"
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

// 0x0000000143C4E960
void Blizzard::Telemetry::Fenway::Client::AttackerState::MergeFrom(const AttackerState& from) {
#line 1406 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_attacker_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  stats_.MergeFrom(from.stats_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_attacker_id()) {
      set_attacker_id(from.attacker_id());
    }
    if (from.has_attacker_name()) {
      set_attacker_name(from.attacker_name());
    }
    if (from.has_skill_state()) {
      mutable_skill_state()->::Blizzard::Telemetry::Fenway::Client::SkillState::MergeFrom(from.skill_state());
    }
    if (from.has_inventory_state()) {
      mutable_inventory_state()->::Blizzard::Telemetry::Fenway::Client::InventoryState::MergeFrom(from.inventory_state());
    }
    if (from.has_attacker_type()) {
      set_attacker_type(from.attacker_type());
    }
    if (from.has_champion_bonus()) {
      set_champion_bonus(from.champion_bonus());
    }
    if (from.has_unique_bonuses()) {
      mutable_unique_bonuses()->::Blizzard::Telemetry::Fenway::Client::UniqueBonusState::MergeFrom(from.unique_bonuses());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
