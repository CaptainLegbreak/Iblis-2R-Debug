// iblis: std:c++17
// bgs::protocol::friends::v2::client::FriendAddedNotification::MergeFrom, as protoc wrote it in friends_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { class Friend; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::friends::v2::client::Friend>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::friends::v2::client::Friend>& other);   // 0x0000000144DE7800
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/friends_listener.ltcg.h"

// 0x0000000144DEA5E0
void bgs::protocol::friends::v2::client::FriendAddedNotification::MergeFrom(const FriendAddedNotification& from) {
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  friends_.MergeFrom(from.friends_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_account_id()) {
      set_agent_account_id(from.agent_account_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
