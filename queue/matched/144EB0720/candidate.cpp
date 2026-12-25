// iblis: std:c++17
// bgs::protocol::session::v1::GameSessionInfo::MergeFrom, as protoc wrote it in session_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/session_types.ltcg.h"

// 0x0000000144EB0720
void bgs::protocol::session::v1::GameSessionInfo::MergeFrom(const GameSessionInfo& from) {
#line 2147 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_start_time()) {
      set_start_time(from.start_time());
    }
    if (from.has_location()) {
      mutable_location()->::bgs::protocol::session::v1::GameSessionLocation::MergeFrom(from.location());
    }
    if (from.has_has_benefactor()) {
      set_has_benefactor(from.has_benefactor());
    }
    if (from.has_is_using_igr()) {
      set_is_using_igr(from.is_using_igr());
    }
    if (from.has_parental_controls_active()) {
      set_parental_controls_active(from.parental_controls_active());
    }
    if (from.has_start_time_sec()) {
      set_start_time_sec(from.start_time_sec());
    }
    if (from.has_igr_id()) {
      mutable_igr_id()->::bgs::protocol::session::v1::IgrId::MergeFrom(from.igr_id());
    }
    if (from.has_platform_id()) {
      set_platform_id(from.platform_id());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_igr_paid()) {
      set_igr_paid(from.igr_paid());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
