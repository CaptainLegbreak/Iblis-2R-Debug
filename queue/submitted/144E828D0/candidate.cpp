// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonCompleteNotification::MergeFrom, as protoc wrote it in authentication_listener.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E828D0
void bgs::protocol::authentication::v2::client::LogonCompleteNotification::MergeFrom(const LogonCompleteNotification& from) {
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_error_code()) {
      set_error_code(from.error_code());
    }
    if (from.has_record()) {
      mutable_record()->::bgs::protocol::authentication::v2::client::LogonRecord::MergeFrom(from.record());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
