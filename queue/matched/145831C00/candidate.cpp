// iblis: std:c++17
// protobuf_AddDesc_game_5fquest_5freward_5fupdate_2eproto, as protoc writes it in game_quest_reward_update.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_quest_reward_update.pb.h"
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
#include "game_quest_reward_update.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* QuestRewardUpdate_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QuestRewardUpdate_reflection_ = NULL;
const ::google::protobuf::Descriptor* QuestRewardUpdate_QuestRewardDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QuestRewardUpdate_QuestRewardDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fquest_5freward_5fupdate_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    QuestRewardUpdate_descriptor_, &QuestRewardUpdate::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    QuestRewardUpdate_QuestRewardDetails_descriptor_, &QuestRewardUpdate_QuestRewardDetails::default_instance());
}

}  // namespace

// 0x0000000145831C00
void protobuf_AddDesc_game_5fquest_5freward_5fupdate_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_reward_update.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_reward_update.pb.cc"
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
    "\n\036game_quest_reward_update.proto\022 Blizza"
    "rd.Telemetry.Fenway.Client\032\032telemetry_ex"
    "tensions.proto\032\026common_user_data.proto\032\036"
    "common_character_details.proto\032\031common_g"
    "ame_context.proto\032\034common_inventory_stat"
    "e.proto\032\030common_skill_state.proto\032\027commo"
    "n_stat_entry.proto\"\232\005\n\021QuestRewardUpdate"
    "\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.Telemetry"
    ".Fenway.Client.UserData\022d\n\024quest_reward_"
    "details\030\002 \001(\0132F.Blizzard.Telemetry.Fenwa"
    "y.Client.QuestRewardUpdate.QuestRewardDe"
    "tails\022:\n\005stats\030\003 \003(\0132+.Blizzard.Telemetr"
    "y.Fenway.Client.StatEntry\022I\n\017inventory_s"
    "tate\030\004 \001(\01320.Blizzard.Telemetry.Fenway.C"
    "lient.InventoryState\022A\n\013skill_state\030\005 \001("
    "\0132,.Blizzard.Telemetry.Fenway.Client.Ski"
    "llState\022M\n\021character_details\030\006 \001(\01322.Bli"
    "zzard.Telemetry.Fenway.Client.CharacterD"
    "etails\022C\n\014game_context\030\007 \001(\0132-.Blizzard."
    "Telemetry.Fenway.Client.GameContext\032y\n\022Q"
    "uestRewardDetails\022\020\n\010quest_id\030\001 \001(\r\022\022\n\nq"
    "uest_name\030\002 \001(\t\022\024\n\014quest_reward\030\003 \001(\t\022\031\n"
    "\021duration_owned_ms\030\004 \001(\004\022\014\n\004used\030\005 \001(\010:\007"
    "\302\314%\003\240\006\000B\027\302\314%\023\n\021QuestRewardUpdate", 952);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_quest_reward_update.proto", &protobuf_RegisterTypes);
  QuestRewardUpdate::default_instance_ = new QuestRewardUpdate();
  QuestRewardUpdate_QuestRewardDetails::default_instance_ = new QuestRewardUpdate_QuestRewardDetails();
  QuestRewardUpdate::default_instance_->InitAsDefaultInstance();
  QuestRewardUpdate_QuestRewardDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fquest_5freward_5fupdate_2eproto);
}

}
}
}
}
