// iblis: std:c++17
// protobuf_AddDesc_settings_5fgame_5faccessibility_2eproto, as protoc writes it in settings_game_accessibility.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_accessibility.pb.h"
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
#include "settings_game_accessibility.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* AccessibilitySettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccessibilitySettings_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fgame_5faccessibility_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccessibilitySettings_descriptor_, &AccessibilitySettings::default_instance());
}

}  // namespace

// 0x0000000143C27D80
void protobuf_AddDesc_settings_5fgame_5faccessibility_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_accessibility.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_accessibility.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n!settings_game_accessibility.proto\022 Bli"
    "zzard.Telemetry.Fenway.Client\"\264\001\n\025Access"
    "ibilitySettings\022\037\n\027low_vision_mode_enabl"
    "ed\030\001 \001(\010\022\030\n\020color_blind_mode\030\002 \001(\r\022\031\n\021su"
    "btitles_enabled\030\003 \001(\010\022\'\n\037npc_greetings_s"
    "ubtitles_enabled\030\004 \001(\010\022\034\n\024color_blind_st"
    "rength\030\005 \001(\r", 252);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_game_accessibility.proto", &protobuf_RegisterTypes);
  AccessibilitySettings::default_instance_ = new AccessibilitySettings();
  AccessibilitySettings::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fgame_5faccessibility_2eproto);
}

}
}
}
}
