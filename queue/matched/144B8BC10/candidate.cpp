// bgs::protocol::account::v1::AccountLevelInfo::mutable_opt_ins, as protoc wrote it in account_types.pb.h
#define IBLIS_KEPT_AccountLevelInfo_opt_ins
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::OptIns::OptIns();   // 0x1401a4434
#endif

// 0x0000000144B8BC10
::bgs::protocol::account::v1::OptIns* bgs::protocol::account::v1::AccountLevelInfo::mutable_opt_ins() {
  set_has_opt_ins();
  if (opt_ins_ == NULL) opt_ins_ = new bgs::protocol::account::v1::OptIns;
  return opt_ins_;
}
