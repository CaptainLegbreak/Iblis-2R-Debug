// iblis: std:c++17
// bgs::protocol::recent_players::v1::client::ClearRecentPlayersOptions::MergeFrom, as protoc wrote it in recent_players_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C87BA0
void bgs::protocol::recent_players::v1::client::ClearRecentPlayersOptions::MergeFrom(const ::google::protobuf::Message& from) {
#line 944 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const ClearRecentPlayersOptions* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const ClearRecentPlayersOptions*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
