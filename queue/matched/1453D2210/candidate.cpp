// iblis: std:c++17
// classic::protocol::v1::leaderboard::LeaderboardPayload::New, as protoc writes it in leaderboard.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/leaderboard.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453D2210
classic::protocol::v1::leaderboard::LeaderboardPayload* classic::protocol::v1::leaderboard::LeaderboardPayload::New() const {
  return new LeaderboardPayload;
}
