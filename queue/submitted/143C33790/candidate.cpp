// iblis: std:c++17
// protobuf_AddDesc_settings_5fgame_5fgraphics_2eproto, as protoc writes it in settings_game_graphics.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_graphics.pb.h"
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
#include "settings_game_graphics.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GraphicsSettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GraphicsSettings_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fgame_5fgraphics_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GraphicsSettings_descriptor_, &GraphicsSettings::default_instance());
}

}  // namespace

// 0x0000000143C33790
void protobuf_AddDesc_settings_5fgame_5fgraphics_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_graphics.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_graphics.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\034settings_game_graphics.proto\022 Blizzard"
    ".Telemetry.Fenway.Client\"\231\006\n\020GraphicsSet"
    "tings\022\037\n\027screen_resolution_width\030\001 \001(\r\022 "
    "\n\030screen_resolution_height\030\002 \001(\r\022\035\n\025game"
    "_resolution_width\030\003 \001(\r\022\036\n\026game_resoluti"
    "on_height\030\004 \001(\r\022\030\n\020lighting_quality\030\005 \001("
    "\r\022\036\n\026legacy_blended_shadows\030\006 \001(\010\022\032\n\022leg"
    "acy_perspective\030\007 \001(\010\022\020\n\010sd_gamma\030\010 \001(\005\022"
    "\020\n\010hd_gamma\030\t \001(\005\022\020\n\010contrast\030\n \001(\005\022\025\n\rv"
    "sync_enabled\030\013 \001(\010\022\032\n\022framerate_cap_mode"
    "\030\014 \001(\r\022\023\n\013window_mode\030\r \001(\r\022\027\n\017texture_q"
    "uality\030\016 \001(\r\022\032\n\022texture_anisotropy\030\017 \001(\r"
    "\022!\n\031ambient_occlusion_quality\030\020 \001(\r\022 \n\030c"
    "haracter_detail_quality\030\021 \001(\r\022\"\n\032environ"
    "ment_detail_quality\030\022 \001(\r\022\034\n\024atmospheric"
    "s_quality\030\023 \001(\r\022\034\n\024transparency_quality\030"
    "\024 \001(\r\022\026\n\016shadow_quality\030\025 \001(\r\022\032\n\022anti_al"
    "iasing_mode\030\026 \001(\r\022\026\n\016hdr_brightness\030\027 \001("
    "\005\022\"\n\032dynamic_resolution_scaling\030\030 \001(\010\022\031\n"
    "\021frame_rate_target\030\031 \001(\r\022\031\n\021sharpening_w"
    "eight\030\032 \001(\r\022\031\n\021hdr_max_luminance\030\033 \001(\r\022\024"
    "\n\014hdr_contrast\030\034 \001(\r", 860);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_game_graphics.proto", &protobuf_RegisterTypes);
  GraphicsSettings::default_instance_ = new GraphicsSettings();
  GraphicsSettings::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fgame_5fgraphics_2eproto);
}

}
}
}
}
