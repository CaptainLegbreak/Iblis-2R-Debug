// iblis: std:c++17
// bgs::protocol::session::v2::client::BillingState::SharedCtor, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E597D0
void bgs::protocol::session::v2::client::BillingState::SharedCtor() {
  _cached_size_ = 0;
  benefactor_ = NULL;
  billing_enabled_ = false;
  free_session_ = false;
  using_life_time_license_ = false;
  using_subscription_ = false;
  consumption_game_time_ = 0u;
  expire_time_ms_ = GOOGLE_ULONGLONG(0);
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
