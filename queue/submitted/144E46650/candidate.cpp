// iblis: std:c++17
// bgs::protocol::connection::v1::EchoRequest::SharedDtor, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E46650
void bgs::protocol::connection::v1::EchoRequest::SharedDtor() {
  if (payload_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete payload_;
  }
  if (forward_client_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete forward_client_id_;
  }
  if (this != default_instance_) {
    delete forward_;
  }
}
