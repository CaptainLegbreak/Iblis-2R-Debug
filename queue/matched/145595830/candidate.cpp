// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2flobby_2eproto, as protoc writes it in lobby.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace v1 { namespace lobby {

// 0x0000000145595830
void protobuf_AddDesc_rpc_5fexternal_2fv1_2flobby_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\lobby.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\lobby.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  LobbyAttribute::default_instance_ = new LobbyAttribute();
  LobbyMember::default_instance_ = new LobbyMember();
  CreateRequest::default_instance_ = new CreateRequest();
  CreateResponse::default_instance_ = new CreateResponse();
  GenericRequest::default_instance_ = new GenericRequest();
  RejectInviteRequest::default_instance_ = new RejectInviteRequest();
  KickFromLobbyRequest::default_instance_ = new KickFromLobbyRequest();
  PromoteToLeaderRequest::default_instance_ = new PromoteToLeaderRequest();
  PromotedToLeaderRequest::default_instance_ = new PromotedToLeaderRequest();
  ToonInfo::default_instance_ = new ToonInfo();
  InviteRequest::default_instance_ = new InviteRequest();
  InviteResponse::default_instance_ = new InviteResponse();
  NewInviteRequest::default_instance_ = new NewInviteRequest();
  LobbyInfo::default_instance_ = new LobbyInfo();
  SetLobbyMetaRequest::default_instance_ = new SetLobbyMetaRequest();
  SetSelfMetaRequest::default_instance_ = new SetSelfMetaRequest();
  SendChatMessageRequest::default_instance_ = new SendChatMessageRequest();
  ChatMessageRecvRequest::default_instance_ = new ChatMessageRecvRequest();
  LobbyAttribute::default_instance_->InitAsDefaultInstance();
  LobbyMember::default_instance_->InitAsDefaultInstance();
  CreateRequest::default_instance_->InitAsDefaultInstance();
  CreateResponse::default_instance_->InitAsDefaultInstance();
  GenericRequest::default_instance_->InitAsDefaultInstance();
  RejectInviteRequest::default_instance_->InitAsDefaultInstance();
  KickFromLobbyRequest::default_instance_->InitAsDefaultInstance();
  PromoteToLeaderRequest::default_instance_->InitAsDefaultInstance();
  PromotedToLeaderRequest::default_instance_->InitAsDefaultInstance();
  ToonInfo::default_instance_->InitAsDefaultInstance();
  InviteRequest::default_instance_->InitAsDefaultInstance();
  InviteResponse::default_instance_->InitAsDefaultInstance();
  NewInviteRequest::default_instance_->InitAsDefaultInstance();
  LobbyInfo::default_instance_->InitAsDefaultInstance();
  SetLobbyMetaRequest::default_instance_->InitAsDefaultInstance();
  SetSelfMetaRequest::default_instance_->InitAsDefaultInstance();
  SendChatMessageRequest::default_instance_->InitAsDefaultInstance();
  ChatMessageRecvRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2flobby_2eproto);
}

}}}}
