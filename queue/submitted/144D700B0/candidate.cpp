// iblis: std:c++17
// bgs::protocol::channel::ChannelPrivilegeSet::Swap, as protoc wrote it in channel_role_set.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D700B0
void bgs::protocol::channel::ChannelPrivilegeSet::Swap(ChannelPrivilegeSet* other) {
  if (other != this) {
    std::swap(can_invite_, other->can_invite_);
    std::swap(can_invite_with_reservation_, other->can_invite_with_reservation_);
    std::swap(can_revoke_other_invitation_, other->can_revoke_other_invitation_);
    std::swap(can_revoke_own_invitation_, other->can_revoke_own_invitation_);
    std::swap(can_kick_, other->can_kick_);
    std::swap(can_dissolve_, other->can_dissolve_);
    std::swap(can_set_privacy_, other->can_set_privacy_);
    std::swap(can_send_message_, other->can_send_message_);
    std::swap(can_receive_message_, other->can_receive_message_);
    std::swap(can_set_attribute_, other->can_set_attribute_);
    std::swap(can_set_other_member_attribute_, other->can_set_other_member_attribute_);
    std::swap(can_set_own_member_attribute_, other->can_set_own_member_attribute_);
    std::swap(can_enter_game_, other->can_enter_game_);
    std::swap(can_suggest_, other->can_suggest_);
    std::swap(can_approve_, other->can_approve_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
