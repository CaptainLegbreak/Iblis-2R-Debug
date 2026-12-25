// iblis: std:c++17
// bgs::protocol::account::v1::ResolveAccountRequest::MergeFrom, as protoc wrote it in account_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144CF9BD0
void bgs::protocol::account::v1::ResolveAccountRequest::MergeFrom(const ResolveAccountRequest& from) {
#line 1188 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_ref()) {
      mutable_ref()->::bgs::protocol::account::v1::AccountReference::MergeFrom(from.ref());
    }
    if (from.has_fetch_id()) {
      set_fetch_id(from.fetch_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
