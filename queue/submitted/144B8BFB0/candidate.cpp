// bgs::protocol::account::v1::AccountInfo::mutable_privacy_setting, as protoc wrote it in account_types.pb.h
#define IBLIS_KEPT_AccountInfo_privacy_setting
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B8BFB0
::bgs::protocol::account::v1::AccountPrivacySetting* bgs::protocol::account::v1::AccountInfo::mutable_privacy_setting() {
  set_has_privacy_setting();
  if (privacy_setting_ == NULL) privacy_setting_ = new ::bgs::protocol::account::v1::AccountPrivacySetting;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.account.v1.AccountInfo.privacy_setting)
  return privacy_setting_;
}
