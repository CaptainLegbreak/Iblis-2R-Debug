// iblis: std:c++17
// bgs::protocol::channel::v2::TypingIndicatorNotification::MergeFrom, as protoc wrote it in channel_service.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include "google/protobuf/generated_ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);   // 0x0000000143A72220

// 0x0000000144C2ABE0
void bgs::protocol::channel::v2::TypingIndicatorNotification::MergeFrom(const TypingIndicatorNotification& from) {
#line 12663 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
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
    if (from.has_author_id()) {
      mutable_author_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.author_id());
    }
    if (from.has_epoch()) {
      set_epoch(from.epoch());
    }
    if (from.has_action()) {
      set_action(from.action());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
