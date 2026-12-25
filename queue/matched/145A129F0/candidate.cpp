// iblis: std:c++17
// protobuf_AddDesc_standard_2fmetric_2fmetric_5fset_2eproto, as protoc writes it in metric_set.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/metric/metric_set.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace Blizzard { namespace Telemetry { namespace Standard { namespace Metric {

// 0x0000000145A129F0
void protobuf_AddDesc_standard_2fmetric_2fmetric_5fset_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  MetricSet::default_instance_ = new MetricSet();
  MetricSet_Metric::default_instance_ = new MetricSet_Metric();
  MetricSet_Tag::default_instance_ = new MetricSet_Tag();
  MetricSet::default_instance_->InitAsDefaultInstance();
  MetricSet_Metric::default_instance_->InitAsDefaultInstance();
  MetricSet_Tag::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_standard_2fmetric_2fmetric_5fset_2eproto);
}

}}}}
