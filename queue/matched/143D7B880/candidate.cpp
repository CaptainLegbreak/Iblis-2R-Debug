// bgs::protocol::channel::v2::CreateChannelOptions::mutable_member, as protoc wrote it in channel_types.pb.h
#define IBLIS_KEPT_CreateChannelOptions_member
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::channel::v2::CreateMemberOptions::CreateMemberOptions();   // 0x0000000144B98F20
#endif

// 0x143D7B880
::bgs::protocol::channel::v2::CreateMemberOptions* bgs::protocol::channel::v2::CreateChannelOptions::mutable_member() {
  set_has_member();
  if (member_ == NULL) member_ = new ::bgs::protocol::channel::v2::CreateMemberOptions;
  return member_;
}
