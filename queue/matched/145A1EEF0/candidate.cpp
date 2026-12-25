// iblis: std:c++17
// Blizzard::Telemetry::Standard::Alert::has_field15, as protoc writes it in alert.pb.h.
#define IBLIS_KEPT_Alert_has_field15
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/alert.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1EEF0
bool Blizzard::Telemetry::Standard::Alert::has_field15() const {
  return (_has_bits_[0] & 0x00004000u) != 0;
}
