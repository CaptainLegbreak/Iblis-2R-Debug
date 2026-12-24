// bgs::protocol::account::v1::GameAccountState::mutable_raf_info, as protoc wrote it in account_types.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_KEPT_GameAccountState_raf_info
#include "bgs/low/pb/client/account_types.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B8C040
::bgs::protocol::account::v1::RAFInfo* bgs::protocol::account::v1::GameAccountState::mutable_raf_info() {
  set_has_raf_info();
  if (raf_info_ == NULL) raf_info_ = new ::bgs::protocol::account::v1::RAFInfo;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.account.v1.GameAccountState.raf_info)
  return raf_info_;
}
