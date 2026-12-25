// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::TcpQualitySample::mutable_field111, as protoc writes it in tcp_quality_sample.pb.h.
#define IBLIS_KEPT_TcpQualitySample_mutable_field111
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/tcp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A2F000
::Blizzard::Telemetry::Standard::Network::TcpQualitySample_Metric* Blizzard::Telemetry::Standard::Network::TcpQualitySample::mutable_field111() {
  set_has_field111();
  if (field111_ == NULL) field111_ = new ::Blizzard::Telemetry::Standard::Network::TcpQualitySample_Metric;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Standard.Network.TcpQualitySample.field111)
  return field111_;
}
