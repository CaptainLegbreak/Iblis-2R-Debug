// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::SharedCtor, as protoc wrote it in settings_game_online_creation.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_online_creation.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C3A720
void Blizzard::Telemetry::Fenway::Client::OnlineGameCreationSettings::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  difficulty_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  max_number_of_players_ = 0u;
  enabled_character_level_restriction_ = false;
  max_character_level_difference_ = 0u;
  automatically_invite_players_to_party_ = false;
  automatically_accept_party_invites_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
