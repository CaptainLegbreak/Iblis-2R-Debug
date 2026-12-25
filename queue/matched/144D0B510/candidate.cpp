// iblis: std:c++17
// bgs::protocol::account::v1::GetAccountPlatformRestrictionsResponse::MergeFrom, as protoc wrote it in account_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D0B510
void bgs::protocol::account::v1::GetAccountPlatformRestrictionsResponse::MergeFrom(const GetAccountPlatformRestrictionsResponse& from) {
#line 7542 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_restriction_info()) {
      mutable_restriction_info()->::bgs::protocol::account::v1::AccountPlatformRestrictionInfo::MergeFrom(from.restriction_info());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
