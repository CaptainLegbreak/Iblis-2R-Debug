// bgs::protocol::channel::v1::MemberState::mutable_info, as protoc wrote it in channel_types.pb.h
#define IBLIS_KEPT_EMPTY_STRING
#define IBLIS_LOCAL
#define IBLIS_KEPT_MemberState_info
#include "bgs/low/pb/client/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::channel::v1::MemberAccountInfo::MemberAccountInfo();   // 0x1401592d1
#endif

// 0x0000000144EAA440
::bgs::protocol::channel::v1::MemberAccountInfo* bgs::protocol::channel::v1::MemberState::mutable_info() {
  set_has_info();
  if (info_ == NULL) info_ = new bgs::protocol::channel::v1::MemberAccountInfo;
  return info_;
}
