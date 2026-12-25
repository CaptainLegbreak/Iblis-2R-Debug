// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::UdpQualitySample::has_field114, as protoc writes it in udp_quality_sample.pb.h.
#define IBLIS_KEPT_UdpQualitySample_has_field114
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A342E0
bool Blizzard::Telemetry::Standard::Network::UdpQualitySample::has_field114() const {
  return (_has_bits_[0] & 0x00080000u) != 0;
}
