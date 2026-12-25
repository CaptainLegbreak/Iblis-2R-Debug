// iblis: std:c++17
// bgs::protocol::account::v1::GameSessionInfo::Swap, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B60D90
void bgs::protocol::account::v1::GameSessionInfo::Swap(GameSessionInfo* other) {
  if (other != this) {
    std::swap(start_time_, other->start_time_);
    std::swap(location_, other->location_);
    std::swap(has_benefactor_, other->has_benefactor_);
    std::swap(is_using_igr_, other->is_using_igr_);
    std::swap(parental_controls_active_, other->parental_controls_active_);
    std::swap(start_time_sec_, other->start_time_sec_);
    std::swap(igr_id_, other->igr_id_);
    std::swap(platform_id_, other->platform_id_);
    std::swap(igr_paid_, other->igr_paid_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
