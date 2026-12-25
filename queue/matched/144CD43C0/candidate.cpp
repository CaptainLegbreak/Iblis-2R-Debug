// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5fservice_2eproto, as protoc writes it in presence_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/presence_service.pb.h"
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
#include "bgs/low/pb/client/presence_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* SubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnsubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* UpdateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UpdateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* QueryRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QueryRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* QueryResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QueryResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* BatchSubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BatchSubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscribeResult_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeResult_reflection_ = NULL;
const ::google::protobuf::Descriptor* BatchSubscribeResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BatchSubscribeResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* BatchUnsubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BatchUnsubscribeRequest_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fpresence_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeRequest_descriptor_, &SubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsubscribeRequest_descriptor_, &UnsubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UpdateRequest_descriptor_, &UpdateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    QueryRequest_descriptor_, &QueryRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    QueryResponse_descriptor_, &QueryResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BatchSubscribeRequest_descriptor_, &BatchSubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeResult_descriptor_, &SubscribeResult::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BatchSubscribeResponse_descriptor_, &BatchSubscribeResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BatchUnsubscribeRequest_descriptor_, &BatchUnsubscribeRequest::default_instance());
}

}  // namespace

// 0x0000000144CD43C0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::bgs::protocol::presence::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n(bgs/low/pb/client/presence_service.pro"
    "to\022\030bgs.protocol.presence.v1\032$bgs/low/pb"
    "/client/entity_types.proto\032&bgs/low/pb/c"
    "lient/presence_types.proto\032!bgs/low/pb/c"
    "lient/rpc_types.proto\"\341\001\n\020SubscribeReque"
    "st\0220\n\010agent_id\030\001 \001(\0132\026.bgs.protocol.Enti"
    "tyIdB\006\202\371+\002 \001\022)\n\tentity_id\030\002 \002(\0132\026.bgs.pr"
    "otocol.EntityId\022\021\n\tobject_id\030\003 \002(\004\022\035\n\007pr"
    "ogram\030\004 \003(\007B\014\212\371+\010*\006\n\004\010\000\020d\022>\n\003key\030\006 \003(\0132\""
    ".bgs.protocol.presence.v1.FieldKeyB\r\212\371+\t"
    "*\007\n\005\010\000\020\364\003\"\204\001\n\022UnsubscribeRequest\0220\n\010agen"
    "t_id\030\001 \001(\0132\026.bgs.protocol.EntityIdB\006\202\371+\002"
    " \001\022)\n\tentity_id\030\002 \002(\0132\026.bgs.protocol.Ent"
    "ityId\022\021\n\tobject_id\030\003 \001(\004\"\302\001\n\rUpdateReque"
    "st\022)\n\tentity_id\030\001 \002(\0132\026.bgs.protocol.Ent"
    "ityId\022A\n\017field_operation\030\002 \003(\0132(.bgs.pro"
    "tocol.presence.v1.FieldOperation\022\021\n\tno_c"
    "reate\030\003 \001(\010\0220\n\010agent_id\030\004 \001(\0132\026.bgs.prot"
    "ocol.EntityIdB\006\202\371+\002 \001\"\252\001\n\014QueryRequest\022)"
    "\n\tentity_id\030\001 \002(\0132\026.bgs.protocol.EntityI"
    "d\022=\n\003key\030\002 \003(\0132\".bgs.protocol.presence.v"
    "1.FieldKeyB\014\212\371+\010*\006\n\004\010\000\020d\0220\n\010agent_id\030\003 \001"
    "(\0132\026.bgs.protocol.EntityIdB\006\202\371+\002 \001\"\?\n\rQu"
    "eryResponse\022.\n\005field\030\002 \003(\0132\037.bgs.protoco"
    "l.presence.v1.Field\"\365\001\n\025BatchSubscribeRe"
    "quest\0220\n\010agent_id\030\001 \001(\0132\026.bgs.protocol.E"
    "ntityIdB\006\202\371+\002 \001\0228\n\tentity_id\030\002 \003(\0132\026.bgs"
    ".protocol.EntityIdB\r\212\371+\t*\007\n\005\010\001\020\372\001\022\035\n\007pro"
    "gram\030\003 \003(\007B\014\212\371+\010*\006\n\004\010\000\020d\022>\n\003key\030\004 \003(\0132\"."
    "bgs.protocol.presence.v1.FieldKeyB\r\212\371+\t*"
    "\007\n\005\010\000\020\364\003\022\021\n\tobject_id\030\005 \001(\004\"L\n\017Subscribe"
    "Result\022)\n\tentity_id\030\001 \001(\0132\026.bgs.protocol"
    ".EntityId\022\016\n\006result\030\002 \001(\r\"]\n\026BatchSubscr"
    "ibeResponse\022C\n\020subscribe_failed\030\001 \003(\0132)."
    "bgs.protocol.presence.v1.SubscribeResult"
    "\"\230\001\n\027BatchUnsubscribeRequest\0220\n\010agent_id"
    "\030\001 \001(\0132\026.bgs.protocol.EntityIdB\006\202\371+\002 \001\0228"
    "\n\tentity_id\030\002 \003(\0132\026.bgs.protocol.EntityI"
    "dB\r\212\371+\t*\007\n\005\010\001\020\372\001\022\021\n\tobject_id\030\003 \001(\0042\320\005\n\017"
    "PresenceService\022[\n\tSubscribe\022*.bgs.proto"
    "col.presence.v1.SubscribeRequest\032\024.bgs.p"
    "rotocol.NoData\"\014\202\371+\002\010\001\202\371+\002\020\003\022_\n\013Unsubscr"
    "ibe\022,.bgs.protocol.presence.v1.Unsubscri"
    "beRequest\032\024.bgs.protocol.NoData\"\014\202\371+\002\010\002\202"
    "\371+\002\020\003\022U\n\006Update\022\'.bgs.protocol.presence."
    "v1.UpdateRequest\032\024.bgs.protocol.NoData\"\014"
    "\202\371+\002\010\003\202\371+\002\020\003\022f\n\005Query\022&.bgs.protocol.pre"
    "sence.v1.QueryRequest\032\'.bgs.protocol.pre"
    "sence.v1.QueryResponse\"\014\202\371+\002\010\004\202\371+\002\020\003\022\201\001\n"
    "\016BatchSubscribe\022/.bgs.protocol.presence."
    "v1.BatchSubscribeRequest\0320.bgs.protocol."
    "presence.v1.BatchSubscribeResponse\"\014\202\371+\002"
    "\010\010\202\371+\002\020\003\022i\n\020BatchUnsubscribe\0221.bgs.proto"
    "col.presence.v1.BatchUnsubscribeRequest\032"
    "\024.bgs.protocol.NoData\"\014\202\371+\002\010\t\202\371+\002\020\003\032Q\202\371+"
    "(\n&bnet.protocol.presence.PresenceServic"
    "e\202\371+\025*\023presence_aggregator\202\371+\0020\001\212\371+\002\020\001B\003"
    "\200\001\000", 2283);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/presence_service.proto", &protobuf_RegisterTypes);
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  UpdateRequest::default_instance_ = new UpdateRequest();
  QueryRequest::default_instance_ = new QueryRequest();
  QueryResponse::default_instance_ = new QueryResponse();
  BatchSubscribeRequest::default_instance_ = new BatchSubscribeRequest();
  SubscribeResult::default_instance_ = new SubscribeResult();
  BatchSubscribeResponse::default_instance_ = new BatchSubscribeResponse();
  BatchUnsubscribeRequest::default_instance_ = new BatchUnsubscribeRequest();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  UpdateRequest::default_instance_->InitAsDefaultInstance();
  QueryRequest::default_instance_->InitAsDefaultInstance();
  QueryResponse::default_instance_->InitAsDefaultInstance();
  BatchSubscribeRequest::default_instance_->InitAsDefaultInstance();
  SubscribeResult::default_instance_->InitAsDefaultInstance();
  BatchSubscribeResponse::default_instance_->InitAsDefaultInstance();
  BatchUnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fpresence_5fservice_2eproto);
}

}
}
}
}
