// iblis: std:c++17
// protobuf_AddDesc_user_5freport_5fV4_2eproto, as protoc writes it in user_report_V4.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "user_report_V4.pb.h"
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
#include "user_report_V4.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* UserReportV4_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UserReportV4_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_user_5freport_5fV4_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UserReportV4_descriptor_, &UserReportV4::default_instance());
}

}  // namespace

// 0x0000000145839E70
void protobuf_AddDesc_user_5freport_5fV4_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\user_report_V4.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\user_report_V4.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fskill_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fstat_5fentry_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5faccessibility_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5faudio_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fautomap_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fgameplay_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fgraphics_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fgame_5fui_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fcpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fgpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fmemory_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\024user_report_V4.proto\022 Blizzard.Telemet"
    "ry.Fenway.Client\032\032telemetry_extensions.p"
    "roto\032\026common_user_data.proto\032\036common_cha"
    "racter_details.proto\032\031common_game_contex"
    "t.proto\032\030common_skill_state.proto\032\027commo"
    "n_stat_entry.proto\032!settings_game_access"
    "ibility.proto\032\031settings_game_audio.proto"
    "\032\033settings_game_automap.proto\032\034settings_"
    "game_gameplay.proto\032\034settings_game_graph"
    "ics.proto\032\026settings_game_ui.proto\032\031setti"
    "ngs_system_cpu.proto\032\031settings_system_gp"
    "u.proto\032\034settings_system_memory.proto\"\257\010"
    "\n\014UserReportV4\022\020\n\010category\030\001 \001(\t\022\023\n\013desc"
    "ription\030\002 \001(\t\022=\n\tuser_data\030\003 \001(\0132*.Blizz"
    "ard.Telemetry.Fenway.Client.UserData\022M\n\021"
    "character_details\030\004 \001(\01322.Blizzard.Telem"
    "etry.Fenway.Client.CharacterDetails\022C\n\014g"
    "ame_context\030\005 \001(\0132-.Blizzard.Telemetry.F"
    "enway.Client.GameContext\022A\n\013skill_state\030"
    "\006 \001(\0132,.Blizzard.Telemetry.Fenway.Client"
    ".SkillState\022:\n\005stats\030\007 \003(\0132+.Blizzard.Te"
    "lemetry.Fenway.Client.StatEntry\022A\n\013cpu_d"
    "etails\030\010 \001(\0132,.Blizzard.Telemetry.Fenway"
    ".Client.CpuDetails\022A\n\013gpu_details\030\t \001(\0132"
    ",.Blizzard.Telemetry.Fenway.Client.GpuDe"
    "tails\022G\n\016memory_details\030\n \001(\0132/.Blizzard"
    ".Telemetry.Fenway.Client.MemoryDetails\022W"
    "\n\026accessibility_settings\030\013 \001(\01327.Blizzar"
    "d.Telemetry.Fenway.Client.AccessibilityS"
    "ettings\022G\n\016audio_settings\030\014 \001(\0132/.Blizza"
    "rd.Telemetry.Fenway.Client.AudioSettings"
    "\022K\n\020automap_settings\030\r \001(\01321.Blizzard.Te"
    "lemetry.Fenway.Client.AutoMapSettings\022M\n"
    "\021gameplay_settings\030\016 \001(\01322.Blizzard.Tele"
    "metry.Fenway.Client.GameplaySettings\022M\n\021"
    "graphics_settings\030\017 \001(\01322.Blizzard.Telem"
    "etry.Fenway.Client.GraphicsSettings\022A\n\013u"
    "i_settings\030\020 \001(\0132,.Blizzard.Telemetry.Fe"
    "nway.Client.UISettings:\007\302\314%\003\240\006\001B\022\302\314%\016\n\014U"
    "serReportV4", 1571);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "user_report_V4.proto", &protobuf_RegisterTypes);
  UserReportV4::default_instance_ = new UserReportV4();
  UserReportV4::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_user_5freport_5fV4_2eproto);
}

}
}
}
}
