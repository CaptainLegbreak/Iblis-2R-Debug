// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fconnection_5fservice_2eproto, as protoc writes it in connection_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/connection_service.pb.h"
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
#include "bgs/low/pb/client/connection_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace connection {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* ClientSdkVersionInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ClientSdkVersionInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* ConnectRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ConnectRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* ConnectionMeteringContentHandles_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ConnectionMeteringContentHandles_reflection_ = NULL;
const ::google::protobuf::Descriptor* ConnectResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ConnectResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* BoundService_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BoundService_reflection_ = NULL;
const ::google::protobuf::Descriptor* BindRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BindRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* BindResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BindResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* EchoRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  EchoRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* EchoResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  EchoResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* DisconnectRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  DisconnectRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* DisconnectNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  DisconnectNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* EncryptRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  EncryptRequest_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* MeteringLevel_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fconnection_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ClientSdkVersionInfo_descriptor_, &ClientSdkVersionInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ConnectRequest_descriptor_, &ConnectRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ConnectionMeteringContentHandles_descriptor_, &ConnectionMeteringContentHandles::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ConnectResponse_descriptor_, &ConnectResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BoundService_descriptor_, &BoundService::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BindRequest_descriptor_, &BindRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BindResponse_descriptor_, &BindResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    EchoRequest_descriptor_, &EchoRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    EchoResponse_descriptor_, &EchoResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    DisconnectRequest_descriptor_, &DisconnectRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    DisconnectNotification_descriptor_, &DisconnectNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    EncryptRequest_descriptor_, &EncryptRequest::default_instance());
}

}  // namespace

