// iblis: std:c++17
// bgs::protocol::channel::v2::SendInvitationOptions::SharedDtor, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA6D30
void bgs::protocol::channel::v2::SendInvitationOptions::SharedDtor() {
  if (this != default_instance_) {
    delete channel_id_;
    delete target_id_;
    delete slot_;
  }
}
