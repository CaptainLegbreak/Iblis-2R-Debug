// bgs.protocol.channel.v2.JoinRequest::member, as protoc wrote it
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::channel::v2::CreateMemberOptions::CreateMemberOptions();   // 0x0000000144B98F20
#endif

// 0x000000014493E610
::bgs::protocol::channel::v2::CreateMemberOptions* bgs::protocol::channel::v2::JoinRequest::mutable_member() {
  set_has_member();
  if (member_ == NULL) member_ = new ::bgs::protocol::channel::v2::CreateMemberOptions;
  return member_;
}
