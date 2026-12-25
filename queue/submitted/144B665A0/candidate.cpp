// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v1 { class GameStatus; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::GameStatus>::MergeFrom(const RepeatedPtrField& other);   // 0x0000000144B85160
}  // namespace protobuf
}  // namespace google

namespace bgs { namespace protocol { namespace account { namespace v1 { class GameAccountList; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::GameAccountList>::MergeFrom(const RepeatedPtrField& other);   // 0x0000000144B85100
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::account::v1::GameLevelInfo> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144B7E500
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144B665A0
void bgs::protocol::account::v1::AccountState::MergeFrom(const AccountState& from) {
#line 12487 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  game_level_info_.MergeFrom(from.game_level_info_);
  game_status_.MergeFrom(from.game_status_);
  game_accounts_.MergeFrom(from.game_accounts_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_account_level_info()) {
      mutable_account_level_info()->::bgs::protocol::account::v1::AccountLevelInfo::MergeFrom(from.account_level_info());
    }
    if (from.has_privacy_info()) {
      mutable_privacy_info()->::bgs::protocol::account::v1::PrivacyInfo::MergeFrom(from.privacy_info());
    }
    if (from.has_parental_control_info()) {
      mutable_parental_control_info()->::bgs::protocol::account::v1::ParentalControlInfo::MergeFrom(from.parental_control_info());
    }
    if (from.has_security_status()) {
      mutable_security_status()->::bgs::protocol::account::v1::SecurityStatus::MergeFrom(from.security_status());
    }
    if (from.has_government_curfew()) {
      mutable_government_curfew()->::bgs::protocol::account::v1::PlayScheduleRestriction::MergeFrom(from.government_curfew());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
