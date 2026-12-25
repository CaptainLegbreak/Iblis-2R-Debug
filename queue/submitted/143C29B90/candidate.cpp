// iblis: std:c++17
// protobuf_AddDesc_settings_5fgame_5faudio_2eproto, as protoc writes it in settings_game_audio.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_audio.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "settings_game_audio.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* AudioSettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AudioSettings_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fgame_5faudio_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AudioSettings_descriptor_, &AudioSettings::default_instance());
}

}  // namespace

// 0x0000000143C29B90
void protobuf_AddDesc_settings_5fgame_5faudio_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_audio.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_audio.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\031settings_game_audio.proto\022 Blizzard.Te"
    "lemetry.Fenway.Client\"\340\004\n\rAudioSettings\022"
    "\024\n\014sound_volume\030\001 \001(\005\022\024\n\014music_volume\030\002 "
    "\001(\005\022\027\n\017npc_speech_mode\030\003 \001(\005\022\020\n\010language"
    "\030\004 \001(\t\022\035\n\025advanced_audio_preset\030\005 \001(\r\022\021\n"
    "\tvo_volume\030\006 \001(\005\022\031\n\021sfx_master_volume\030\007 "
    "\001(\005\022\025\n\rsfx_ui_volume\030\010 \001(\005\022\030\n\020sfx_items_"
    "volume\030\t \001(\005\022\032\n\022sfx_monster_volume\030\n \001(\005"
    "\022 \n\030sfx_player_skills_volume\030\013 \001(\005\022!\n\031sf"
    "x_ambient_master_volume\030\014 \001(\005\022$\n\034sfx_amb"
    "ient_footsteps_volume\030\r \001(\005\022 \n\030sfx_ambie"
    "nt_foley_volume\030\016 \001(\005\022\"\n\032sfx_ambient_obj"
    "ects_volume\030\017 \001(\005\022&\n\036sfx_ambient_environ"
    "ment_volume\030\020 \001(\005\022 \n\030sfx_combat_master_v"
    "olume\030\021 \001(\005\022!\n\031sfx_combat_impacts_volume"
    "\030\022 \001(\005\022 \n\030sfx_combat_weapon_volume\030\023 \001(\005"
    "\022\036\n\026sfx_combat_gore_volume\030\024 \001(\005", 672);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_game_audio.proto", &protobuf_RegisterTypes);
  AudioSettings::default_instance_ = new AudioSettings();
  AudioSettings::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fgame_5faudio_2eproto);
}

}
}
}
}
