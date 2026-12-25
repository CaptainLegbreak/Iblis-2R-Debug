// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fgame_5fmanagement_2eproto, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management {

// 0x00000001453FCE10
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fgame_5fmanagement_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_management.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_management.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  GameAttribute::default_instance_ = new GameAttribute();
  GameSiteLatency::default_instance_ = new GameSiteLatency();
  GameCreateRequest::default_instance_ = new GameCreateRequest();
  GameCreateResponse::default_instance_ = new GameCreateResponse();
  GameJoinRequest::default_instance_ = new GameJoinRequest();
  GameJoinResponse::default_instance_ = new GameJoinResponse();
  GameListRequest::default_instance_ = new GameListRequest();
  GameListInfo::default_instance_ = new GameListInfo();
  GameListResponse::default_instance_ = new GameListResponse();
  GameDetailRequest::default_instance_ = new GameDetailRequest();
  GameDetailPlayer::default_instance_ = new GameDetailPlayer();
  GameDetailResponse::default_instance_ = new GameDetailResponse();
  GameCreateQueueTimeRequest::default_instance_ = new GameCreateQueueTimeRequest();
  GameCreateQueueTimeResponse::default_instance_ = new GameCreateQueueTimeResponse();
  GameMatchmakeRequest::default_instance_ = new GameMatchmakeRequest();
  GameMatchmakeResponse::default_instance_ = new GameMatchmakeResponse();
  PingTargetRecord::default_instance_ = new PingTargetRecord();
  GameSitePingListResponse::default_instance_ = new GameSitePingListResponse();
  GameAttribute::default_instance_->InitAsDefaultInstance();
  GameSiteLatency::default_instance_->InitAsDefaultInstance();
  GameCreateRequest::default_instance_->InitAsDefaultInstance();
  GameCreateResponse::default_instance_->InitAsDefaultInstance();
  GameJoinRequest::default_instance_->InitAsDefaultInstance();
  GameJoinResponse::default_instance_->InitAsDefaultInstance();
  GameListRequest::default_instance_->InitAsDefaultInstance();
  GameListInfo::default_instance_->InitAsDefaultInstance();
  GameListResponse::default_instance_->InitAsDefaultInstance();
  GameDetailRequest::default_instance_->InitAsDefaultInstance();
  GameDetailPlayer::default_instance_->InitAsDefaultInstance();
  GameDetailResponse::default_instance_->InitAsDefaultInstance();
  GameCreateQueueTimeRequest::default_instance_->InitAsDefaultInstance();
  GameCreateQueueTimeResponse::default_instance_->InitAsDefaultInstance();
  GameMatchmakeRequest::default_instance_->InitAsDefaultInstance();
  GameMatchmakeResponse::default_instance_->InitAsDefaultInstance();
  PingTargetRecord::default_instance_->InitAsDefaultInstance();
  GameSitePingListResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fgame_5fmanagement_2eproto);
}

}}}}}
