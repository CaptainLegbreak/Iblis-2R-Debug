// iblis: std:c++17
// bgs::protocol::channel::ChannelPrivilegeSet::SharedCtor, as protoc wrote it in channel_role_set.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D71940
void bgs::protocol::channel::ChannelPrivilegeSet::SharedCtor() {
  _cached_size_ = 0;
  can_invite_ = false;
  can_invite_with_reservation_ = false;
  can_revoke_other_invitation_ = false;
  can_revoke_own_invitation_ = false;
  can_kick_ = false;
  can_dissolve_ = false;
  can_set_privacy_ = false;
  can_send_message_ = false;
  can_receive_message_ = false;
  can_set_attribute_ = false;
  can_set_other_member_attribute_ = false;
  can_set_own_member_attribute_ = false;
  can_enter_game_ = false;
  can_suggest_ = false;
  can_approve_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
