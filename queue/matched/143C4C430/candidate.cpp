// iblis: std:c++17
// protobuf_AddDesc_common_5fattacker_5fstate_2eproto, as protoc writes it in common_attacker_state.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_attacker_state.pb.h"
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
#include "common_attacker_state.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* UniqueBonusState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UniqueBonusState_reflection_ = NULL;
const ::google::protobuf::Descriptor* AttackerState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AttackerState_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* AttackerState_AttackerType_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* AttackerState_ChampionBonus_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_common_5fattacker_5fstate_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UniqueBonusState_descriptor_, &UniqueBonusState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AttackerState_descriptor_, &AttackerState::default_instance());
}

}  // namespace

// 0x0000000143C4C430
void protobuf_AddDesc_common_5fattacker_5fstate_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_attacker_state.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_attacker_state.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fskill_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fstat_5fentry_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\033common_attacker_state.proto\022 Blizzard."
    "Telemetry.Fenway.Client\032\030common_skill_st"
    "ate.proto\032\027common_stat_entry.proto\032\034comm"
    "on_inventory_state.proto\"\255\002\n\020UniqueBonus"
    "State\022\026\n\016aura_enchanted\030\001 \001(\010\022\016\n\006cursed\030"
    "\002 \001(\010\022\026\n\016cold_enchanted\030\003 \001(\010\022\022\n\nextra_f"
    "ast\030\004 \001(\010\022\026\n\016fire_enchanted\030\005 \001(\010\022\033\n\023lig"
    "htning_enchanted\030\006 \001(\010\022\027\n\017magic_resistan"
    "t\030\007 \001(\010\022\021\n\tmana_burn\030\010 \001(\010\022\022\n\nmulti_shot"
    "\030\t \001(\010\022\024\n\014spectral_hit\030\n \001(\010\022\022\n\nstone_sk"
    "in\030\013 \001(\010\022\024\n\014extra_strong\030\014 \001(\010\022\020\n\010telepo"
    "rt\030\r \001(\010\"\350\005\n\rAttackerState\022\023\n\013attacker_i"
    "d\030\001 \001(\r\022\025\n\rattacker_name\030\002 \001(\t\022:\n\005stats\030"
    "\003 \003(\0132+.Blizzard.Telemetry.Fenway.Client"
    ".StatEntry\022A\n\013skill_state\030\004 \001(\0132,.Blizza"
    "rd.Telemetry.Fenway.Client.SkillState\022I\n"
    "\017inventory_state\030\005 \001(\01320.Blizzard.Teleme"
    "try.Fenway.Client.InventoryState\022S\n\ratta"
    "cker_type\030\006 \001(\0162<.Blizzard.Telemetry.Fen"
    "way.Client.AttackerState.AttackerType\022U\n"
    "\016champion_bonus\030\007 \001(\0162=.Blizzard.Telemet"
    "ry.Fenway.Client.AttackerState.ChampionB"
    "onus\022J\n\016unique_bonuses\030\010 \001(\01322.Blizzard."
    "Telemetry.Fenway.Client.UniqueBonusState"
    "\"\226\001\n\014AttackerType\022\014\n\010Standard\020\000\022\014\n\010Champ"
    "ion\020\001\022\n\n\006Unique\020\002\022\017\n\013SuperUnique\020\003\022\013\n\007Su"
    "bBoss\020\004\022\010\n\004Boss\020\005\022\n\n\006Player\020\006\022\017\n\013Environ"
    "ment\020\007\022\010\n\004Self\020\010\022\013\n\007Unknown\020\t\032\002\020\001\"P\n\rCha"
    "mpionBonus\022\010\n\004None\020\000\022\013\n\007Ghostly\020\001\022\013\n\007Fan"
    "atic\020\002\022\014\n\010Berseker\020\003\022\r\n\tPossessed\020\004", 1195);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "common_attacker_state.proto", &protobuf_RegisterTypes);
  UniqueBonusState::default_instance_ = new UniqueBonusState();
  AttackerState::default_instance_ = new AttackerState();
  UniqueBonusState::default_instance_->InitAsDefaultInstance();
  AttackerState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_common_5fattacker_5fstate_2eproto);
}

}
}
}
}
