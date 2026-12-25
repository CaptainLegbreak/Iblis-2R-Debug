// iblis: std:c++17
// Blizzard::Telemetry::Context_HostInfo::~Context_HostInfo, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// StringTypeHandlerBase::Delete by its address: marked in its header, the name would stand for every handler's Delete.
struct StringHandlerMarks
{
    friend void google::protobuf::internal::StringTypeHandlerBase::Delete(google::protobuf::string* value);   // 0x0000000143BC4CC0
};

// 0x0000000145A00670
Blizzard::Telemetry::Context_HostInfo::~Context_HostInfo() {
  // @@protoc_insertion_point(destructor:Blizzard.Telemetry.Context.HostInfo)
  SharedDtor();
}
