// iblis: std:c++17
// protobuf_AddDesc_settings_5fgame_5fgameplay_2eproto, as protoc writes it in settings_game_gameplay.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_gameplay.pb.h"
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
#include "settings_game_gameplay.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameplaySettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameplaySettings_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fgame_5fgameplay_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameplaySettings_descriptor_, &GameplaySettings::default_instance());
}

}  // namespace

// 0x0000000143C306D0
void protobuf_AddDesc_settings_5fgame_5fgameplay_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_gameplay.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_gameplay.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\034settings_game_gameplay.proto\022 Blizzard"
    ".Telemetry.Fenway.Client\"\215\001\n\020GameplaySet"
    "tings\022\031\n\021auto_collect_gold\030\001 \001(\010\022\034\n\024comb"
    "at_feedback_text\030\002 \001(\010\022%\n\035selected_defau"
    "lt_key_bindings\030\003 \001(\r\022\031\n\021item_drop_spaci"
    "ng\030\004 \001(\r", 208);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_game_gameplay.proto", &protobuf_RegisterTypes);
  GameplaySettings::default_instance_ = new GameplaySettings();
  GameplaySettings::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fgame_5fgameplay_2eproto);
}

}
}
}
}
