// iblis: std:c++17
// bgs::protocol::BGSServiceOptions::SharedDtor, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF4E00
void bgs::protocol::BGSServiceOptions::SharedDtor() {
  if (descriptor_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete descriptor_name_;
  }
  if (shard_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete shard_name_;
  }
  if (api_type_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete api_type_;
  }
  if (this != default_instance_) {
  }
}
