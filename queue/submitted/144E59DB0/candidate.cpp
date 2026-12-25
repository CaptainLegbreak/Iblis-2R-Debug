// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionConstraint::MergeFrom, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E59DB0
void bgs::protocol::session::v2::client::SessionConstraint::MergeFrom(const SessionConstraint& from) {
#line 2553 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_parental_controls_active()) {
      set_parental_controls_active(from.parental_controls_active());
    }
    if (from.has_next_pc_kick_time_ms()) {
      set_next_pc_kick_time_ms(from.next_pc_kick_time_ms());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
