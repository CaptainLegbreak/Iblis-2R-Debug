// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectRequest::SharedDtor, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E40A30
void bgs::protocol::connection::v1::ConnectRequest::SharedDtor() {
  if (this != default_instance_) {
    delete client_id_;
    delete bind_request_;
    delete client_sdk_info_;
  }
}
