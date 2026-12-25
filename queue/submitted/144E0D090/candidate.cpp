// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5fservice_2eproto, as protoc writes it in recent_players_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/recent_players_service.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace recent_players {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* SubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscribeResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnsubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetStateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetStateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetStateResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetStateResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* AddRecentPlayersRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AddRecentPlayersRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* ClearRecentPlayersRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ClearRecentPlayersRequest_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeRequest_descriptor_, &SubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeResponse_descriptor_, &SubscribeResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsubscribeRequest_descriptor_, &UnsubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetStateRequest_descriptor_, &GetStateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetStateResponse_descriptor_, &GetStateResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AddRecentPlayersRequest_descriptor_, &AddRecentPlayersRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ClearRecentPlayersRequest_descriptor_, &ClearRecentPlayersRequest::default_instance());
}

}  // namespace

// 0x0000000144E0D090
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::recent_players::v1::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n<bgs/low/pb/client/api/client/v1/recent"
    "_players_service.proto\022%bgs.protocol.rec"
    "ent_players.v1.client\032:bgs/low/pb/client"
    "/api/client/v1/recent_players_types.prot"
    "o\032!bgs/low/pb/client/rpc_types.proto\"\022\n\020"
    "SubscribeRequest\"]\n\021SubscribeResponse\022H\n"
    "\005state\030\001 \001(\01329.bgs.protocol.recent_playe"
    "rs.v1.client.RecentPlayersState\"\024\n\022Unsub"
    "scribeRequest\"\021\n\017GetStateRequest\"\\\n\020GetS"
    "tateResponse\022H\n\005state\030\001 \001(\01329.bgs.protoc"
    "ol.recent_players.v1.client.RecentPlayer"
    "sState\"t\n\027AddRecentPlayersRequest\022Y\n\007opt"
    "ions\030\002 \001(\0132>.bgs.protocol.recent_players"
    ".v1.client.AddRecentPlayersOptionsB\010\212\371+\004"
    "2\002\010\001\"n\n\031ClearRecentPlayersRequest\022Q\n\007opt"
    "ions\030\002 \001(\0132@.bgs.protocol.recent_players"
    ".v1.client.ClearRecentPlayersOptions2\366\005\n"
    "\024RecentPlayersService\022\214\001\n\tSubscribe\0227.bg"
    "s.protocol.recent_players.v1.client.Subs"
    "cribeRequest\0328.bgs.protocol.recent_playe"
    "rs.v1.client.SubscribeResponse\"\014\202\371+\002\010\001\202\371"
    "+\002\020\001\022l\n\013Unsubscribe\0229.bgs.protocol.recen"
    "t_players.v1.client.UnsubscribeRequest\032\024"
    ".bgs.protocol.NoData\"\014\202\371+\002\010\002\202\371+\002\020\001\022\211\001\n\010G"
    "etState\0226.bgs.protocol.recent_players.v1"
    ".client.GetStateRequest\0327.bgs.protocol.r"
    "ecent_players.v1.client.GetStateResponse"
    "\"\014\202\371+\002\010\003\202\371+\002\020\001\022v\n\020AddRecentPlayers\022>.bgs"
    ".protocol.recent_players.v1.client.AddRe"
    "centPlayersRequest\032\024.bgs.protocol.NoData"
    "\"\014\202\371+\002\010\004\202\371+\002\020\001\022z\n\022ClearRecentPlayers\022@.b"
    "gs.protocol.recent_players.v1.client.Cle"
    "arRecentPlayersRequest\032\024.bgs.protocol.No"
    "Data\"\014\202\371+\002\010\005\202\371+\002\020\001\032a\202\371+=\n;bnet.protocol."
    "recent_players.v1.client.RecentPlayersSe"
    "rvice\212\371+\002\020\001\202\371+\020*\016recent_players\212\371+\002\030\001", 1437);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/recent_players_service.proto", &protobuf_RegisterTypes);
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  SubscribeResponse::default_instance_ = new SubscribeResponse();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  GetStateRequest::default_instance_ = new GetStateRequest();
  GetStateResponse::default_instance_ = new GetStateResponse();
  AddRecentPlayersRequest::default_instance_ = new AddRecentPlayersRequest();
  ClearRecentPlayersRequest::default_instance_ = new ClearRecentPlayersRequest();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  SubscribeResponse::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  GetStateRequest::default_instance_->InitAsDefaultInstance();
  GetStateResponse::default_instance_->InitAsDefaultInstance();
  AddRecentPlayersRequest::default_instance_->InitAsDefaultInstance();
  ClearRecentPlayersRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5fservice_2eproto);
}

}
}
}
}
}
