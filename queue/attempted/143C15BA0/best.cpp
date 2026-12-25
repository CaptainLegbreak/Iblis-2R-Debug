// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom, as protoc wrote it in common_game_context.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_game_context.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C15BA0
void Blizzard::Telemetry::Fenway::Client::GameContext::MergeFrom(const GameContext& from) {
#line 1118 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_game_context.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_game_type()) {
      set_game_type(from.game_type());
    }
    if (from.has_game_difficulty()) {
      set_game_difficulty(from.game_difficulty());
    }
    if (from.has_is_expansion()) {
      set_is_expansion(from.is_expansion());
    }
    if (from.has_is_ladder()) {
      set_is_ladder(from.is_ladder());
    }
    if (from.has_completed_game()) {
      set_completed_game(from.completed_game());
    }
    if (from.has_completing_act()) {
      set_completing_act(from.completing_act());
    }
    if (from.has_preset_name()) {
      set_preset_name(from.preset_name());
    }
    if (from.has_in_frontend()) {
      set_in_frontend(from.in_frontend());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_current_level()) {
      mutable_current_level()->::Blizzard::Telemetry::Fenway::Client::Level::MergeFrom(from.current_level());
    }
    if (from.has_player_x()) {
      set_player_x(from.player_x());
    }
    if (from.has_player_y()) {
      set_player_y(from.player_y());
    }
    if (from.has_game_seed()) {
      set_game_seed(from.game_seed());
    }
    if (from.has_biome_name()) {
      set_biome_name(from.biome_name());
    }
    if (from.has_game_version()) {
      set_game_version(from.game_version());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
