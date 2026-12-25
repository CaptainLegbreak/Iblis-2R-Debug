// iblis: std:c++17
// protobuf_AddDesc_settings_5fsystem_5fcpu_2eproto, as protoc writes it in settings_system_cpu.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_system_cpu.pb.h"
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
#include "settings_system_cpu.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* CpuDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CpuDetails_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fsystem_5fcpu_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CpuDetails_descriptor_, &CpuDetails::default_instance());
}

}  // namespace

// 0x0000000143C3D130
void protobuf_AddDesc_settings_5fsystem_5fcpu_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_cpu.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_system_cpu.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\031settings_system_cpu.proto\022 Blizzard.Te"
    "lemetry.Fenway.Client\"q\n\nCpuDetails\022\016\n\006v"
    "endor\030\001 \001(\t\022\r\n\005brand\030\002 \001(\t\022\021\n\tfrequency\030"
    "\003 \001(\004\022\022\n\ncore_count\030\004 \001(\r\022\035\n\025hardware_th"
    "read_count\030\005 \001(\r", 176);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_system_cpu.proto", &protobuf_RegisterTypes);
  CpuDetails::default_instance_ = new CpuDetails();
  CpuDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fsystem_5fcpu_2eproto);
}

}
}
}
}
