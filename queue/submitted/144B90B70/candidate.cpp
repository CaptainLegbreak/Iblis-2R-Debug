// iblis: std:c++17
// bgs::protocol::account::v1::AccountLevelInfo::set_identity_check_status, as protoc writes it in account_types.pb.cc.
#define IBLIS_KEPT_AccountLevelInfo_set_identity_check_status
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/account_types.ltcg.h"

// 0x0000000144B90B70
void bgs::protocol::account::v1::AccountLevelInfo::set_identity_check_status(::bgs::protocol::account::v1::IdentityVerificationStatus value) {
#line 6837 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\account_types.pb.h"
  assert(::bgs::protocol::account::v1::IdentityVerificationStatus_IsValid(value));
  set_has_identity_check_status();
  identity_check_status_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.account.v1.AccountLevelInfo.identity_check_status)
}
