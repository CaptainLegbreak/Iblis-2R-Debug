// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AudioSettings::MergeFrom, as protoc wrote it in settings_game_audio.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_audio.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2A600
void Blizzard::Telemetry::Fenway::Client::AudioSettings::MergeFrom(const AudioSettings& from) {
#line 1006 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_audio.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_sound_volume()) {
      set_sound_volume(from.sound_volume());
    }
    if (from.has_music_volume()) {
      set_music_volume(from.music_volume());
    }
    if (from.has_npc_speech_mode()) {
      set_npc_speech_mode(from.npc_speech_mode());
    }
    if (from.has_language()) {
      set_language(from.language());
    }
    if (from.has_advanced_audio_preset()) {
      set_advanced_audio_preset(from.advanced_audio_preset());
    }
    if (from.has_vo_volume()) {
      set_vo_volume(from.vo_volume());
    }
    if (from.has_sfx_master_volume()) {
      set_sfx_master_volume(from.sfx_master_volume());
    }
    if (from.has_sfx_ui_volume()) {
      set_sfx_ui_volume(from.sfx_ui_volume());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_sfx_items_volume()) {
      set_sfx_items_volume(from.sfx_items_volume());
    }
    if (from.has_sfx_monster_volume()) {
      set_sfx_monster_volume(from.sfx_monster_volume());
    }
    if (from.has_sfx_player_skills_volume()) {
      set_sfx_player_skills_volume(from.sfx_player_skills_volume());
    }
    if (from.has_sfx_ambient_master_volume()) {
      set_sfx_ambient_master_volume(from.sfx_ambient_master_volume());
    }
    if (from.has_sfx_ambient_footsteps_volume()) {
      set_sfx_ambient_footsteps_volume(from.sfx_ambient_footsteps_volume());
    }
    if (from.has_sfx_ambient_foley_volume()) {
      set_sfx_ambient_foley_volume(from.sfx_ambient_foley_volume());
    }
    if (from.has_sfx_ambient_objects_volume()) {
      set_sfx_ambient_objects_volume(from.sfx_ambient_objects_volume());
    }
    if (from.has_sfx_ambient_environment_volume()) {
      set_sfx_ambient_environment_volume(from.sfx_ambient_environment_volume());
    }
  }
  if (from._has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    if (from.has_sfx_combat_master_volume()) {
      set_sfx_combat_master_volume(from.sfx_combat_master_volume());
    }
    if (from.has_sfx_combat_impacts_volume()) {
      set_sfx_combat_impacts_volume(from.sfx_combat_impacts_volume());
    }
    if (from.has_sfx_combat_weapon_volume()) {
      set_sfx_combat_weapon_volume(from.sfx_combat_weapon_volume());
    }
    if (from.has_sfx_combat_gore_volume()) {
      set_sfx_combat_gore_volume(from.sfx_combat_gore_volume());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
