// iblis: std:c++17
// Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate::NetworkTurnRate, as protoc writes it in network_turnrate.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/network_turnrate.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145871010
Blizzard::Telemetry::Fenway::D2RServices::NetworkTurnRate::NetworkTurnRate(const NetworkTurnRate& from)
  : ::google::protobuf::MessageLite() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:Blizzard.Telemetry.Fenway.D2RServices.NetworkTurnRate)
}
