// iblis: std:c++17
// bgs::protocol::authentication::v2::client::ExternalChallengeNotification::MergeFrom, as protoc wrote it in authentication_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/authentication_listener.ltcg.h"

// 0x0000000144E83E90
void bgs::protocol::authentication::v2::client::ExternalChallengeNotification::MergeFrom(const ExternalChallengeNotification& from) {
#line 965 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_request_token()) {
      set_request_token(from.request_token());
    }
    if (from.has_payload_type()) {
      set_payload_type(from.payload_type());
    }
    if (from.has_payload()) {
      set_payload(from.payload());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
