// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fleaderboard_2eproto, as protoc writes it in leaderboard.pb.cc.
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

// 0x00000001453D1800
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fleaderboard_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\leaderboard.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\leaderboard.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  LeaderboardPayload::default_instance_ = new LeaderboardPayload();
  SeasonInfo::default_instance_ = new SeasonInfo();
  LeaderboardId::default_instance_ = new LeaderboardId();
  GetLeaderboardIdsRequest::default_instance_ = new GetLeaderboardIdsRequest();
  GetLeaderboardIdsResponse::default_instance_ = new GetLeaderboardIdsResponse();
  GetServerTimeRequest::default_instance_ = new GetServerTimeRequest();
  GetServerTimeResponse::default_instance_ = new GetServerTimeResponse();
  SetSeasonInfoRequest::default_instance_ = new SetSeasonInfoRequest();
  SetSeasonInfoResponse::default_instance_ = new SetSeasonInfoResponse();
  LeaderboardPayload::default_instance_->InitAsDefaultInstance();
  SeasonInfo::default_instance_->InitAsDefaultInstance();
  LeaderboardId::default_instance_->InitAsDefaultInstance();
  GetLeaderboardIdsRequest::default_instance_->InitAsDefaultInstance();
  GetLeaderboardIdsResponse::default_instance_->InitAsDefaultInstance();
  GetServerTimeRequest::default_instance_->InitAsDefaultInstance();
  GetServerTimeResponse::default_instance_->InitAsDefaultInstance();
  SetSeasonInfoRequest::default_instance_->InitAsDefaultInstance();
  SetSeasonInfoResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fleaderboard_2eproto);
}

}}}}
