// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonOptions::MergeFrom, as protoc wrote it in authentication_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.ltcg.h"

// 0x0000000144E697F0
void bgs::protocol::authentication::v2::client::LogonOptions::MergeFrom(const LogonOptions& from) {
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  switch (from.additional_id_case()) {
    case kEmail: {
      set_email(from.email());
      break;
    }
    case kPhoneNumber: {
      set_phone_number(from.phone_number());
      break;
    }
    case ADDITIONAL_ID_NOT_SET: {
      break;
    }
  }
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_auth_token()) {
      set_auth_token(from.auth_token());
    }
    if (from.has_user_agent()) {
      set_user_agent(from.user_agent());
    }
    if (from.has_device_id()) {
      set_device_id(from.device_id());
    }
    if (from.has_auth_platform()) {
      set_auth_platform(from.auth_platform());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
