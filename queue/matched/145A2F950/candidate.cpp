// iblis: std:c++17
// protobuf_AddDesc_standard_2fnetwork_2fudp_5fquality_5fsample_2eproto, as protoc writes it in udp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace Blizzard { namespace Telemetry { namespace Standard { namespace Network {

// 0x0000000145A2F950
void protobuf_AddDesc_standard_2fnetwork_2fudp_5fquality_5fsample_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\udp_quality_sample.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\udp_quality_sample.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  UdpQualitySample::default_instance_ = new UdpQualitySample();
  UdpQualitySample_Metric::default_instance_ = new UdpQualitySample_Metric();
  UdpQualitySample::default_instance_->InitAsDefaultInstance();
  UdpQualitySample_Metric::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_standard_2fnetwork_2fudp_5fquality_5fsample_2eproto);
}

}}}}
