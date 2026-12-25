// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AudioSettings::SharedCtor, as protoc wrote it in settings_game_audio.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_audio.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2C250
void Blizzard::Telemetry::Fenway::Client::AudioSettings::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  sound_volume_ = 0;
  music_volume_ = 0;
  npc_speech_mode_ = 0;
  language_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  advanced_audio_preset_ = 0u;
  vo_volume_ = 0;
  sfx_master_volume_ = 0;
  sfx_ui_volume_ = 0;
  sfx_items_volume_ = 0;
  sfx_monster_volume_ = 0;
  sfx_player_skills_volume_ = 0;
  sfx_ambient_master_volume_ = 0;
  sfx_ambient_footsteps_volume_ = 0;
  sfx_ambient_foley_volume_ = 0;
  sfx_ambient_objects_volume_ = 0;
  sfx_ambient_environment_volume_ = 0;
  sfx_combat_master_volume_ = 0;
  sfx_combat_impacts_volume_ = 0;
  sfx_combat_weapon_volume_ = 0;
  sfx_combat_gore_volume_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
