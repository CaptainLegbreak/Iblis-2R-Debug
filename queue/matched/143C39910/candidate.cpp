// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::Swap, as protoc wrote it in settings_game_online_creation.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_online_creation.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C39910
void Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::Swap(OnlineGameCreationSettings* other) {
  if (other != this) {
    std::swap(difficulty_, other->difficulty_);
    std::swap(max_number_of_players_, other->max_number_of_players_);
    std::swap(enabled_character_level_restriction_, other->enabled_character_level_restriction_);
    std::swap(max_character_level_difference_, other->max_character_level_difference_);
    std::swap(automatically_invite_players_to_party_, other->automatically_invite_players_to_party_);
    std::swap(automatically_accept_party_invites_, other->automatically_accept_party_invites_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
