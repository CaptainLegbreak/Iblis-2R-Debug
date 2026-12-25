// iblis: std:c++17
// bgs::protocol::session::v2::client::BillingState::MergeFrom, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E58C40
void bgs::protocol::session::v2::client::BillingState::MergeFrom(const BillingState& from) {
#line 2261 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_benefactor()) {
      mutable_benefactor()->::bgs::protocol::session::v2::client::BenefactorState::MergeFrom(from.benefactor());
    }
    if (from.has_billing_enabled()) {
      set_billing_enabled(from.billing_enabled());
    }
    if (from.has_free_session()) {
      set_free_session(from.free_session());
    }
    if (from.has_using_life_time_license()) {
      set_using_life_time_license(from.using_life_time_license());
    }
    if (from.has_using_subscription()) {
      set_using_subscription(from.using_subscription());
    }
    if (from.has_consumption_game_time()) {
      set_consumption_game_time(from.consumption_game_time());
    }
    if (from.has_expire_time_ms()) {
      set_expire_time_ms(from.expire_time_ms());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
