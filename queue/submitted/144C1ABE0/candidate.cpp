// iblis: std:c++17
// bgs::protocol::channel::v2::SetMemberAttributeRequest::MergeFrom, as protoc wrote it in channel_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C1ABE0
void bgs::protocol::channel::v2::SetMemberAttributeRequest::MergeFrom(const SetMemberAttributeRequest& from) {
#line 6768 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.agent_id());
    }
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.channel_id());
    }
    if (from.has_assignment()) {
      mutable_assignment()->::bgs::protocol::channel::v2::AttributeAssignment::MergeFrom(from.assignment());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
