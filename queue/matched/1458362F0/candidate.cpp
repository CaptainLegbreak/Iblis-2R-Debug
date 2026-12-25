// iblis: std:c++17
// protobuf_AddDesc_game_5fskill_5fpoint_5fused_2eproto, as protoc writes it in game_skill_point_used.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_skill_point_used.pb.h"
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
#include "game_skill_point_used.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* SkillPointUsed_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SkillPointUsed_reflection_ = NULL;
const ::google::protobuf::Descriptor* SkillPointUsed_SkillUpdateDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SkillPointUsed_SkillUpdateDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fskill_5fpoint_5fused_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SkillPointUsed_descriptor_, &SkillPointUsed::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SkillPointUsed_SkillUpdateDetails_descriptor_, &SkillPointUsed_SkillUpdateDetails::default_instance());
}

}  // namespace

// 0x00000001458362F0
void protobuf_AddDesc_game_5fskill_5fpoint_5fused_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_skill_point_used.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_skill_point_used.pb.cc"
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
    "\n\033game_skill_point_used.proto\022 Blizzard."
    "Telemetry.Fenway.Client\032\032telemetry_exten"
    "sions.proto\032\026common_user_data.proto\032\036com"
    "mon_character_details.proto\032\031common_game"
    "_context.proto\032\034common_inventory_state.p"
    "roto\032\030common_skill_state.proto\032\027common_s"
    "tat_entry.proto\"\357\004\n\016SkillPointUsed\022=\n\tus"
    "er_data\030\001 \001(\0132*.Blizzard.Telemetry.Fenwa"
    "y.Client.UserData\022a\n\024skill_update_detail"
    "s\030\002 \001(\0132C.Blizzard.Telemetry.Fenway.Clie"
    "nt.SkillPointUsed.SkillUpdateDetails\022:\n\005"
    "stats\030\003 \003(\0132+.Blizzard.Telemetry.Fenway."
    "Client.StatEntry\022I\n\017inventory_state\030\004 \001("
    "\01320.Blizzard.Telemetry.Fenway.Client.Inv"
    "entoryState\022A\n\013skill_state\030\005 \001(\0132,.Blizz"
    "ard.Telemetry.Fenway.Client.SkillState\022M"
    "\n\021character_details\030\006 \001(\01322.Blizzard.Tel"
    "emetry.Fenway.Client.CharacterDetails\022C\n"
    "\014game_context\030\007 \001(\0132-.Blizzard.Telemetry"
    ".Fenway.Client.GameContext\032T\n\022SkillUpdat"
    "eDetails\022>\n\rupdated_skill\030\001 \001(\0132\'.Blizza"
    "rd.Telemetry.Fenway.Client.Skill:\007\302\314%\003\240\006"
    "\000B\024\302\314%\020\n\016SkillPointUsed", 903);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_skill_point_used.proto", &protobuf_RegisterTypes);
  SkillPointUsed::default_instance_ = new SkillPointUsed();
  SkillPointUsed_SkillUpdateDetails::default_instance_ = new SkillPointUsed_SkillUpdateDetails();
  SkillPointUsed::default_instance_->InitAsDefaultInstance();
  SkillPointUsed_SkillUpdateDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fskill_5fpoint_5fused_2eproto);
}

}
}
}
}
