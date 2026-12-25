// iblis: std:c++17
// bgs::protocol::connection::v1::ClientSdkVersionInfo::SharedDtor, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E3F8F0
void bgs::protocol::connection::v1::ClientSdkVersionInfo::SharedDtor() {
  if (sdk_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete sdk_name_;
  }
  if (this != default_instance_) {
    delete sdk_version_;
    delete protocol_version_;
  }
}
