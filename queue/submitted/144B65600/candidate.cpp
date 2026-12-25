// iblis: std:c++17
// bgs::protocol::account::v1::SecurityStatus::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B65600
void bgs::protocol::account::v1::SecurityStatus::MergeFrom(const SecurityStatus& from) {
#line 11971 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_sms_protect_enabled()) {
      set_sms_protect_enabled(from.sms_protect_enabled());
    }
    if (from.has_email_verified()) {
      set_email_verified(from.email_verified());
    }
    if (from.has_authenticator_enabled()) {
      set_authenticator_enabled(from.authenticator_enabled());
    }
    if (from.has_sqa_enabled()) {
      set_sqa_enabled(from.sqa_enabled());
    }
    if (from.has_authenticator_required()) {
      set_authenticator_required(from.authenticator_required());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
