// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksByPositionRequest::MergeFrom, as protoc wrote it in leaderboard_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BCBE80
void bgs::protocol::leaderboard::v1::client::GetRanksByPositionRequest::MergeFrom(const ::google::protobuf::Message& from) {
#line 1320 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  const GetRanksByPositionRequest* source =
    ::google::protobuf::internal::dynamic_cast_if_available<const GetRanksByPositionRequest*>(
      &from);
  if (source == NULL) {
    ::google::protobuf::internal::ReflectionOps::Merge(from, this);
  } else {
    MergeFrom(*source);
  }
}
