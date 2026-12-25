// iblis: std:c++17
// protobuf_AddDesc_game_5fplayer_5fdied_2eproto, as protoc writes it in game_player_died.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_player_died.pb.h"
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
#include "game_player_died.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* PlayerDied_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayerDied_reflection_ = NULL;
const ::google::protobuf::Descriptor* PlayerDied_PlayerDeathDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayerDied_PlayerDeathDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fplayer_5fdied_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PlayerDied_descriptor_, &PlayerDied::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PlayerDied_PlayerDeathDetails_descriptor_, &PlayerDied_PlayerDeathDetails::default_instance());
}

}  // namespace

// 0x0000000143BF4300
void protobuf_AddDesc_game_5fplayer_5fdied_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_died.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_died.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fskill_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fstat_5fentry_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fattacker_5fstate_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\026game_player_died.proto\022 Blizzard.Telem"
    "etry.Fenway.Client\032\032telemetry_extensions"
    ".proto\032\026common_user_data.proto\032\036common_c"
    "haracter_details.proto\032\031common_game_cont"
    "ext.proto\032\034common_inventory_state.proto\032"
    "\030common_skill_state.proto\032\027common_stat_e"
    "ntry.proto\032\033common_attacker_state.proto\""
    "\265\005\n\nPlayerDied\022=\n\tuser_data\030\001 \001(\0132*.Bliz"
    "zard.Telemetry.Fenway.Client.UserData\022]\n"
    "\024player_death_details\030\002 \001(\0132\?.Blizzard.T"
    "elemetry.Fenway.Client.PlayerDied.Player"
    "DeathDetails\022:\n\005stats\030\003 \003(\0132+.Blizzard.T"
    "elemetry.Fenway.Client.StatEntry\022I\n\017inve"
    "ntory_state\030\004 \001(\01320.Blizzard.Telemetry.F"
    "enway.Client.InventoryState\022A\n\013skill_sta"
    "te\030\005 \001(\0132,.Blizzard.Telemetry.Fenway.Cli"
    "ent.SkillState\022M\n\021character_details\030\006 \001("
    "\01322.Blizzard.Telemetry.Fenway.Client.Cha"
    "racterDetails\022C\n\014game_context\030\007 \001(\0132-.Bl"
    "izzard.Telemetry.Fenway.Client.GameConte"
    "xt\022G\n\016attacker_state\030\010 \001(\0132/.Blizzard.Te"
    "lemetry.Fenway.Client.AttackerState\032Y\n\022P"
    "layerDeathDetails\022\027\n\017total_gold_lost\030\001 \001"
    "(\003\022\027\n\017experience_lost\030\002 \001(\003\022\021\n\tpermanent"
    "\030\003 \001(\010:\007\302\314%\003\240\006\000B\020\302\314%\014\n\nPlayerDied", 993);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_player_died.proto", &protobuf_RegisterTypes);
  PlayerDied::default_instance_ = new PlayerDied();
  PlayerDied_PlayerDeathDetails::default_instance_ = new PlayerDied_PlayerDeathDetails();
  PlayerDied::default_instance_->InitAsDefaultInstance();
  PlayerDied_PlayerDeathDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fplayer_5fdied_2eproto);
}

}
}
}
}
