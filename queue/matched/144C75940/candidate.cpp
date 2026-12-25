// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonRequest::Swap, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C75940
void bgs::protocol::authentication::v1::LogonRequest::Swap(LogonRequest* other) {
  if (other != this) {
    std::swap(program_, other->program_);
    std::swap(platform_, other->platform_);
    std::swap(locale_, other->locale_);
    std::swap(email_, other->email_);
    std::swap(version_, other->version_);
    std::swap(application_version_, other->application_version_);
    std::swap(public_computer_, other->public_computer_);
    std::swap(allow_logon_queue_notifications_, other->allow_logon_queue_notifications_);
    std::swap(cached_web_credentials_, other->cached_web_credentials_);
    std::swap(user_agent_, other->user_agent_);
    std::swap(device_id_, other->device_id_);
    std::swap(phone_number_, other->phone_number_);
    std::swap(auth_platform_, other->auth_platform_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
