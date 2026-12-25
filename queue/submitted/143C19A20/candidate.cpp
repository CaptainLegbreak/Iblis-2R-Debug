// iblis: std:c++17
// protobuf_AddDesc_frontend_5fcharacter_5fconverted_2eproto, as protoc writes it in frontend_character_converted.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "frontend_character_converted.pb.h"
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
#include "frontend_character_converted.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* CharacterConverted_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CharacterConverted_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_frontend_5fcharacter_5fconverted_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CharacterConverted_descriptor_, &CharacterConverted::default_instance());
}

}  // namespace

// 0x0000000143C19A20
void protobuf_AddDesc_frontend_5fcharacter_5fconverted_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_character_converted.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_character_converted.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\"frontend_character_converted.proto\022 Bl"
    "izzard.Telemetry.Fenway.Client\032\032telemetr"
    "y_extensions.proto\032\026common_user_data.pro"
    "to\032\031common_game_context.proto\032\036common_ch"
    "aracter_details.proto\"\360\001\n\022CharacterConve"
    "rted\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.Telem"
    "etry.Fenway.Client.UserData\022M\n\021character"
    "_details\030\002 \001(\01322.Blizzard.Telemetry.Fenw"
    "ay.Client.CharacterDetails\022C\n\014game_conte"
    "xt\030\003 \001(\0132-.Blizzard.Telemetry.Fenway.Cli"
    "ent.GameContext:\007\302\314%\003\240\006\000B\030\302\314%\024\n\022Characte"
    "rConverted", 450);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "frontend_character_converted.proto", &protobuf_RegisterTypes);
  CharacterConverted::default_instance_ = new CharacterConverted();
  CharacterConverted::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_frontend_5fcharacter_5fconverted_2eproto);
}

}
}
}
}
