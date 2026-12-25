// iblis: std:c++17
// bgs::protocol::session::v1::CreateSessionRequest::SharedDtor, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BDCFA0
void bgs::protocol::session::v1::CreateSessionRequest::SharedDtor() {
  if (client_address_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete client_address_;
  }
  if (user_agent_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete user_agent_;
  }
  if (session_key_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete session_key_;
  }
  if (mac_address_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete mac_address_;
  }
  if (auth_platform_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete auth_platform_;
  }
  if (this != default_instance_) {
    delete identity_;
    delete options_;
  }
}
