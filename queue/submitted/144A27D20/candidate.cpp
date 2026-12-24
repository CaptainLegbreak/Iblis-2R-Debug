// bgs.protocol.channel.v1.ChannelId::host, as protoc wrote it
#include "bgs/low/pb/client/api/client/v1/channel_id.pb.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

#if 0
bgs::protocol::ProcessId::ProcessId();   // 0x0000000144E2F3E0
#endif

// 0x0000000144A27D20
::bgs::protocol::ProcessId* bgs::protocol::channel::v1::ChannelId::mutable_host() {
  set_has_host();
  if (host_ == NULL) host_ = new ::bgs::protocol::ProcessId;
  return host_;
}
