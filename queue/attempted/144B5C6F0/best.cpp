// iblis: std:c++17
// bgs::protocol::account::v1::GameLevelInfo::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::account::v1::AccountLicense> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144B7E050
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144B5C6F0
void bgs::protocol::account::v1::GameLevelInfo::MergeFrom(const GameLevelInfo& from) {
#line 8553 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  licenses_.MergeFrom(from.licenses_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_is_trial()) {
      set_is_trial(from.is_trial());
    }
    if (from.has_is_lifetime()) {
      set_is_lifetime(from.is_lifetime());
    }
    if (from.has_is_restricted()) {
      set_is_restricted(from.is_restricted());
    }
    if (from.has_is_beta()) {
      set_is_beta(from.is_beta());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_realm_permissions()) {
      set_realm_permissions(from.realm_permissions());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_last_logout_time_ms()) {
      set_last_logout_time_ms(from.last_logout_time_ms());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
