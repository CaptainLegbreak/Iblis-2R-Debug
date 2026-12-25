// iblis: std:c++17
// bgs::protocol::session::v2::client::SessionId::SharedDtor, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E58630
void bgs::protocol::session::v2::client::SessionId::SharedDtor() {
  if (instance_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete instance_id_;
  }
  if (this != default_instance_) {
    delete game_account_;
  }
}
