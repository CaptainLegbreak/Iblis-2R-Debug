// iblis: std:c++17
// bgs::protocol::channel::v2::membership::SubscribeResponse::MergeFrom, as protoc wrote it in channel_membership_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C46440
void bgs::protocol::channel::v2::membership::SubscribeResponse::MergeFrom(const SubscribeResponse& from) {
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_membership_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_state()) {
      mutable_state()->::bgs::protocol::channel::v2::ChannelMembershipState::MergeFrom(from.state());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
