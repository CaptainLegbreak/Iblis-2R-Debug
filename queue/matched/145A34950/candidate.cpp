// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::UdpQualitySample::mutable_field111, as protoc writes it in udp_quality_sample.pb.h.
#define IBLIS_KEPT_UdpQualitySample_mutable_field111
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A34950
::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric* Blizzard::Telemetry::Standard::Network::UdpQualitySample::mutable_field111() {
  set_has_field111();
  if (field111_ == NULL) field111_ = new ::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Standard.Network.UdpQualitySample.field111)
  return field111_;
}
