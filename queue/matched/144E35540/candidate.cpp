// iblis: std:c++17
// bgs::protocol::Header::SharedDtor, as protoc wrote it in rpc_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/rpc_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E35540
void bgs::protocol::Header::SharedDtor() {
  if (client_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete client_id_;
  }
  if (client_record_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete client_record_;
  }
  if (original_sender_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete original_sender_;
  }
  if (error_reason_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete error_reason_;
  }
  if (this != default_instance_) {
  }
}
