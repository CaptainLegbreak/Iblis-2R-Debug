// iblis: std:c++17
// bgs::protocol::channel::ChannelPrivilegeSet::MergeFrom, as protoc wrote it in channel_role_set.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D704D0
void bgs::protocol::channel::ChannelPrivilegeSet::MergeFrom(const ChannelPrivilegeSet& from) {
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_role_set.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_can_invite()) {
      set_can_invite(from.can_invite());
    }
    if (from.has_can_invite_with_reservation()) {
      set_can_invite_with_reservation(from.can_invite_with_reservation());
    }
    if (from.has_can_revoke_other_invitation()) {
      set_can_revoke_other_invitation(from.can_revoke_other_invitation());
    }
    if (from.has_can_revoke_own_invitation()) {
      set_can_revoke_own_invitation(from.can_revoke_own_invitation());
    }
    if (from.has_can_kick()) {
      set_can_kick(from.can_kick());
    }
    if (from.has_can_dissolve()) {
      set_can_dissolve(from.can_dissolve());
    }
    if (from.has_can_set_privacy()) {
      set_can_set_privacy(from.can_set_privacy());
    }
    if (from.has_can_send_message()) {
      set_can_send_message(from.can_send_message());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_can_receive_message()) {
      set_can_receive_message(from.can_receive_message());
    }
    if (from.has_can_set_attribute()) {
      set_can_set_attribute(from.can_set_attribute());
    }
    if (from.has_can_set_other_member_attribute()) {
      set_can_set_other_member_attribute(from.can_set_other_member_attribute());
    }
    if (from.has_can_set_own_member_attribute()) {
      set_can_set_own_member_attribute(from.can_set_own_member_attribute());
    }
    if (from.has_can_enter_game()) {
      set_can_enter_game(from.can_enter_game());
    }
    if (from.has_can_suggest()) {
      set_can_suggest(from.can_suggest());
    }
    if (from.has_can_approve()) {
      set_can_approve(from.can_approve());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
