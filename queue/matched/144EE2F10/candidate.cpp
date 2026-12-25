// iblis: std:c++17
// bgs::protocol::recent_players::v1::client::RecentPlayersRemovedNotification::MergeFrom, as protoc wrote it in recent_players_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_listener.ltcg.h"

// 0x0000000144EE2F10
void bgs::protocol::recent_players::v1::client::RecentPlayersRemovedNotification::MergeFrom(const ::google::protobuf::Message& from) {
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const RecentPlayersRemovedNotification* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const RecentPlayersRemovedNotification*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
