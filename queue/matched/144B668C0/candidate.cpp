// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::Clear, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v1 { class GameStatus; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::GameStatus>::Clear();   // 0x0000000144B83E80
}  // namespace protobuf
}  // namespace google

namespace bgs { namespace protocol { namespace account { namespace v1 { class GameAccountList; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::GameAccountList>::Clear();   // 0x0000000144B83E40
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
template <> void RepeatedPtrFieldBase:: Clear<ElementHandler>();   // 0x0000000144B7CF70
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144B668C0
void bgs::protocol::account::v1::AccountState::Clear() {
  if (_has_bits_[0 / 32] & 199) {
    if (has_account_level_info()) {
      if (account_level_info_ != NULL) account_level_info_->::bgs::protocol::account::v1::AccountLevelInfo::Clear();
    }
    if (has_privacy_info()) {
      if (privacy_info_ != NULL) privacy_info_->::bgs::protocol::account::v1::PrivacyInfo::Clear();
    }
    if (has_parental_control_info()) {
      if (parental_control_info_ != NULL) parental_control_info_->::bgs::protocol::account::v1::ParentalControlInfo::Clear();
    }
    if (has_security_status()) {
      if (security_status_ != NULL) security_status_->::bgs::protocol::account::v1::SecurityStatus::Clear();
    }
    if (has_government_curfew()) {
      if (government_curfew_ != NULL) government_curfew_->::bgs::protocol::account::v1::PlayScheduleRestriction::Clear();
    }
  }
  game_level_info_.Clear();
  game_status_.Clear();
  game_accounts_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
