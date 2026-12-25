// iblis: std:c++17
// bgs::protocol::block_list::v1::client::BlockedPlayerAddedNotification::MergeFrom, as protoc wrote it in block_list_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace block_list { namespace v1 { namespace client { class BlockedPlayer; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::block_list::v1::client::BlockedPlayer>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::block_list::v1::client::BlockedPlayer>& other);   // 0x0000000144CC25D0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/block_list_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/block_list_listener.ltcg.h"

// 0x0000000144ECA310
void bgs::protocol::block_list::v1::client::BlockedPlayerAddedNotification::MergeFrom(const BlockedPlayerAddedNotification& from) {
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  player_.MergeFrom(from.player_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_account_id()) {
      set_agent_account_id(from.agent_account_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
