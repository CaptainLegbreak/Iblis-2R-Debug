// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::UdpQualitySample::mutable_field115, as protoc writes it in udp_quality_sample.pb.h.
#define IBLIS_KEPT_UdpQualitySample_mutable_field115
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A34A30
::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric* Blizzard::Telemetry::Standard::Network::UdpQualitySample::mutable_field115() {
  set_has_field115();
  if (field115_ == NULL) field115_ = new ::Blizzard::Telemetry::Standard::Network::UdpQualitySample_Metric;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Standard.Network.UdpQualitySample.field115)
  return field115_;
}
