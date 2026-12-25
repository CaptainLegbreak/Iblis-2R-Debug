// bgs::protocol::account::v1::AccountState::mutable_government_curfew, as protoc wrote it in account_types.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_LOCAL
#define IBLIS_KEPT_AccountState_government_curfew
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::PlayScheduleRestriction::PlayScheduleRestriction();   // 0x140084ecd
#endif

// 0x0000000144B8B7D0
::bgs::protocol::account::v1::PlayScheduleRestriction* bgs::protocol::account::v1::AccountState::mutable_government_curfew() {
  set_has_government_curfew();
  if (government_curfew_ == NULL) government_curfew_ = new bgs::protocol::account::v1::PlayScheduleRestriction;
  return government_curfew_;
}
