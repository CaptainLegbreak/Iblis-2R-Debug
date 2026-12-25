// iblis: std:c++17
// protobuf_AddDesc_network_5fbgs_5futil_5fquery_5fattempt_2eproto, as protoc writes it in network_bgs_util_query_attempt.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "network_bgs_util_query_attempt.pb.h"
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
#include "network_bgs_util_query_attempt.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* BGSUtilQueryAttempt_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BGSUtilQueryAttempt_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* BGSUtilError_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_network_5fbgs_5futil_5fquery_5fattempt_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BGSUtilQueryAttempt_descriptor_, &BGSUtilQueryAttempt::default_instance());
}

}  // namespace

// 0x0000000143BDC6A0
void protobuf_AddDesc_network_5fbgs_5futil_5fquery_5fattempt_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_util_query_attempt.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_util_query_attempt.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n$network_bgs_util_query_attempt.proto\022 "
    "Blizzard.Telemetry.Fenway.Client\032\032teleme"
    "try_extensions.proto\032\026common_user_data.p"
    "roto\"\360\001\n\023BGSUtilQueryAttempt\022=\n\tuser_dat"
    "a\030\001 \001(\0132*.Blizzard.Telemetry.Fenway.Clie"
    "nt.UserData\022\033\n\023attempt_duration_ms\030\002 \001(\004"
    "\022\"\n\032time_since_last_attempt_ms\030\003 \001(\004\022=\n\005"
    "error\030\004 \001(\0162..Blizzard.Telemetry.Fenway."
    "Client.BGSUtilError\022\021\n\tbgs_error\030\005 \001(\004:\007"
    "\302\314%\003\240\006\001*y\n\014BGSUtilError\022\006\n\002Ok\020\000\022\014\n\010BGSEr"
    "ror\020\001\022\036\n\032ClientResponseTypeMismatch\020\002\022\033\n"
    "\027MissingProtobufResponse\020\003\022\026\n\022ProtobufPa"
    "rseError\020\004B\031\302\314%\025\n\023BGSUtilQueryAttempt", 517);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "network_bgs_util_query_attempt.proto", &protobuf_RegisterTypes);
  BGSUtilQueryAttempt::default_instance_ = new BGSUtilQueryAttempt();
  BGSUtilQueryAttempt::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_network_5fbgs_5futil_5fquery_5fattempt_2eproto);
}

}
}
}
}
