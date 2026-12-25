// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelInvitation::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA8180
void bgs::protocol::channel::v2::ChannelInvitation::MergeFrom(const ChannelInvitation& from) {
#line 7765 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_inviter()) {
      mutable_inviter()->::bgs::protocol::channel::v2::MemberDescription::MergeFrom(from.inviter());
    }
    if (from.has_invitee()) {
      mutable_invitee()->::bgs::protocol::channel::v2::MemberDescription::MergeFrom(from.invitee());
    }
    if (from.has_channel()) {
      mutable_channel()->::bgs::protocol::channel::v2::ChannelDescription::MergeFrom(from.channel());
    }
    if (from.has_slot()) {
      mutable_slot()->::bgs::protocol::channel::v2::ChannelSlot::MergeFrom(from.slot());
    }
    if (from.has_creation_time()) {
      set_creation_time(from.creation_time());
    }
    if (from.has_expiration_time()) {
      set_expiration_time(from.expiration_time());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
