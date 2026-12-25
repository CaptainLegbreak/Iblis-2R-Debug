// iblis: std:c++17
// Blizzard::Telemetry::Envelope_FlowInfo::set_field1, as protoc writes it in telemetry_envelope.pb.h.
#define IBLIS_KEPT_Envelope_FlowInfo_set_field1
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_envelope.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001457FAA20
void Blizzard::Telemetry::Envelope_FlowInfo::set_field1(::Blizzard::Telemetry::Envelope_FlowType value) {
#line 318 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.h"
  assert(::Blizzard::Telemetry::Envelope_FlowType_IsValid(value));
  set_has_field1();
  field1_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Envelope.FlowInfo.field1)
}
