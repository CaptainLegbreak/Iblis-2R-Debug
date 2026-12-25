// iblis: std:c++17
// Blizzard::Telemetry::Context::has_field1001, as protoc writes it in telemetry_context.pb.h.
#define IBLIS_KEPT_Context_has_field1001
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A0E350
bool Blizzard::Telemetry::Context::has_field1001() const {
  return (_has_bits_[0] & 0x00002000u) != 0;
}
