// iblis: std:c++17
// Blizzard::Telemetry::Context::InitAsDefaultInstance, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A07880
void Blizzard::Telemetry::Context::InitAsDefaultInstance() {
  field1_ = const_cast< ::Blizzard::Telemetry::Context_ProgramInfo*>(&::Blizzard::Telemetry::Context_ProgramInfo::default_instance());
  field4_ = const_cast< ::Blizzard::Telemetry::Context_HostInfo*>(&::Blizzard::Telemetry::Context_HostInfo::default_instance());
  field5_ = const_cast< ::Blizzard::Telemetry::Context_TraceInfo*>(&::Blizzard::Telemetry::Context_TraceInfo::default_instance());
  field20_ = const_cast< ::Blizzard::Telemetry::Context_LocationInfo*>(&::Blizzard::Telemetry::Context_LocationInfo::default_instance());
  field21_ = const_cast< ::Blizzard::Telemetry::Context_LocationInfo*>(&::Blizzard::Telemetry::Context_LocationInfo::default_instance());
  field1000_ = const_cast< ::Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo*>(&::Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo::default_instance());
  field1001_ = const_cast< ::Blizzard::Telemetry::CrmContextExtensions_CrmInfo*>(&::Blizzard::Telemetry::CrmContextExtensions_CrmInfo::default_instance());
}
