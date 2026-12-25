// iblis: std:c++17
// bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions::MergeFrom, as protoc wrote it in recent_players_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace recent_players { namespace v1 { namespace client { class RecentPlayerOptions; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::recent_players::v1::client::RecentPlayerOptions>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::recent_players::v1::client::RecentPlayerOptions>& other);   // 0x0000000144C8CF10
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_types.ltcg.h"

// 0x0000000144C86690
void bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions::MergeFrom(const AddRecentPlayersOptions& from) {
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  recent_player_.MergeFrom(from.recent_player_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_program()) {
      set_program(from.program());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
