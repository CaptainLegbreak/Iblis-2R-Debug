// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::Disconnect::set_field4, as protoc writes it in disconnect.pb.h.
#define IBLIS_KEPT_Disconnect_set_field4
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/disconnect.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1BCF0
void Blizzard::Telemetry::Standard::Network::Disconnect::set_field4(::Blizzard::Telemetry::Standard::Network::Disconnect_Reason value) {
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\disconnect.pb.h"
  assert(::Blizzard::Telemetry::Standard::Network::Disconnect_Reason_IsValid(value));
  set_has_field4();
  field4_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Standard.Network.Disconnect.field4)
}
