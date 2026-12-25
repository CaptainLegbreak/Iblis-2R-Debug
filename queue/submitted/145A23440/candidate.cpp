// iblis: std:c++17
// Blizzard::Telemetry::Standard::Attribution::Purchase_PaymentInfo::ByteSize, as protoc writes it in purchase.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/attribution/purchase.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A23440
int Blizzard::Telemetry::Standard::Attribution::Purchase_PaymentInfo::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional string field10 = 10;
    if (has_field10()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field10());
    }

    // optional bool field20 = 20;
    if (has_field20()) {
      total_size += 2 + 1;
    }

    // optional float field30 = 30;
    if (has_field30()) {
      total_size += 2 + 4;
    }

  }
  total_size += unknown_fields().size();

  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
