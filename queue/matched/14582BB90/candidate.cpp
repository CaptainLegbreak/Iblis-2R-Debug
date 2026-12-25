// iblis: std:c++17
// protobuf_AddDesc_game_5flevel_5flandmark_5freached_2eproto, as protoc writes it in game_level_landmark_reached.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_level_landmark_reached.pb.h"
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
#include "game_level_landmark_reached.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* LevelLandmarkReached_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LevelLandmarkReached_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_game_5flevel_5flandmark_5freached_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LevelLandmarkReached_descriptor_, &LevelLandmarkReached::default_instance());
}

}  // namespace

// 0x000000014582BB90
void protobuf_AddDesc_game_5flevel_5flandmark_5freached_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_level_landmark_reached.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_level_landmark_reached.pb.cc"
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
    "\n!game_level_landmark_reached.proto\022 Bli"
    "zzard.Telemetry.Fenway.Client\032\032telemetry"
    "_extensions.proto\032\026common_user_data.prot"
    "o\032\036common_character_details.proto\032\031commo"
    "n_game_context.proto\032\034common_inventory_s"
    "tate.proto\032\030common_skill_state.proto\032\027co"
    "mmon_stat_entry.proto\"\274\003\n\024LevelLandmarkR"
    "eached\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.Tel"
    "emetry.Fenway.Client.UserData\022:\n\005stats\030\002"
    " \003(\0132+.Blizzard.Telemetry.Fenway.Client."
    "StatEntry\022I\n\017inventory_state\030\003 \001(\01320.Bli"
    "zzard.Telemetry.Fenway.Client.InventoryS"
    "tate\022A\n\013skill_state\030\004 \001(\0132,.Blizzard.Tel"
    "emetry.Fenway.Client.SkillState\022M\n\021chara"
    "cter_details\030\005 \001(\01322.Blizzard.Telemetry."
    "Fenway.Client.CharacterDetails\022C\n\014game_c"
    "ontext\030\006 \001(\0132-.Blizzard.Telemetry.Fenway"
    ".Client.GameContext:\007\302\314%\003\240\006\000B\032\302\314%\026\n\024Leve"
    "lLandmarkReached", 736);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "game_level_landmark_reached.proto", &protobuf_RegisterTypes);
  LevelLandmarkReached::default_instance_ = new LevelLandmarkReached();
  LevelLandmarkReached::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_game_5flevel_5flandmark_5freached_2eproto);
}

}
}
}
}
