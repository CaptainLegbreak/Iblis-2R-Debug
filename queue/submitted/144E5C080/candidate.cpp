// iblis: std:c++17
// bgs::protocol::session::v2::client::BenefactorState::Swap, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E5C080
void bgs::protocol::session::v2::client::BenefactorState::Swap(BenefactorState* other) {
  if (other != this) {
    std::swap(benefactor_id_, other->benefactor_id_);
    std::swap(registered_location_, other->registered_location_);
    std::swap(activated_, other->activated_);
    std::swap(igr_paid_, other->igr_paid_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
