// bgs.protocol.channel.v2.SendSuggestionOptions::approval_id, as protoc wrote it
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::account::v1::GameAccountHandle::GameAccountHandle();   // 0x0000000144B4C5B0
#endif

// 0x000000014493D8E0
::bgs::protocol::account::v1::GameAccountHandle* bgs::protocol::channel::v2::SendSuggestionOptions::mutable_approval_id() {
  set_has_approval_id();
  if (approval_id_ == NULL) approval_id_ = new ::bgs::protocol::account::v1::GameAccountHandle;
  return approval_id_;
}
