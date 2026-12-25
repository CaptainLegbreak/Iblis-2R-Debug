// iblis: std:c++17
// bgs::protocol::friends::v2::client::ReceivedInvitation::SharedDtor, as protoc wrote it in friends_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C67380
void bgs::protocol::friends::v2::client::ReceivedInvitation::SharedDtor() {
  if (this != default_instance_) {
    delete inviter_;
    delete invitee_;
  }
}
