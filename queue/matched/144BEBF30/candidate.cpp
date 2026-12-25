// iblis: std:c++17
// bgs::protocol::session::v1::SessionQueueUpdatedNotification::Swap, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BEBF30
void bgs::protocol::session::v1::SessionQueueUpdatedNotification::Swap(SessionQueueUpdatedNotification* other) {
  if (other != this) {
    std::swap(identity_, other->identity_);
    std::swap(session_id_, other->session_id_);
    std::swap(position_, other->position_);
    std::swap(avg_creation_time_ms_, other->avg_creation_time_ms_);
    std::swap(queued_time_ms_, other->queued_time_ms_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
