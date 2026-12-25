// iblis: std:c++17
// bgs::protocol::session::v2::client::BenefactorState::MergeFrom, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E5C380
void bgs::protocol::session::v2::client::BenefactorState::MergeFrom(const BenefactorState& from) {
#line 3548 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_benefactor_id()) {
      mutable_benefactor_id()->::bgs::protocol::session::v2::client::BenefactorId::MergeFrom(from.benefactor_id());
    }
    if (from.has_registered_location()) {
      set_registered_location(from.registered_location());
    }
    if (from.has_activated()) {
      set_activated(from.activated());
    }
    if (from.has_igr_paid()) {
      set_igr_paid(from.igr_paid());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
