// iblis: std:c++17
// Blizzard::Telemetry::Standard::Metric::MetricSet::Clear, as protoc writes it in metric_set.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/metric/metric_set.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A14B60
void Blizzard::Telemetry::Standard::Metric::MetricSet::Clear() {
  if (_has_bits_[0 / 32] & 10) {
    field2_ = GOOGLE_ULONGLONG(0);
    field6_ = 0u;
  }
  field1_.Clear();
  field5_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
