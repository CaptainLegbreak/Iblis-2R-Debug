// bgs::protocol::account::v1::AccountState::mutable_security_status, as protoc wrote it in account_types.pb.h
#define IBLIS_KEPT_AccountState_security_status
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::SecurityStatus::SecurityStatus();   // 0x1401b51cb
#endif

// 0x0000000144B8C160
::bgs::protocol::account::v1::SecurityStatus* bgs::protocol::account::v1::AccountState::mutable_security_status() {
  set_has_security_status();
  if (security_status_ == NULL) security_status_ = new bgs::protocol::account::v1::SecurityStatus;
  return security_status_;
}
