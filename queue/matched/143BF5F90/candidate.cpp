// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::PlayerDied::ByteSize, as protoc wrote it in game_player_died.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_player_died.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF5F90
int Blizzard::Telemetry::Fenway::Client::PlayerDied::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 1;
    if (has_user_data()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->user_data());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.PlayerDied.PlayerDeathDetails player_death_details = 2;
    if (has_player_death_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->player_death_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.InventoryState inventory_state = 4;
    if (has_inventory_state()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->inventory_state());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.SkillState skill_state = 5;
    if (has_skill_state()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->skill_state());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.CharacterDetails character_details = 6;
    if (has_character_details()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->character_details());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.GameContext game_context = 7;
    if (has_game_context()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->game_context());
    }

    // optional .Blizzard.Telemetry.Fenway.Client.AttackerState attacker_state = 8;
    if (has_attacker_state()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
          this->attacker_state());
    }

  }
  // repeated .Blizzard.Telemetry.Fenway.Client.StatEntry stats = 3;
  total_size += 1 * this->stats_size();
  for (int i = 0; i < this->stats_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->stats(i));
  }

  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
