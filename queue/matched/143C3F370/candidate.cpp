// iblis: std:c++17
// protobuf_AddDesc_settings_5fsystem_5fgpu_2eproto, as protoc writes it in settings_system_gpu.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_system_gpu.pb.h"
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
#include "settings_system_gpu.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GpuDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GpuDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fsystem_5fgpu_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GpuDetails_descriptor_, &GpuDetails::default_instance());
}

}  // namespace

// 0x0000000143C3F370
void protobuf_AddDesc_settings_5fsystem_5fgpu_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_gpu.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_gpu.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\031settings_system_gpu.proto\022 Blizzard.Te"
    "lemetry.Fenway.Client\"}\n\nGpuDetails\022\021\n\tv"
    "endor_id\030\001 \001(\r\022\021\n\tdevice_id\030\002 \001(\r\022\023\n\013dev"
    "ice_name\030\003 \001(\t\022\026\n\016driver_version\030\004 \001(\004\022\034"
    "\n\024video_memory_size_gb\030\006 \001(\002", 188);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_system_gpu.proto", &protobuf_RegisterTypes);
  GpuDetails::default_instance_ = new GpuDetails();
  GpuDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fsystem_5fgpu_2eproto);
}

}
}
}
}
