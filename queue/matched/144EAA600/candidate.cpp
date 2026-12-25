// bgs::protocol::channel::v1::SubscriberId::mutable_process, as protoc wrote it in channel_types.pb.h
#define IBLIS_KEPT_SubscriberId_process
#include "bgs/low/pb/client/channel_types.pb.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144EAA600
::bgs::protocol::ProcessId* bgs::protocol::channel::v1::SubscriberId::mutable_process() {
  set_has_process();
  if (process_ == NULL) process_ = new ::bgs::protocol::ProcessId;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v1.SubscriberId.process)
  return process_;
}
