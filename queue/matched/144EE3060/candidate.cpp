// iblis: std:c++17
// bgs::protocol::recent_players::v1::client::RecentPlayersRemovedNotification::MergeFrom, as protoc wrote it in recent_players_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace recent_players { namespace v1 { namespace client { class RecentPlayerRemovedAssignment; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::recent_players::v1::client::RecentPlayerRemovedAssignment>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::recent_players::v1::client::RecentPlayerRemovedAssignment>& other);   // 0x0000000144EE4870
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_listener.ltcg.h"

// 0x0000000144EE3060
void bgs::protocol::recent_players::v1::client::RecentPlayersRemovedNotification::MergeFrom(const RecentPlayersRemovedNotification& from) {
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  player_.MergeFrom(from.player_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_account_id()) {
      set_agent_account_id(from.agent_account_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
