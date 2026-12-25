// iblis: std:c++17
// bgs::protocol::channel::ChannelRole::MergeFrom, as protoc wrote it in channel_role_set.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D71F00
void bgs::protocol::channel::ChannelRole::MergeFrom(const ChannelRole& from) {
#line 1202 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_role_set.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_state()) {
      mutable_state()->::bgs::protocol::RoleState::MergeFrom(from.state());
    }
    if (from.has_privilege()) {
      mutable_privilege()->::bgs::protocol::channel::ChannelPrivilegeSet::MergeFrom(from.privilege());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
