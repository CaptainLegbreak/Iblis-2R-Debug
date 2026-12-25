// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5fservice_2eproto, as protoc writes it in block_list_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/block_list_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/block_list_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace block_list {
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
const ::google::protobuf::Descriptor* BlockPlayerRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BlockPlayerRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnblockPlayerRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnblockPlayerRequest_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5fservice_2eproto);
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
    BlockPlayerRequest_descriptor_, &BlockPlayerRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnblockPlayerRequest_descriptor_, &UnblockPlayerRequest::default_instance());
}

}  // namespace

// 0x0000000144CC2E90
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::block_list::v1::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n8bgs/low/pb/client/api/client/v1/block_"
    "list_service.proto\022!bgs.protocol.block_l"
    "ist.v1.client\0326bgs/low/pb/client/api/cli"
    "ent/v1/block_list_types.proto\032!bgs/low/p"
    "b/client/rpc_types.proto\"\022\n\020SubscribeReq"
    "uest\"U\n\021SubscribeResponse\022@\n\005state\030\001 \001(\013"
    "21.bgs.protocol.block_list.v1.client.Blo"
    "ckListState\"\024\n\022UnsubscribeRequest\"\021\n\017Get"
    "StateRequest\"T\n\020GetStateResponse\022@\n\005stat"
    "e\030\001 \001(\01321.bgs.protocol.block_list.v1.cli"
    "ent.BlockListState\"f\n\022BlockPlayerRequest"
    "\022P\n\007options\030\002 \001(\01325.bgs.protocol.block_l"
    "ist.v1.client.BlockPlayerOptionsB\010\212\371+\0042\002"
    "\010\001\"j\n\024UnblockPlayerRequest\022R\n\007options\030\002 "
    "\001(\01327.bgs.protocol.block_list.v1.client."
    "UnblockPlayerOptionsB\010\212\371+\0042\002\010\0012\252\006\n\020Block"
    "ListService\022\204\001\n\tSubscribe\0223.bgs.protocol"
    ".block_list.v1.client.SubscribeRequest\0324"
    ".bgs.protocol.block_list.v1.client.Subsc"
    "ribeResponse\"\014\202\371+\002\010\001\202\371+\002\020\001\022h\n\013Unsubscrib"
    "e\0225.bgs.protocol.block_list.v1.client.Un"
    "subscribeRequest\032\024.bgs.protocol.NoData\"\014"
    "\202\371+\002\010\002\202\371+\002\020\001\022\201\001\n\010GetState\0222.bgs.protocol"
    ".block_list.v1.client.GetStateRequest\0323."
    "bgs.protocol.block_list.v1.client.GetSta"
    "teResponse\"\014\202\371+\002\010\003\202\371+\002\020\001\022h\n\013BlockPlayer\022"
    "5.bgs.protocol.block_list.v1.client.Bloc"
    "kPlayerRequest\032\024.bgs.protocol.NoData\"\014\202\371"
    "+\002\010\004\202\371+\002\020\001\022l\n\rUnblockPlayer\0227.bgs.protoc"
    "ol.block_list.v1.client.UnblockPlayerReq"
    "uest\032\024.bgs.protocol.NoData\"\014\202\371+\002\010\005\202\371+\002\020\001"
    "\022r\n\025BlockPlayerForSession\0225.bgs.protocol"
    ".block_list.v1.client.BlockPlayerRequest"
    "\032\024.bgs.protocol.NoData\"\014\202\371+\002\010\006\202\371+\002\020\001\032U\202\371"
    "+5\n3bnet.protocol.block_list.v1.client.B"
    "lockListService\212\371+\002\020\001\202\371+\014*\nblock_list\212\371+"
    "\002\030\001", 1443);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/block_list_service.proto", &protobuf_RegisterTypes);
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  SubscribeResponse::default_instance_ = new SubscribeResponse();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  GetStateRequest::default_instance_ = new GetStateRequest();
  GetStateResponse::default_instance_ = new GetStateResponse();
  BlockPlayerRequest::default_instance_ = new BlockPlayerRequest();
  UnblockPlayerRequest::default_instance_ = new UnblockPlayerRequest();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  SubscribeResponse::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  GetStateRequest::default_instance_->InitAsDefaultInstance();
  GetStateResponse::default_instance_->InitAsDefaultInstance();
  BlockPlayerRequest::default_instance_->InitAsDefaultInstance();
  UnblockPlayerRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fblock_5flist_5fservice_2eproto);
}

}
}
}
}
}
