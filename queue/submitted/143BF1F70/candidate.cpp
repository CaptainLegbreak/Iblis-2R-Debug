// iblis: std:c++17
// protobuf_AddDesc_client_5floading_5fscreen_5fupdated_2eproto, as protoc writes it in client_loading_screen_updated.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_loading_screen_updated.pb.h"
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
#include "client_loading_screen_updated.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* LoadingScreenUpdated_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LoadingScreenUpdated_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_client_5floading_5fscreen_5fupdated_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LoadingScreenUpdated_descriptor_, &LoadingScreenUpdated::default_instance());
}

}  // namespace

// 0x0000000143BF1F70
void protobuf_AddDesc_client_5floading_5fscreen_5fupdated_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_loading_screen_updated.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_loading_screen_updated.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fcpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fgpu_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_settings_5fsystem_5fmemory_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n#client_loading_screen_updated.proto\022 B"
    "lizzard.Telemetry.Fenway.Client\032\032telemet"
    "ry_extensions.proto\032\031common_game_context"
    ".proto\032\031settings_system_cpu.proto\032\031setti"
    "ngs_system_gpu.proto\032\034settings_system_me"
    "mory.proto\"\316\002\n\024LoadingScreenUpdated\022C\n\014g"
    "ame_context\030\001 \001(\0132-.Blizzard.Telemetry.F"
    "enway.Client.GameContext\022A\n\013cpu_details\030"
    "\002 \001(\0132,.Blizzard.Telemetry.Fenway.Client"
    ".CpuDetails\022A\n\013gpu_details\030\003 \001(\0132,.Blizz"
    "ard.Telemetry.Fenway.Client.GpuDetails\022G"
    "\n\016memory_details\030\004 \001(\0132/.Blizzard.Teleme"
    "try.Fenway.Client.MemoryDetails\022\"\n\032loadi"
    "ng_screen_duration_ms\030\005 \001(\004B\032\302\314%\026\n\024Loadi"
    "ngScreenUpdated", 575);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "client_loading_screen_updated.proto", &protobuf_RegisterTypes);
  LoadingScreenUpdated::default_instance_ = new LoadingScreenUpdated();
  LoadingScreenUpdated::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_client_5floading_5fscreen_5fupdated_2eproto);
}

}
}
}
}
