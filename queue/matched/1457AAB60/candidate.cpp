// iblis: std:c++17
// Blizzard::Telemetry::Envelope::mutable_field1, as protoc writes it in telemetry_envelope.pb.h.
#define IBLIS_KEPT_Envelope_mutable_field1
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_envelope.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001457AAB60
::Blizzard::Telemetry::Context* Blizzard::Telemetry::Envelope::mutable_field1() {
  set_has_field1();
  if (field1_ == NULL) field1_ = new ::Blizzard::Telemetry::Context;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Envelope.field1)
  return field1_;
}
