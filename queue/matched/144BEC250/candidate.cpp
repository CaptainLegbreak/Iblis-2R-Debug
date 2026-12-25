// iblis: std:c++17
// bgs::protocol::session::v1::SessionQueueUpdatedNotification::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BEC250
void bgs::protocol::session::v1::SessionQueueUpdatedNotification::MergeFrom(const SessionQueueUpdatedNotification& from) {
#line 7239 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_identity()) {
      mutable_identity()->::bgs::protocol::account::v1::Identity::MergeFrom(from.identity());
    }
    if (from.has_session_id()) {
      set_session_id(from.session_id());
    }
    if (from.has_position()) {
      set_position(from.position());
    }
    if (from.has_avg_creation_time_ms()) {
      set_avg_creation_time_ms(from.avg_creation_time_ms());
    }
    if (from.has_queued_time_ms()) {
      set_queued_time_ms(from.queued_time_ms());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
