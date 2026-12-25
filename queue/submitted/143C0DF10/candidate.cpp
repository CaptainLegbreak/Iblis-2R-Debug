// iblis: std:c++17
// protobuf_AddDesc_game_5fboss_5fkilled_2eproto, as protoc writes it in game_boss_killed.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_boss_killed.pb.h"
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
#include "game_boss_killed.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* BossKilled_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BossKilled_reflection_ = NULL;
const ::google::protobuf::Descriptor* BossKilled_BossDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BossKilled_BossDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fboss_5fkilled_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BossKilled_descriptor_, &BossKilled::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BossKilled_BossDetails_descriptor_, &BossKilled_BossDetails::default_instance());
}

}  // namespace

// 0x0000000143C0DF10
void protobuf_AddDesc_game_5fboss_5fkilled_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_boss_killed.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_boss_killed.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fskill_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fstat_5fentry_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\026game_boss_killed.proto\022 Blizzard.Telem"
    "etry.Fenway.Client\032\032telemetry_extensions"
    ".proto\032\026common_user_data.proto\032\036common_c"
    "haracter_details.proto\032\031common_game_cont"
    "ext.proto\032\030common_skill_state.proto\032\034com"
    "mon_inventory_state.proto\032\027common_stat_e"
    "ntry.proto\"\306\004\n\nBossKilled\022U\n\023act_session"
    "_details\030\001 \001(\01328.Blizzard.Telemetry.Fenw"
    "ay.Client.BossKilled.BossDetails\022:\n\005stat"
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
    "rData\032;\n\013BossDetails\022\031\n\021fight_duration_m"
    "s\030\001 \001(\004\022\021\n\tboss_name\030\002 \001(\t:\007\302\314%\003\240\006\000B\020\302\314%"
    "\014\n\nBossKilled", 853);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_boss_killed.proto", &protobuf_RegisterTypes);
  BossKilled::default_instance_ = new BossKilled();
  BossKilled_BossDetails::default_instance_ = new BossKilled_BossDetails();
  BossKilled::default_instance_->InitAsDefaultInstance();
  BossKilled_BossDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fboss_5fkilled_2eproto);
}

}
}
}
}
