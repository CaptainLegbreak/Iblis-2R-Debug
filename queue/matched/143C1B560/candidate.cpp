// iblis: std:c++17
// protobuf_AddDesc_frontend_5fcharacter_5fdeleted_2eproto, as protoc writes it in frontend_character_deleted.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "frontend_character_deleted.pb.h"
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
#include "frontend_character_deleted.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* CharacterDeleted_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CharacterDeleted_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_frontend_5fcharacter_5fdeleted_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CharacterDeleted_descriptor_, &CharacterDeleted::default_instance());
}

}  // namespace

// 0x0000000143C1B560
void protobuf_AddDesc_frontend_5fcharacter_5fdeleted_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_character_deleted.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_character_deleted.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n frontend_character_deleted.proto\022 Bliz"
    "zard.Telemetry.Fenway.Client\032\032telemetry_"
    "extensions.proto\032\026common_user_data.proto"
    "\032\036common_character_details.proto\032\031common"
    "_game_context.proto\"\270\002\n\020CharacterDeleted"
    "\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.Telemetry"
    ".Fenway.Client.UserData\022M\n\021character_det"
    "ails\030\002 \001(\01322.Blizzard.Telemetry.Fenway.C"
    "lient.CharacterDetails\022C\n\014game_context\030\003"
    " \001(\0132-.Blizzard.Telemetry.Fenway.Client."
    "GameContext\022 \n\030total_offline_characters\030"
    "\004 \001(\r\022\037\n\027total_online_characters\030\005 \001(\r:\016"
    "\302\314%\003\240\006\001\302\314%\003\260\t\001B\026\302\314%\022\n\020CharacterDeleted", 518);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "frontend_character_deleted.proto", &protobuf_RegisterTypes);
  CharacterDeleted::default_instance_ = new CharacterDeleted();
  CharacterDeleted::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_frontend_5fcharacter_5fdeleted_2eproto);
}

}
}
}
}
