// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonOptions::Swap, as protoc wrote it in authentication_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E694A0
void bgs::protocol::authentication::v2::client::LogonOptions::Swap(LogonOptions* other) {
  if (other != this) {
    std::swap(auth_token_, other->auth_token_);
    std::swap(user_agent_, other->user_agent_);
    std::swap(device_id_, other->device_id_);
    std::swap(auth_platform_, other->auth_platform_);
    std::swap(additional_id_, other->additional_id_);
    std::swap(_oneof_case_[0], other->_oneof_case_[0]);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
