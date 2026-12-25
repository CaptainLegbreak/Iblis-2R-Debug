// iblis: std:c++17
// protobuf_AddDesc_client_5fgame_5fopened_2eproto, as protoc writes it in client_game_opened.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_game_opened.pb.h"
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
#include "client_game_opened.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameClientOpened_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientOpened_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameClientOpened_OpeningContext_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientOpened_OpeningContext_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_client_5fgame_5fopened_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameClientOpened_descriptor_, &GameClientOpened::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameClientOpened_OpeningContext_descriptor_, &GameClientOpened_OpeningContext::default_instance());
}

}  // namespace

// 0x0000000143BCFB10
void protobuf_AddDesc_client_5fgame_5fopened_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_opened.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_opened.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5faccessibility_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5faudio_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fautomap_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fgameplay_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fglobal_5fcreation_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fgraphics_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fonline_5fcreation_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fui_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fcpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fgpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fmemory_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\030client_game_opened.proto\022 Blizzard.Tel"
    "emetry.Fenway.Client\032\032telemetry_extensio"
    "ns.proto\032\026common_user_data.proto\032!settin"
    "gs_game_accessibility.proto\032\031settings_ga"
    "me_audio.proto\032\033settings_game_automap.pr"
    "oto\032\034settings_game_gameplay.proto\032#setti"
    "ngs_game_global_creation.proto\032\034settings"
    "_game_graphics.proto\032#settings_game_onli"
    "ne_creation.proto\032\026settings_game_ui.prot"
    "o\032\031settings_system_cpu.proto\032\031settings_s"
    "ystem_gpu.proto\032\034settings_system_memory."
    "proto\"\230\t\n\020GameClientOpened\022Z\n\017opening_co"
    "ntext\030\001 \001(\0132A.Blizzard.Telemetry.Fenway."
    "Client.GameClientOpened.OpeningContext\022="
    "\n\tuser_data\030\002 \001(\0132*.Blizzard.Telemetry.F"
    "enway.Client.UserData\022A\n\013cpu_details\030\003 \001"
    "(\0132,.Blizzard.Telemetry.Fenway.Client.Cp"
    "uDetails\022A\n\013gpu_details\030\004 \001(\0132,.Blizzard"
    ".Telemetry.Fenway.Client.GpuDetails\022G\n\016m"
    "emory_details\030\005 \001(\0132/.Blizzard.Telemetry"
    ".Fenway.Client.MemoryDetails\022W\n\026accessib"
    "ility_settings\030\006 \001(\01327.Blizzard.Telemetr"
    "y.Fenway.Client.AccessibilitySettings\022G\n"
    "\016audio_settings\030\007 \001(\0132/.Blizzard.Telemet"
    "ry.Fenway.Client.AudioSettings\022K\n\020automa"
    "p_settings\030\010 \001(\01321.Blizzard.Telemetry.Fe"
    "nway.Client.AutoMapSettings\022M\n\021gameplay_"
    "settings\030\t \001(\01322.Blizzard.Telemetry.Fenw"
    "ay.Client.GameplaySettings\022c\n\035global_gam"
    "e_creation_settings\030\n \001(\0132<.Blizzard.Tel"
    "emetry.Fenway.Client.GlobalGameCreationS"
    "ettings\022M\n\021graphics_settings\030\013 \001(\01322.Bli"
    "zzard.Telemetry.Fenway.Client.GraphicsSe"
    "ttings\022c\n\035online_game_creation_settings\030"
    "\014 \001(\0132<.Blizzard.Telemetry.Fenway.Client"
    ".OnlineGameCreationSettings\022A\n\013ui_settin"
    "gs\030\r \001(\0132,.Blizzard.Telemetry.Fenway.Cli"
    "ent.UISettings\022 \n\030total_offline_characte"
    "rs\030\016 \001(\r\022\037\n\027total_online_characters\030\017 \001("
    "\r\032-\n\016OpeningContext\022\033\n\023opened_at_timesta"
    "mp\030\001 \001(\004:\016\302\314%\003\240\006\001\302\314%\003\260\t\001B\026\302\314%\022\n\020GameClie"
    "ntOpened", 1648);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "client_game_opened.proto", &protobuf_RegisterTypes);
  GameClientOpened::default_instance_ = new GameClientOpened();
  GameClientOpened_OpeningContext::default_instance_ = new GameClientOpened_OpeningContext();
  GameClientOpened::default_instance_->InitAsDefaultInstance();
  GameClientOpened_OpeningContext::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_client_5fgame_5fopened_2eproto);
}

}
}
}
}
