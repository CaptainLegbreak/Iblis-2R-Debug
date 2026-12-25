// iblis: std:c++17
// protobuf_AddDesc_settings_5fgame_5fui_2eproto, as protoc writes it in settings_game_ui.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_ui.pb.h"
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
#include "settings_game_ui.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* UISettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UISettings_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fgame_5fui_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UISettings_descriptor_, &UISettings::default_instance());
}

}  // namespace

// 0x0000000143C3B5D0
void protobuf_AddDesc_settings_5fgame_5fui_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_ui.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_ui.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\026settings_game_ui.proto\022 Blizzard.Telem"
    "etry.Fenway.Client\"\243\001\n\nUISettings\022#\n\033ski"
    "ll_ammo_feedback_enabled\030\001 \001(\010\022%\n\035contro"
    "ller_cursor_sensitivity\030\002 \001(\005\0221\n)seconda"
    "ry_weapons_unique_bindings_enabled\030\003 \001(\010"
    "\022\026\n\016chat_font_size\030\005 \001(\r", 224);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_game_ui.proto", &protobuf_RegisterTypes);
  UISettings::default_instance_ = new UISettings();
  UISettings::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fgame_5fui_2eproto);
}

}
}
}
}
