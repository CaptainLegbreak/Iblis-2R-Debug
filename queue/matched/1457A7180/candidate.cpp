// iblis: std:c++17
// Blizzard::Telemetry::Context::mutable_field1000, as protoc writes it in telemetry_context.pb.h.
#define IBLIS_KEPT_Context_mutable_field1000
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001457A7180
::Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo* Blizzard::Telemetry::Context::mutable_field1000() {
  set_has_field1000();
  if (field1000_ == NULL) field1000_ = new ::Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Context.field1000)
  return field1000_;
}
