// iblis: std:c++17
// bgs::protocol::channel::v2::SendSuggestionOptions::MergeFrom, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BA9600
void bgs::protocol::channel::v2::SendSuggestionOptions::MergeFrom(const SendSuggestionOptions& from) {
#line 8107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.channel_id());
    }
    if (from.has_target_id()) {
      mutable_target_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.target_id());
    }
    if (from.has_approval_id()) {
      mutable_approval_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.approval_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
