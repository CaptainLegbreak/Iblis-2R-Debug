// iblis: std:c++17
// bgs::protocol::channel::v2::CreateChannelServerOptions::SharedDtor, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.ltcg.h"

// 0x0000000144EE7750
void bgs::protocol::channel::v2::CreateChannelServerOptions::SharedDtor() {
  if (name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete name_;
  }
  if (collection_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete collection_id_;
  }
  if (this != default_instance_) {
    delete type_;
  }
}
