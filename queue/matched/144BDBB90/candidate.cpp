// iblis: std:c++17
// bgs::protocol::session::v1::CreateSessionRequest::MergeFrom, as protoc wrote it in session_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/session_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BDBB90
void bgs::protocol::session::v1::CreateSessionRequest::MergeFrom(const CreateSessionRequest& from) {
#line 1392 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_identity()) {
      mutable_identity()->::bgs::protocol::account::v1::Identity::MergeFrom(from.identity());
    }
    if (from.has_platform()) {
      set_platform(from.platform());
    }
    if (from.has_locale()) {
      set_locale(from.locale());
    }
    if (from.has_client_address()) {
      set_client_address(from.client_address());
    }
    if (from.has_application_version()) {
      set_application_version(from.application_version());
    }
    if (from.has_user_agent()) {
      set_user_agent(from.user_agent());
    }
    if (from.has_session_key()) {
      set_session_key(from.session_key());
    }
    if (from.has_options()) {
      mutable_options()->::bgs::protocol::session::v1::SessionOptions::MergeFrom(from.options());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_requires_mark_alive()) {
      set_requires_mark_alive(from.requires_mark_alive());
    }
    if (from.has_mac_address()) {
      set_mac_address(from.mac_address());
    }
    if (from.has_auth_platform()) {
      set_auth_platform(from.auth_platform());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
