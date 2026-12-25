// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterDeleted::Swap, as protoc wrote it in frontend_character_deleted.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "frontend_character_deleted.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1BB40
void Blizzard::Telemetry::Fenway::Client::CharacterDeleted::Swap(CharacterDeleted* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    std::swap(character_details_, other->character_details_);
    std::swap(game_context_, other->game_context_);
    std::swap(total_offline_characters_, other->total_offline_characters_);
    std::swap(total_online_characters_, other->total_online_characters_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
