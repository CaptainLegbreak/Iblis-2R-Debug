// bgs::protocol::account::v1::AccountStateNotification::mutable_account_tags, as protoc wrote it in account_service.pb.h
#define IBLIS_KEPT_AccountStateNotification_account_tags
#include "bgs/low/pb/client/account_service.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::AccountFieldTags::AccountFieldTags();   // 0x1401cf530
#endif

// 0x0000000144D1ACB0
::bgs::protocol::account::v1::AccountFieldTags* bgs::protocol::account::v1::AccountStateNotification::mutable_account_tags() {
  set_has_account_tags();
  if (account_tags_ == NULL) account_tags_ = new bgs::protocol::account::v1::AccountFieldTags;
  return account_tags_;
}
