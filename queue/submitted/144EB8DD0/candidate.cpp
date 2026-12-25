// iblis: std:c++17
// bgs::protocol::Invitation::Swap, as protoc wrote it in invitation_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/invitation_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/invitation_types.ltcg.h"

// 0x0000000144EB8DD0
void bgs::protocol::Invitation::Swap(Invitation* other) {
  if (other != this) {
    std::swap(id_, other->id_);
    std::swap(inviter_identity_, other->inviter_identity_);
    std::swap(invitee_identity_, other->invitee_identity_);
    std::swap(inviter_name_, other->inviter_name_);
    std::swap(invitee_name_, other->invitee_name_);
    std::swap(invitation_message_, other->invitation_message_);
    std::swap(creation_time_, other->creation_time_);
    std::swap(expiration_time_, other->expiration_time_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
    _extensions_.Swap(&other->_extensions_);
  }
}
