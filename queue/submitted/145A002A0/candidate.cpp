// iblis: std:c++17
// protobuf_ShutdownFile_telemetry_5fcontext_2eproto, as protoc writes it in telemetry_context.pb.cc.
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

// 0x0000000145A002A0
void protobuf_ShutdownFile_telemetry_5fcontext_2eproto() {
  delete Context::default_instance_;
  delete Context_HostInfo::default_instance_;
  delete Context_ProgramInfo::default_instance_;
  delete Context_ProgramInfo_SdkInfo::default_instance_;
  delete Context_ProgramInfo_VersionInfo::default_instance_;
  delete Context_TraceInfo::default_instance_;
  delete Context_LocationInfo::default_instance_;
  delete IdentityContextExtensions::default_instance_;
  delete IdentityContextExtensions_IdentityInfo::default_instance_;
  delete CrmContextExtensions::default_instance_;
  delete CrmContextExtensions_CrmInfo::default_instance_;
}

}}
