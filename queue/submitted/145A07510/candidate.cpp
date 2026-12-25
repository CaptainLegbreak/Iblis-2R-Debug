// iblis: std:c++17
// Blizzard::Telemetry::Context::SharedDtor, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A07510
void Blizzard::Telemetry::Context::SharedDtor() {
  if (field6_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field6_;
  }
  if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field10_;
  }
  if (this != default_instance_) {
    delete field1_;
    delete field4_;
    delete field5_;
    delete field20_;
    delete field21_;
    delete field1000_;
    delete field1001_;
  }
}
