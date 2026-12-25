// iblis: std:c++17
// bgs::protocol::session::v1::CreateSessionRequest::Swap, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BDB7D0
void bgs::protocol::session::v1::CreateSessionRequest::Swap(CreateSessionRequest* other) {
  if (other != this) {
    std::swap(identity_, other->identity_);
    std::swap(platform_, other->platform_);
    std::swap(locale_, other->locale_);
    std::swap(client_address_, other->client_address_);
    std::swap(application_version_, other->application_version_);
    std::swap(user_agent_, other->user_agent_);
    std::swap(session_key_, other->session_key_);
    std::swap(options_, other->options_);
    std::swap(requires_mark_alive_, other->requires_mark_alive_);
    std::swap(mac_address_, other->mac_address_);
    std::swap(auth_platform_, other->auth_platform_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
