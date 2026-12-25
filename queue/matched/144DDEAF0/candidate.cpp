// iblis: std:c++17
// bgs::protocol::friends::v2::client::AcceptInvitationRequest::SharedDtor, as protoc wrote it in friends_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DDEAF0
void bgs::protocol::friends::v2::client::AcceptInvitationRequest::SharedDtor() {
  if (this != default_instance_) {
    delete options_;
  }
}
