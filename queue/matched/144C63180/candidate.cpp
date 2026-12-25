// iblis: std:c++17
// bgs::protocol::friends::v2::client::SendInvitationTarget::SharedDtor, as protoc wrote it in friends_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C63180
void bgs::protocol::friends::v2::client::SendInvitationTarget::SharedDtor() {
  if (name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete name_;
  }
  if (has_type()) {
    clear_type();
  }
  if (this != default_instance_) {
  }
}
