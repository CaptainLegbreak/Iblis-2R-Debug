// iblis: std:c++17
// protobuf_AddDesc_game_5fstarted_2eproto, as protoc writes it in game_started.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_started.pb.h"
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
#include "game_started.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameStarted_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameStarted_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5fstarted_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameStarted_descriptor_, &GameStarted::default_instance());
}

}  // namespace

// 0x0000000143BEAF90
void protobuf_AddDesc_game_5fstarted_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_started.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_started.pb.cc"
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
    "\n\022game_started.proto\022 Blizzard.Telemetry"
    ".Fenway.Client\032\032telemetry_extensions.pro"
    "to\032\026common_user_data.proto\032\036common_chara"
    "cter_details.proto\032\031common_game_context."
    "proto\032\034common_inventory_state.proto\032\030com"
    "mon_skill_state.proto\032\027common_stat_entry"
    ".proto\"\263\003\n\013GameStarted\022=\n\tuser_data\030\001 \001("
    "\0132*.Blizzard.Telemetry.Fenway.Client.Use"
    "rData\022:\n\005stats\030\002 \003(\0132+.Blizzard.Telemetr"
    "y.Fenway.Client.StatEntry\022I\n\017inventory_s"
    "tate\030\003 \001(\01320.Blizzard.Telemetry.Fenway.C"
    "lient.InventoryState\022A\n\013skill_state\030\004 \001("
    "\0132,.Blizzard.Telemetry.Fenway.Client.Ski"
    "llState\022M\n\021character_details\030\005 \001(\01322.Bli"
    "zzard.Telemetry.Fenway.Client.CharacterD"
    "etails\022C\n\014game_context\030\006 \001(\0132-.Blizzard."
    "Telemetry.Fenway.Client.GameContext:\007\302\314%"
    "\003\240\006\000B\021\302\314%\r\n\013GameStarted", 703);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_started.proto", &protobuf_RegisterTypes);
  GameStarted::default_instance_ = new GameStarted();
  GameStarted::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5fstarted_2eproto);
}

}
}
}
}
