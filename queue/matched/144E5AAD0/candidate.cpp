// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionState::Clear, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E5AAD0
void bgs::protocol::session::v2::client::SessionState::Clear() {
  if (_has_bits_[0 / 32] & 15) {
    if (has_session_id()) {
      if (session_id_ != NULL) session_id_->::bgs::protocol::session::v2::client::SessionId::Clear();
    }
    create_time_ms_ = GOOGLE_ULONGLONG(0);
    if (has_billing()) {
      if (billing_ != NULL) billing_->::bgs::protocol::session::v2::client::BillingState::Clear();
    }
    if (has_constraint()) {
      if (constraint_ != NULL) constraint_->::bgs::protocol::session::v2::client::SessionConstraint::Clear();
    }
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
