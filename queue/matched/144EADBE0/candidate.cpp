// iblis: std:c++17
// bgs::protocol::session::v1::SessionState::MergeFrom, as protoc wrote it in session_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/session_types.ltcg.h"

// 0x0000000144EADBE0
void bgs::protocol::session::v1::SessionState::MergeFrom(const SessionState& from) {
#line 1253 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_handle()) {
      mutable_handle()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.handle());
    }
    if (from.has_client_address()) {
      set_client_address(from.client_address());
    }
    if (from.has_last_tick_time()) {
      set_last_tick_time(from.last_tick_time());
    }
    if (from.has_create_time()) {
      set_create_time(from.create_time());
    }
    if (from.has_parental_controls_active()) {
      set_parental_controls_active(from.parental_controls_active());
    }
    if (from.has_location()) {
      mutable_location()->::bgs::protocol::account::v1::GameSessionLocation::MergeFrom(from.location());
    }
    if (from.has_using_igr_address()) {
      set_using_igr_address(from.using_igr_address());
    }
    if (from.has_has_benefactor()) {
      set_has_benefactor(from.has_benefactor());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_igr_id()) {
      mutable_igr_id()->::bgs::protocol::account::v1::IgrId::MergeFrom(from.igr_id());
    }
    if (from.has_deductible()) {
      set_deductible(from.deductible());
    }
    if (from.has_expire_time_ms()) {
      set_expire_time_ms(from.expire_time_ms());
    }
    if (from.has_mac_address()) {
      set_mac_address(from.mac_address());
    }
    if (from.has_igr_paid()) {
      set_igr_paid(from.igr_paid());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
