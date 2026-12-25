// iblis: std:c++17
// bgs::protocol::session::v1::SessionCreatedNotification::Swap, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BE80C0
void bgs::protocol::session::v1::SessionCreatedNotification::Swap(SessionCreatedNotification* other) {
  if (other != this) {
    std::swap(identity_, other->identity_);
    std::swap(reason_, other->reason_);
    std::swap(session_id_, other->session_id_);
    std::swap(session_key_, other->session_key_);
    std::swap(client_id_, other->client_id_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
