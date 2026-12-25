// iblis: std:c++17
// protobuf_AddDesc_game_5fquest_5fupdate_2eproto, as protoc writes it in game_quest_update.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_quest_update.pb.h"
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
#include "game_quest_update.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* QuestUpdate_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QuestUpdate_reflection_ = NULL;
const ::google::protobuf::Descriptor* QuestUpdate_QuestProgressDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QuestUpdate_QuestProgressDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fquest_5fupdate_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    QuestUpdate_descriptor_, &QuestUpdate::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    QuestUpdate_QuestProgressDetails_descriptor_, &QuestUpdate_QuestProgressDetails::default_instance());
}

}  // namespace

// 0x0000000143BED7C0
void protobuf_AddDesc_game_5fquest_5fupdate_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_update.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_update.pb.cc"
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
    "\n\027game_quest_update.proto\022 Blizzard.Tele"
    "metry.Fenway.Client\032\032telemetry_extension"
    "s.proto\032\026common_user_data.proto\032\036common_"
    "character_details.proto\032\031common_game_con"
    "text.proto\032\034common_inventory_state.proto"
    "\032\030common_skill_state.proto\032\027common_stat_"
    "entry.proto\"\276\005\n\013QuestUpdate\022=\n\tuser_data"
    "\030\001 \001(\0132*.Blizzard.Telemetry.Fenway.Clien"
    "t.UserData\022b\n\026quest_progress_details\030\002 \001"
    "(\0132B.Blizzard.Telemetry.Fenway.Client.Qu"
    "estUpdate.QuestProgressDetails\022:\n\005stats\030"
    "\003 \003(\0132+.Blizzard.Telemetry.Fenway.Client"
    ".StatEntry\022I\n\017inventory_state\030\004 \001(\01320.Bl"
    "izzard.Telemetry.Fenway.Client.Inventory"
    "State\022A\n\013skill_state\030\005 \001(\0132,.Blizzard.Te"
    "lemetry.Fenway.Client.SkillState\022M\n\021char"
    "acter_details\030\006 \001(\01322.Blizzard.Telemetry"
    ".Fenway.Client.CharacterDetails\022C\n\014game_"
    "context\030\007 \001(\0132-.Blizzard.Telemetry.Fenwa"
    "y.Client.GameContext\032\244\001\n\024QuestProgressDe"
    "tails\022\020\n\010quest_id\030\001 \001(\r\022\026\n\016quest_title_i"
    "d\030\002 \001(\r\022\022\n\nquest_step\030\003 \001(\r\022!\n\031quest_ste"
    "p_description_id\030\004 \001(\r\022\031\n\021quest_duration"
    "_ms\030\005 \001(\004\022\020\n\010complete\030\006 \001(\010:\007\302\314%\003\240\006\000B\021\302\314"
    "%\r\n\013QuestUpdate", 975);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_quest_update.proto", &protobuf_RegisterTypes);
  QuestUpdate::default_instance_ = new QuestUpdate();
  QuestUpdate_QuestProgressDetails::default_instance_ = new QuestUpdate_QuestProgressDetails();
  QuestUpdate::default_instance_->InitAsDefaultInstance();
  QuestUpdate_QuestProgressDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fquest_5fupdate_2eproto);
}

}
}
}
}
