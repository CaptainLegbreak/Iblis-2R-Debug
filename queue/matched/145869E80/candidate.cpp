// iblis: std:c++17
// protobuf_AddDesc_telemetry_2fnetwork_5flatency_2eproto, as protoc writes it in network_latency.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/network_latency.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace D2RServices {

// 0x0000000145869E80
void protobuf_AddDesc_telemetry_2fnetwork_5flatency_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\network_latency.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\network_latency.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  NetworkLatencyAttemptInfo::default_instance_ = new NetworkLatencyAttemptInfo();
  NetworkLatencyEndpointInfo::default_instance_ = new NetworkLatencyEndpointInfo();
  NetworkLatency::default_instance_ = new NetworkLatency();
  NetworkLatencyAttemptInfo::default_instance_->InitAsDefaultInstance();
  NetworkLatencyEndpointInfo::default_instance_->InitAsDefaultInstance();
  NetworkLatency::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_telemetry_2fnetwork_5flatency_2eproto);
}

}}}}
