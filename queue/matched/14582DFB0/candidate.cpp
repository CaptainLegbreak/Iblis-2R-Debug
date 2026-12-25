// iblis: std:c++17
// protobuf_AddDesc_game_5fplayer_5factivity_5fchanged_2eproto, as protoc writes it in game_player_activity_changed.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_player_activity_changed.pb.h"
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
#include "game_player_activity_changed.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* PlayerActivityChanged_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayerActivityChanged_reflection_ = NULL;
const ::google::protobuf::Descriptor* PlayerActivityChanged_SegmentDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayerActivityChanged_SegmentDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fplayer_5factivity_5fchanged_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PlayerActivityChanged_descriptor_, &PlayerActivityChanged::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PlayerActivityChanged_SegmentDetails_descriptor_, &PlayerActivityChanged_SegmentDetails::default_instance());
}

}  // namespace

// 0x000000014582DFB0
void protobuf_AddDesc_game_5fplayer_5factivity_5fchanged_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_activity_changed.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_activity_changed.pb.cc"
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
    "\n\"game_player_activity_changed.proto\022 Bl"
    "izzard.Telemetry.Fenway.Client\032\032telemetr"
    "y_extensions.proto\032\026common_user_data.pro"
    "to\032\036common_character_details.proto\032\031comm"
    "on_game_context.proto\032\034common_inventory_"
    "state.proto\032\030common_skill_state.proto\032\027c"
    "ommon_stat_entry.proto\"\323\004\n\025PlayerActivit"
    "yChanged\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.T"
    "elemetry.Fenway.Client.UserData\022_\n\017segme"
    "nt_details\030\002 \001(\0132F.Blizzard.Telemetry.Fe"
    "nway.Client.PlayerActivityChanged.Segmen"
    "tDetails\022:\n\005stats\030\003 \003(\0132+.Blizzard.Telem"
    "etry.Fenway.Client.StatEntry\022I\n\017inventor"
    "y_state\030\004 \001(\01320.Blizzard.Telemetry.Fenwa"
    "y.Client.InventoryState\022A\n\013skill_state\030\005"
    " \001(\0132,.Blizzard.Telemetry.Fenway.Client."
    "SkillState\022M\n\021character_details\030\006 \001(\01322."
    "Blizzard.Telemetry.Fenway.Client.Charact"
    "erDetails\022C\n\014game_context\030\007 \001(\0132-.Blizza"
    "rd.Telemetry.Fenway.Client.GameContext\0323"
    "\n\016SegmentDetails\022\023\n\013duration_ms\030\001 \001(\004\022\014\n"
    "\004idle\030\002 \001(\010:\007\302\314%\003\240\006\000B\033\302\314%\027\n\025PlayerActivi"
    "tyChanged", 889);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_player_activity_changed.proto", &protobuf_RegisterTypes);
  PlayerActivityChanged::default_instance_ = new PlayerActivityChanged();
  PlayerActivityChanged_SegmentDetails::default_instance_ = new PlayerActivityChanged_SegmentDetails();
  PlayerActivityChanged::default_instance_->InitAsDefaultInstance();
  PlayerActivityChanged_SegmentDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fplayer_5factivity_5fchanged_2eproto);
}

}
}
}
}
