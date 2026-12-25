// iblis: std:c++17
// protobuf_AddDesc_network_5fd2rservices_5flogin_5fattempt_2eproto, as protoc writes it in network_d2rservices_login_attempt.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "network_d2rservices_login_attempt.pb.h"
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
#include "network_d2rservices_login_attempt.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* D2RServicesLoginAttempt_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  D2RServicesLoginAttempt_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_network_5fd2rservices_5flogin_5fattempt_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    D2RServicesLoginAttempt_descriptor_, &D2RServicesLoginAttempt::default_instance());
}

}  // namespace

// 0x0000000143BE03B0
void protobuf_AddDesc_network_5fd2rservices_5flogin_5fattempt_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_d2rservices_login_attempt.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_d2rservices_login_attempt.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\'network_d2rservices_login_attempt.prot"
    "o\022 Blizzard.Telemetry.Fenway.Client\032\032tel"
    "emetry_extensions.proto\032\026common_user_dat"
    "a.proto\"\261\001\n\027D2RServicesLoginAttempt\022=\n\tu"
    "ser_data\030\001 \001(\0132*.Blizzard.Telemetry.Fenw"
    "ay.Client.UserData\022\033\n\023attempt_duration_m"
    "s\030\002 \001(\004\022\"\n\032time_since_last_attempt_ms\030\003 "
    "\001(\004\022\r\n\005error\030\004 \001(\004:\007\302\314%\003\240\006\001B\035\302\314%\031\n\027D2RSe"
    "rvicesLoginAttempt", 338);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "network_d2rservices_login_attempt.proto", &protobuf_RegisterTypes);
  D2RServicesLoginAttempt::default_instance_ = new D2RServicesLoginAttempt();
  D2RServicesLoginAttempt::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_network_5fd2rservices_5flogin_5fattempt_2eproto);
}

}
}
}
}
