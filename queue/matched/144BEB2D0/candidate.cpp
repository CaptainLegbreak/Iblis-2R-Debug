// iblis: std:c++17
// bgs::protocol::session::v1::SessionGameTimeWarningNotification::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BEB2D0
void bgs::protocol::session::v1::SessionGameTimeWarningNotification::MergeFrom(const SessionGameTimeWarningNotification& from) {
#line 6832 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_identity()) {
      mutable_identity()->::bgs::protocol::account::v1::Identity::MergeFrom(from.identity());
    }
    if (from.has_session_id()) {
      set_session_id(from.session_id());
    }
    if (from.has_remaining_time_duration_min()) {
      set_remaining_time_duration_min(from.remaining_time_duration_min());
    }
    if (from.has_restriction_type()) {
      set_restriction_type(from.restriction_type());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
