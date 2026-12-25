// iblis: std:c++17
// classic::protocol::v1::leaderboard::GetLeaderboardIdsResponse::MergeFrom, as protoc writes it in leaderboard.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace v1 { namespace leaderboard { class LeaderboardId; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::v1::leaderboard::LeaderboardId>::MergeFrom(const RepeatedPtrField< ::classic::protocol::v1::leaderboard::LeaderboardId>& other);   // 0x00000001453DA330
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/leaderboard.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453D5230
void classic::protocol::v1::leaderboard::GetLeaderboardIdsResponse::MergeFrom(const GetLeaderboardIdsResponse& from) {
#line 1397 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\leaderboard.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field1_.MergeFrom(from.field1_);
  mutable_unknown_fields()->append(from.unknown_fields());
}
