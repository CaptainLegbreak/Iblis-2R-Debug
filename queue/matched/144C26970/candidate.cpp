// iblis: std:c++17
// bgs::protocol::channel::v2::MemberRoleChangedNotification::MergeFrom, as protoc wrote it in channel_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C3CB00 instance:GenericTypeHandler<bgs::protocol::channel::v2::RoleAssignment>::New

// 0x0000000144C39900 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::channel::v2::RoleAssignment>::TypeHandler>

// 0x0000000144C26970
void bgs::protocol::channel::v2::MemberRoleChangedNotification::MergeFrom(const MemberRoleChangedNotification& from) {
#line 11096 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  assignment_.MergeFrom(from.assignment_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.agent_id());
    }
    if (from.has_subscriber_id()) {
      mutable_subscriber_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.subscriber_id());
    }
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.channel_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
