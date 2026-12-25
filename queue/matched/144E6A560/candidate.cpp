// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonOptions::SharedDtor, as protoc wrote it in authentication_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E6A560
void bgs::protocol::authentication::v2::client::LogonOptions::SharedDtor() {
  if (auth_token_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete auth_token_;
  }
  if (user_agent_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete user_agent_;
  }
  if (device_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete device_id_;
  }
  if (auth_platform_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete auth_platform_;
  }
  if (has_additional_id()) {
    clear_additional_id();
  }
  if (this != default_instance_) {
  }
}
