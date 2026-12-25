// iblis: std:c++17
// Blizzard::Telemetry::Context::mutable_field1, as protoc writes it in telemetry_context.pb.h.
#define IBLIS_KEPT_Context_mutable_field1
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014515CE10
::Blizzard::Telemetry::Context_ProgramInfo* Blizzard::Telemetry::Context::mutable_field1() {
  set_has_field1();
  if (field1_ == NULL) field1_ = new ::Blizzard::Telemetry::Context_ProgramInfo;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Context.field1)
  return field1_;
}
