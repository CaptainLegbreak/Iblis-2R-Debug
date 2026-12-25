// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionState::MergeFrom, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E5A8B0
void bgs::protocol::session::v2::client::SessionState::MergeFrom(const SessionState& from) {
#line 2901 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_session_id()) {
      mutable_session_id()->::bgs::protocol::session::v2::client::SessionId::MergeFrom(from.session_id());
    }
    if (from.has_create_time_ms()) {
      set_create_time_ms(from.create_time_ms());
    }
    if (from.has_billing()) {
      mutable_billing()->::bgs::protocol::session::v2::client::BillingState::MergeFrom(from.billing());
    }
    if (from.has_constraint()) {
      mutable_constraint()->::bgs::protocol::session::v2::client::SessionConstraint::MergeFrom(from.constraint());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
