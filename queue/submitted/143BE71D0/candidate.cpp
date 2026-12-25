// iblis: std:c++17
// protobuf_AddDesc_game_5fended_2eproto, as protoc writes it in game_ended.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_ended.pb.h"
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
#include "game_ended.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameEnded_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameEnded_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameEnded_GameSessionDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameEnded_GameSessionDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fended_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameEnded_descriptor_, &GameEnded::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameEnded_GameSessionDetails_descriptor_, &GameEnded_GameSessionDetails::default_instance());
}

}  // namespace

// 0x0000000143BE71D0
void protobuf_AddDesc_game_5fended_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_ended.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_ended.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fskill_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fstat_5fentry_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\020game_ended.proto\022 Blizzard.Telemetry.F"
    "enway.Client\032\032telemetry_extensions.proto"
    "\032\026common_user_data.proto\032\036common_charact"
    "er_details.proto\032\031common_game_context.pr"
    "oto\032\034common_inventory_state.proto\032\030commo"
    "n_skill_state.proto\032\027common_stat_entry.p"
    "roto\"\311\004\n\tGameEnded\022\\\n\024game_session_detai"
    "ls\030\001 \001(\0132>.Blizzard.Telemetry.Fenway.Cli"
    "ent.GameEnded.GameSessionDetails\022:\n\005stat"
    "s\030\002 \003(\0132+.Blizzard.Telemetry.Fenway.Clie"
    "nt.StatEntry\022I\n\017inventory_state\030\003 \001(\01320."
    "Blizzard.Telemetry.Fenway.Client.Invento"
    "ryState\022A\n\013skill_state\030\004 \001(\0132,.Blizzard."
    "Telemetry.Fenway.Client.SkillState\022M\n\021ch"
    "aracter_details\030\005 \001(\01322.Blizzard.Telemet"
    "ry.Fenway.Client.CharacterDetails\022C\n\014gam"
    "e_context\030\006 \001(\0132-.Blizzard.Telemetry.Fen"
    "way.Client.GameContext\022=\n\tuser_data\030\007 \001("
    "\0132*.Blizzard.Telemetry.Fenway.Client.Use"
    "rData\0321\n\022GameSessionDetails\022\033\n\023session_d"
    "uration_ms\030\001 \001(\004:\016\302\314%\003\240\006\001\302\314%\003\260\t\001B\017\302\314%\013\n\t"
    "GameEnded", 849);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_ended.proto", &protobuf_RegisterTypes);
  GameEnded::default_instance_ = new GameEnded();
  GameEnded_GameSessionDetails::default_instance_ = new GameEnded_GameSessionDetails();
  GameEnded::default_instance_->InitAsDefaultInstance();
  GameEnded_GameSessionDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fended_2eproto);
}

}
}
}
}