// 0x0000000144E3D170
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fconnection_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 355 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fcontent_5fhandle_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsemantic_5fversion_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n*bgs/low/pb/client/connection_service.p"
    "roto\022\032bgs.protocol.connection.v1\032,bgs/lo"
    "w/pb/client/content_handle_types.proto\032!"
    "bgs/low/pb/client/rpc_types.proto\032(bgs/l"
    "ow/pb/client/semantic_version.proto\"\225\001\n\024"
    "ClientSdkVersionInfo\022\020\n\010sdk_name\030\001 \001(\t\0222"
    "\n\013sdk_version\030\002 \001(\0132\035.bgs.protocol.Seman"
    "ticVersion\0227\n\020protocol_version\030\003 \001(\0132\035.b"
    "gs.protocol.SemanticVersion\"\251\002\n\016ConnectR"
    "equest\022*\n\tclient_id\030\001 \001(\0132\027.bgs.protocol"
    ".ProcessId\022=\n\014bind_request\030\002 \001(\0132\'.bgs.p"
    "rotocol.connection.v1.BindRequest\022\036\n\020use"
    "_bindless_rpc\030\003 \001(\010:\004true\022A\n\016metering_le"
    "vel\030\004 \001(\0162).bgs.protocol.connection.v1.M"
    "eteringLevel\022I\n\017client_sdk_info\030\005 \001(\01320."
    "bgs.protocol.connection.v1.ClientSdkVers"
    "ionInfo\"W\n ConnectionMeteringContentHand"
    "les\0223\n\016content_handle\030\001 \003(\0132\033.bgs.protoc"
    "ol.ContentHandle\"\334\003\n\017ConnectResponse\022*\n\t"
    "server_id\030\001 \002(\0132\027.bgs.protocol.ProcessId"
    "\022*\n\tclient_id\030\002 \001(\0132\027.bgs.protocol.Proce"
    "ssId\022\023\n\013bind_result\030\003 \001(\r\022\?\n\rbind_respon"
    "se\030\004 \001(\0132(.bgs.protocol.connection.v1.Bi"
    "ndResponse\022Z\n\024content_handle_array\030\005 \001(\013"
    "2<.bgs.protocol.connection.v1.Connection"
    "MeteringContentHandles\022\023\n\013server_time\030\006 "
    "\001(\004\022\037\n\020use_bindless_rpc\030\007 \001(\010:\005false\022a\n\033"
    "binary_content_handle_array\030\010 \001(\0132<.bgs."
    "protocol.connection.v1.ConnectionMeterin"
    "gContentHandles\022\014\n\004ciid\030\t \001(\t\022\030\n\020connect"
    "ed_region\030\n \001(\r\"(\n\014BoundService\022\014\n\004hash\030"
    "\001 \002(\007\022\n\n\002id\030\002 \002(\r\"\230\002\n\013BindRequest\022.\n dep"
    "recated_imported_service_hash\030\001 \003(\007B\004\020\001\030"
    "\001\022Q\n\033deprecated_exported_service\030\002 \003(\0132("
    ".bgs.protocol.connection.v1.BoundService"
    "B\002\030\001\022B\n\020exported_service\030\003 \003(\0132(.bgs.pro"
    "tocol.connection.v1.BoundService\022B\n\020impo"
    "rted_service\030\004 \003(\0132(.bgs.protocol.connec"
    "tion.v1.BoundService\"1\n\014BindResponse\022!\n\023"
    "imported_service_id\030\001 \003(\rB\004\020\001\030\001\"\216\001\n\013Echo"
    "Request\022\014\n\004time\030\001 \001(\006\022\033\n\014network_only\030\002 "
    "\001(\010:\005false\022\017\n\007payload\030\003 \001(\014\022(\n\007forward\030\004"
    " \001(\0132\027.bgs.protocol.ProcessId\022\031\n\021forward"
    "_client_id\030\005 \001(\t\"-\n\014EchoResponse\022\014\n\004time"
    "\030\001 \001(\006\022\017\n\007payload\030\002 \001(\014\"\'\n\021DisconnectReq"
    "uest\022\022\n\nerror_code\030\001 \002(\r\"<\n\026DisconnectNo"
    "tification\022\022\n\nerror_code\030\001 \002(\r\022\016\n\006reason"
    "\030\002 \001(\t\"\020\n\016EncryptRequest*J\n\rMeteringLeve"
    "l\022\031\n\025METERING_LEVEL_LEGACY\020\000\022\036\n\032METERING"
    "_LEVEL_CATEGORIZED\020\0012\213\006\n\021ConnectionServi"
    "ce\022j\n\007Connect\022*.bgs.protocol.connection."
    "v1.ConnectRequest\032+.bgs.protocol.connect"
    "ion.v1.ConnectResponse\"\006\202\371+\002\010\001\022g\n\004Bind\022\'"
    ".bgs.protocol.connection.v1.BindRequest\032"
    "(.bgs.protocol.connection.v1.BindRespons"
    "e\"\014\202\371+\002\010\002\202\371+\002P\001\022a\n\004Echo\022\'.bgs.protocol.c"
    "onnection.v1.EchoRequest\032(.bgs.protocol."
    "connection.v1.EchoResponse\"\006\202\371+\002\010\003\022h\n\017Fo"
    "rceDisconnect\0222.bgs.protocol.connection."
    "v1.DisconnectNotification\032\031.bgs.protocol"
    ".NO_RESPONSE\"\006\202\371+\002\010\004\022D\n\tKeepAlive\022\024.bgs."
    "protocol.NoData\032\031.bgs.protocol.NO_RESPON"
    "SE\"\006\202\371+\002\010\005\022Y\n\007Encrypt\022*.bgs.protocol.con"
    "nection.v1.EncryptRequest\032\024.bgs.protocol"
    ".NoData\"\014\202\371+\002\010\006\202\371+\002P\001\022e\n\021RequestDisconne"
    "ct\022-.bgs.protocol.connection.v1.Disconne"
    "ctRequest\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371"
    "+\002\010\007\032L\202\371+,\n*bnet.protocol.connection.Con"
    "nectionService\212\371+\002\020\001\212\371+\002\010\001\202\371+\014*\nconnecti"
    "onB:\n\032bgs.protocol.connection.v1B\026Connec"
    "tionServiceProto\200\001\000\210\001\001", 2822);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/connection_service.proto", &protobuf_RegisterTypes);
  ClientSdkVersionInfo::default_instance_ = new ClientSdkVersionInfo();
  ConnectRequest::default_instance_ = new ConnectRequest();
  ConnectionMeteringContentHandles::default_instance_ = new ConnectionMeteringContentHandles();
  ConnectResponse::default_instance_ = new ConnectResponse();
  BoundService::default_instance_ = new BoundService();
  BindRequest::default_instance_ = new BindRequest();
  BindResponse::default_instance_ = new BindResponse();
  EchoRequest::default_instance_ = new EchoRequest();
  EchoResponse::default_instance_ = new EchoResponse();
  DisconnectRequest::default_instance_ = new DisconnectRequest();
  DisconnectNotification::default_instance_ = new DisconnectNotification();
  EncryptRequest::default_instance_ = new EncryptRequest();
  ClientSdkVersionInfo::default_instance_->InitAsDefaultInstance();
  ConnectRequest::default_instance_->InitAsDefaultInstance();
  ConnectionMeteringContentHandles::default_instance_->InitAsDefaultInstance();
  ConnectResponse::default_instance_->InitAsDefaultInstance();
  BoundService::default_instance_->InitAsDefaultInstance();
  BindRequest::default_instance_->InitAsDefaultInstance();
  BindResponse::default_instance_->InitAsDefaultInstance();
  EchoRequest::default_instance_->InitAsDefaultInstance();
  EchoResponse::default_instance_->InitAsDefaultInstance();
  DisconnectRequest::default_instance_->InitAsDefaultInstance();
  DisconnectNotification::default_instance_->InitAsDefaultInstance();
  EncryptRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fconnection_5fservice_2eproto);
}

}
}
}
}
