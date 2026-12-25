// iblis: std:c++17
// protobuf_AddDesc_settings_5fgame_5fonline_5fcreation_2eproto, as protoc writes it in settings_game_online_creation.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_online_creation.pb.h"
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
#include "settings_game_online_creation.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* OnlineGameCreationSettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  OnlineGameCreationSettings_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fgame_5fonline_5fcreation_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    OnlineGameCreationSettings_descriptor_, &OnlineGameCreationSettings::default_instance());
}

}  // namespace

// 0x0000000143C39340
void protobuf_AddDesc_settings_5fgame_5fonline_5fcreation_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_online_creation.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_online_creation.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n#settings_game_online_creation.proto\022 B"
    "lizzard.Telemetry.Fenway.Client\"\377\001\n\032Onli"
    "neGameCreationSettings\022\022\n\ndifficulty\030\001 \001"
    "(\t\022\035\n\025max_number_of_players\030\002 \001(\r\022+\n#ena"
    "bled_character_level_restriction\030\003 \001(\010\022&"
    "\n\036max_character_level_difference\030\004 \001(\r\022-"
    "\n%automatically_invite_players_to_party\030"
    "\005 \001(\010\022*\n\"automatically_accept_party_invi"
    "tes\030\006 \001(\010", 329);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_game_online_creation.proto", &protobuf_RegisterTypes);
  OnlineGameCreationSettings::default_instance_ = new OnlineGameCreationSettings();
  OnlineGameCreationSettings::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fgame_5fonline_5fcreation_2eproto);
}

}
}
}
}
