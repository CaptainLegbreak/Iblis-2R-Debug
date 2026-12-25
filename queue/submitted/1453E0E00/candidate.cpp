// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fd2r_5fconnection_2eproto, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace v1 { namespace d2r_connection {

// 0x00000001453E0E00
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fd2r_5fconnection_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\d2r_connection.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\d2r_connection.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  ::classic::protocol::v1::game_version::protobuf_AddDesc_rpc_5fexternal_2fv1_2fgame_5fversion_2eproto();
  OfflineCookie::default_instance_ = new OfflineCookie();
  OfflineCookies::default_instance_ = new OfflineCookies();
  AuroraAccountInfo::default_instance_ = new AuroraAccountInfo();
  SessionInfo::default_instance_ = new SessionInfo();
  AuthSessionRequest::default_instance_ = new AuthSessionRequest();
  OnlineStats::default_instance_ = new OnlineStats();
  UnackedConsumable::default_instance_ = new UnackedConsumable();
  FlagInfo::default_instance_ = new FlagInfo();
  AuthSessionResponse::default_instance_ = new AuthSessionResponse();
  SessionUpdateRequest::default_instance_ = new SessionUpdateRequest();
  CookieUpdateRequest::default_instance_ = new CookieUpdateRequest();
  SessionDestroyedRequest::default_instance_ = new SessionDestroyedRequest();
  ClientPing::default_instance_ = new ClientPing();
  ServerPingRequest::default_instance_ = new ServerPingRequest();
  ServerPingResponse::default_instance_ = new ServerPingResponse();
  ConsoleEntitlementRequest::default_instance_ = new ConsoleEntitlementRequest();
  ConsoleEntitlementResponse::default_instance_ = new ConsoleEntitlementResponse();
  LoginRequest::default_instance_ = new LoginRequest();
  LoginResponse::default_instance_ = new LoginResponse();
  OfflineCookie::default_instance_->InitAsDefaultInstance();
  OfflineCookies::default_instance_->InitAsDefaultInstance();
  AuroraAccountInfo::default_instance_->InitAsDefaultInstance();
  SessionInfo::default_instance_->InitAsDefaultInstance();
  AuthSessionRequest::default_instance_->InitAsDefaultInstance();
  OnlineStats::default_instance_->InitAsDefaultInstance();
  UnackedConsumable::default_instance_->InitAsDefaultInstance();
  FlagInfo::default_instance_->InitAsDefaultInstance();
  AuthSessionResponse::default_instance_->InitAsDefaultInstance();
  SessionUpdateRequest::default_instance_->InitAsDefaultInstance();
  CookieUpdateRequest::default_instance_->InitAsDefaultInstance();
  SessionDestroyedRequest::default_instance_->InitAsDefaultInstance();
  ClientPing::default_instance_->InitAsDefaultInstance();
  ServerPingRequest::default_instance_->InitAsDefaultInstance();
  ServerPingResponse::default_instance_->InitAsDefaultInstance();
  ConsoleEntitlementRequest::default_instance_->InitAsDefaultInstance();
  ConsoleEntitlementResponse::default_instance_->InitAsDefaultInstance();
  LoginRequest::default_instance_->InitAsDefaultInstance();
  LoginResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fd2r_5fconnection_2eproto);
}

}}}}
