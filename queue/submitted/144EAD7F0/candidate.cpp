// iblis: std:c++17
// bgs::protocol::session::v1::SessionState::Swap, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144EAD7F0
void bgs::protocol::session::v1::SessionState::Swap(SessionState* other) {
  if (other != this) {
    std::swap(handle_, other->handle_);
    std::swap(client_address_, other->client_address_);
    std::swap(last_tick_time_, other->last_tick_time_);
    std::swap(create_time_, other->create_time_);
    std::swap(parental_controls_active_, other->parental_controls_active_);
    std::swap(location_, other->location_);
    std::swap(using_igr_address_, other->using_igr_address_);
    std::swap(has_benefactor_, other->has_benefactor_);
    std::swap(igr_id_, other->igr_id_);
    std::swap(deductible_, other->deductible_);
    std::swap(expire_time_ms_, other->expire_time_ms_);
    std::swap(mac_address_, other->mac_address_);
    std::swap(igr_paid_, other->igr_paid_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
