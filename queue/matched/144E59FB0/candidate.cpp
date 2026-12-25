// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionConstraint::ByteSize, as protoc wrote it in session_types.pb.cc.
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/api/client/v2/session_types.ltcg.h"

// 0x0000000144E59FB0
int bgs::protocol::session::v2::client::SessionConstraint::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional bool parental_controls_active = 1;
    if (has_parental_controls_active()) {
      total_size += 1 + 1;
    }

    // optional uint64 next_pc_kick_time_ms = 2;
    if (has_next_pc_kick_time_ms()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt64Size(
          this->next_pc_kick_time_ms());
    }

  }
  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
