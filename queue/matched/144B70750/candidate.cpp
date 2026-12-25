// iblis: std:c++17
// bgs::protocol::account::v1::AccountPlatformRestrictionInfo::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B70750
void bgs::protocol::account::v1::AccountPlatformRestrictionInfo::MergeFrom(const AccountPlatformRestrictionInfo& from) {
#line 16091 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_squelched()) {
      mutable_squelched()->::bgs::protocol::account::v1::RestrictionStatus::MergeFrom(from.squelched());
    }
    if (from.has_legal_country_feature_restrictions_applied()) {
      mutable_legal_country_feature_restrictions_applied()->::bgs::protocol::account::v1::RestrictionStatus::MergeFrom(from.legal_country_feature_restrictions_applied());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
