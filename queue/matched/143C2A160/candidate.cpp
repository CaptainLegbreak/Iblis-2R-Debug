// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AudioSettings::Swap, as protoc wrote it in settings_game_audio.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_audio.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2A160
void Blizzard::Telemetry::Fenway::Client::AudioSettings::Swap(AudioSettings* other) {
  if (other != this) {
    std::swap(sound_volume_, other->sound_volume_);
    std::swap(music_volume_, other->music_volume_);
    std::swap(npc_speech_mode_, other->npc_speech_mode_);
    std::swap(language_, other->language_);
    std::swap(advanced_audio_preset_, other->advanced_audio_preset_);
    std::swap(vo_volume_, other->vo_volume_);
    std::swap(sfx_master_volume_, other->sfx_master_volume_);
    std::swap(sfx_ui_volume_, other->sfx_ui_volume_);
    std::swap(sfx_items_volume_, other->sfx_items_volume_);
    std::swap(sfx_monster_volume_, other->sfx_monster_volume_);
    std::swap(sfx_player_skills_volume_, other->sfx_player_skills_volume_);
    std::swap(sfx_ambient_master_volume_, other->sfx_ambient_master_volume_);
    std::swap(sfx_ambient_footsteps_volume_, other->sfx_ambient_footsteps_volume_);
    std::swap(sfx_ambient_foley_volume_, other->sfx_ambient_foley_volume_);
    std::swap(sfx_ambient_objects_volume_, other->sfx_ambient_objects_volume_);
    std::swap(sfx_ambient_environment_volume_, other->sfx_ambient_environment_volume_);
    std::swap(sfx_combat_master_volume_, other->sfx_combat_master_volume_);
    std::swap(sfx_combat_impacts_volume_, other->sfx_combat_impacts_volume_);
    std::swap(sfx_combat_weapon_volume_, other->sfx_combat_weapon_volume_);
    std::swap(sfx_combat_gore_volume_, other->sfx_combat_gore_volume_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
