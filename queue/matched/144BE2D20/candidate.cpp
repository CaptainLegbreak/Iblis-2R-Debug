// iblis: std:c++17
// bgs::protocol::session::v1::GetSessionStateRequest::MergeFrom, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BE2D20
void bgs::protocol::session::v1::GetSessionStateRequest::MergeFrom(const GetSessionStateRequest& from) {
#line 3651 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_handle()) {
      mutable_handle()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.handle());
    }
    if (from.has_include_billing_disabled()) {
      set_include_billing_disabled(from.include_billing_disabled());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
