// iblis: std:c++17
// protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fleaderboard_2eproto, as protoc writes it in leaderboard.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/leaderboard.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace v1 { namespace leaderboard {

// 0x00000001453D1C40
void protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fleaderboard_2eproto() {
  delete LeaderboardPayload::default_instance_;
  delete SeasonInfo::default_instance_;
  delete LeaderboardId::default_instance_;
  delete GetLeaderboardIdsRequest::default_instance_;
  delete GetLeaderboardIdsResponse::default_instance_;
  delete GetServerTimeRequest::default_instance_;
  delete GetServerTimeResponse::default_instance_;
  delete SetSeasonInfoRequest::default_instance_;
  delete SetSeasonInfoResponse::default_instance_;
}

}}}}
