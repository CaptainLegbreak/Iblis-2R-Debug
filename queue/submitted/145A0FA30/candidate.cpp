// iblis: std:c++17
// Blizzard::Telemetry::Context::mutable_field20, as protoc writes it in telemetry_context.pb.h.
#define IBLIS_KEPT_Context_mutable_field20
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A0FA30
::Blizzard::Telemetry::Context_LocationInfo* Blizzard::Telemetry::Context::mutable_field20() {
  set_has_field20();
  if (field20_ == NULL) field20_ = new ::Blizzard::Telemetry::Context_LocationInfo;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Context.field20)
  return field20_;
}
