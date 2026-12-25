// iblis: std:c++17
// Blizzard::Telemetry::Context::mutable_field1001, as protoc writes it in telemetry_context.pb.h.
#define IBLIS_KEPT_Context_mutable_field1001
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A0EF60
::Blizzard::Telemetry::CrmContextExtensions_CrmInfo* Blizzard::Telemetry::Context::mutable_field1001() {
  set_has_field1001();
  if (field1001_ == NULL) field1001_ = new ::Blizzard::Telemetry::CrmContextExtensions_CrmInfo;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Context.field1001)
  return field1001_;
}
