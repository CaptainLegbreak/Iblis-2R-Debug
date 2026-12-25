// iblis: std:c++17
// protobuf_AddDesc_telemetry_5fenvelope_2eproto, as protoc writes it in telemetry_envelope.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_envelope.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace Blizzard { namespace Telemetry {

// 0x0000000145A35930
void protobuf_AddDesc_telemetry_5fenvelope_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fcontext_2eproto();
  Envelope::default_instance_ = new Envelope();
  Envelope_FlowInfo::default_instance_ = new Envelope_FlowInfo();
  Envelope::default_instance_->InitAsDefaultInstance();
  Envelope_FlowInfo::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_telemetry_5fenvelope_2eproto);
}

}}
