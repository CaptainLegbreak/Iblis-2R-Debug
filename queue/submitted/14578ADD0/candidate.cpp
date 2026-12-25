// iblis: std:c++17
// Blizzard::Telemetry::Context_ProgramInfo::mutable_field4, as protoc writes it in telemetry_context.pb.h.
#define IBLIS_KEPT_Context_ProgramInfo_mutable_field4
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014578ADD0
::Blizzard::Telemetry::Context_ProgramInfo_VersionInfo* Blizzard::Telemetry::Context_ProgramInfo::mutable_field4() {
  set_has_field4();
  if (field4_ == NULL) field4_ = new ::Blizzard::Telemetry::Context_ProgramInfo_VersionInfo;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Context.ProgramInfo.field4)
  return field4_;
}
