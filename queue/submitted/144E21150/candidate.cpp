// iblis: std:c++17
// bgs::protocol::channel::v2::server::MemberRemovedNotification::MergeFrom, as protoc wrote it in channel_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace google {
namespace protobuf {
template <> void RepeatedField< ::google::protobuf::uint64>::Reserve(int new_size);   // 0x0000000144B854C0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v1 { class GameAccountHandle; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::GameAccountHandle>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::account::v1::GameAccountHandle>& other);   // 0x0000000144B850D0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/server/v2/channel_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/server/v2/channel_listener.ltcg.h"

// 0x0000000144E21150
void bgs::protocol::channel::v2::server::MemberRemovedNotification::MergeFrom(const MemberRemovedNotification& from) {
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  member_id_.MergeFrom(from.member_id_);
  member_account_id_.MergeFrom(from.member_account_id_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::account::v1::GameAccountHandle::MergeFrom(from.agent_id());
    }
    if (from.has_channel_id()) {
      mutable_channel_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.channel_id());
    }
    if (from.has_reason()) {
      set_reason(from.reason());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
