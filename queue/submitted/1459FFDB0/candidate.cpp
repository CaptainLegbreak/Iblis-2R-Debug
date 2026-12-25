// iblis: std:c++17
// protobuf_AddDesc_telemetry_5fcontext_2eproto, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace Blizzard { namespace Telemetry {

// 0x00000001459FFDB0
void protobuf_AddDesc_telemetry_5fcontext_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  Context::default_instance_ = new Context();
  Context_HostInfo::default_instance_ = new Context_HostInfo();
  Context_ProgramInfo::default_instance_ = new Context_ProgramInfo();
  Context_ProgramInfo_SdkInfo::default_instance_ = new Context_ProgramInfo_SdkInfo();
  Context_ProgramInfo_VersionInfo::default_instance_ = new Context_ProgramInfo_VersionInfo();
  Context_TraceInfo::default_instance_ = new Context_TraceInfo();
  Context_LocationInfo::default_instance_ = new Context_LocationInfo();
  IdentityContextExtensions::default_instance_ = new IdentityContextExtensions();
  IdentityContextExtensions_IdentityInfo::default_instance_ = new IdentityContextExtensions_IdentityInfo();
  CrmContextExtensions::default_instance_ = new CrmContextExtensions();
  CrmContextExtensions_CrmInfo::default_instance_ = new CrmContextExtensions_CrmInfo();
  Context::default_instance_->InitAsDefaultInstance();
  Context_HostInfo::default_instance_->InitAsDefaultInstance();
  Context_ProgramInfo::default_instance_->InitAsDefaultInstance();
  Context_ProgramInfo_SdkInfo::default_instance_->InitAsDefaultInstance();
  Context_ProgramInfo_VersionInfo::default_instance_->InitAsDefaultInstance();
  Context_TraceInfo::default_instance_->InitAsDefaultInstance();
  Context_LocationInfo::default_instance_->InitAsDefaultInstance();
  IdentityContextExtensions::default_instance_->InitAsDefaultInstance();
  IdentityContextExtensions_IdentityInfo::default_instance_->InitAsDefaultInstance();
  CrmContextExtensions::default_instance_->InitAsDefaultInstance();
  CrmContextExtensions_CrmInfo::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_telemetry_5fcontext_2eproto);
}

}}
