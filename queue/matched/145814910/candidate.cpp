// iblis: std:c++17
// protobuf_AddDesc_internal_2fflow_5fcontrol_5frules_2eproto, as protoc writes it in flow_control_rules.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "internal/flow_control_rules.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace Blizzard { namespace Telemetry { namespace Internal { namespace FlowControl {

// 0x0000000145814910
void protobuf_AddDesc_internal_2fflow_5fcontrol_5frules_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\gen\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\gen\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  CachedRule::default_instance_ = new CachedRule();
  CachedRule::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_internal_2fflow_5fcontrol_5frules_2eproto);
}

}}}}
