// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonRequest::MergeFrom, as protoc wrote it in authentication_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/authentication_service.ltcg.h"

// 0x0000000144C75D30
void bgs::protocol::authentication::v1::LogonRequest::MergeFrom(const LogonRequest& from) {
#line 1130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\authentication_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_platform()) {
      set_platform(from.platform());
    }
    if (from.has_locale()) {
      set_locale(from.locale());
    }
    if (from.has_email()) {
      set_email(from.email());
    }
    if (from.has_version()) {
      set_version(from.version());
    }
    if (from.has_application_version()) {
      set_application_version(from.application_version());
    }
    if (from.has_public_computer()) {
      set_public_computer(from.public_computer());
    }
    if (from.has_allow_logon_queue_notifications()) {
      set_allow_logon_queue_notifications(from.allow_logon_queue_notifications());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_cached_web_credentials()) {
      set_cached_web_credentials(from.cached_web_credentials());
    }
    if (from.has_user_agent()) {
      set_user_agent(from.user_agent());
    }
    if (from.has_device_id()) {
      set_device_id(from.device_id());
    }
    if (from.has_phone_number()) {
      set_phone_number(from.phone_number());
    }
    if (from.has_auth_platform()) {
      set_auth_platform(from.auth_platform());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
