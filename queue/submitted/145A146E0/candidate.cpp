// iblis: std:c++17
// Blizzard::Telemetry::Standard::Metric::MetricSet::MetricSet, as protoc writes it in metric_set.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/metric/metric_set.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A146E0
Blizzard::Telemetry::Standard::Metric::MetricSet::MetricSet(const MetricSet& from)
  : ::google::protobuf::MessageLite() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:Blizzard.Telemetry.Standard.Metric.MetricSet)
}
