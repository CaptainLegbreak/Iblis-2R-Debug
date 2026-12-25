// iblis: std:c++17
// Blizzard::Telemetry::Standard::Metric::MetricSet_Metric::set_field3, as protoc writes it in metric_set.pb.h.
#define IBLIS_KEPT_MetricSet_Metric_set_field3
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/metric/metric_set.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014515D4A0
void Blizzard::Telemetry::Standard::Metric::MetricSet_Metric::set_field3(::Blizzard::Telemetry::Standard::Metric::MetricSet_AggType value) {
#line 547 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h"
  assert(::Blizzard::Telemetry::Standard::Metric::MetricSet_AggType_IsValid(value));
  set_has_field3();
  field3_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Standard.Metric.MetricSet.Metric.field3)
}
