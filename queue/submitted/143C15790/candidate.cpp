// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameContext::Swap, as protoc wrote it in common_game_context.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_game_context.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C15790
void Blizzard::Telemetry::Fenway::Client::GameContext::Swap(GameContext* other) {
  if (other != this) {
    std::swap(game_type_, other->game_type_);
    std::swap(game_difficulty_, other->game_difficulty_);
    std::swap(is_expansion_, other->is_expansion_);
    std::swap(is_ladder_, other->is_ladder_);
    std::swap(completed_game_, other->completed_game_);
    std::swap(completing_act_, other->completing_act_);
    std::swap(preset_name_, other->preset_name_);
    std::swap(in_frontend_, other->in_frontend_);
    std::swap(current_level_, other->current_level_);
    std::swap(player_x_, other->player_x_);
    std::swap(player_y_, other->player_y_);
    std::swap(game_seed_, other->game_seed_);
    std::swap(biome_name_, other->biome_name_);
    std::swap(game_version_, other->game_version_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
