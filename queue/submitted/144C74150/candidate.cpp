// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fauthentication_5fservice_2eproto, as protoc writes it in authentication_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/authentication_service.pb.h"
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
#include "bgs/low/pb/client/authentication_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace authentication {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* LogonRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonResult_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonResult_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonUpdateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonUpdateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonQueueUpdateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonQueueUpdateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* ServerStateChangeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ServerStateChangeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* VersionInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  VersionInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* VersionInfoNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  VersionInfoNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* GenerateWebCredentialsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GenerateWebCredentialsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GenerateWebCredentialsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GenerateWebCredentialsResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* VerifyWebCredentialsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  VerifyWebCredentialsRequest_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fauthentication_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonRequest_descriptor_, &LogonRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonResult_descriptor_, &LogonResult::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonUpdateRequest_descriptor_, &LogonUpdateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonQueueUpdateRequest_descriptor_, &LogonQueueUpdateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ServerStateChangeRequest_descriptor_, &ServerStateChangeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    VersionInfo_descriptor_, &VersionInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    VersionInfoNotification_descriptor_, &VersionInfoNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GenerateWebCredentialsRequest_descriptor_, &GenerateWebCredentialsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GenerateWebCredentialsResponse_descriptor_, &GenerateWebCredentialsResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    VerifyWebCredentialsRequest_descriptor_, &VerifyWebCredentialsRequest::default_instance());
}

}  // namespace

// 0x0000000144C74150
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fauthentication_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\authentication_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\authentication_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n.bgs/low/pb/client/authentication_servi"
    "ce.proto\022\036bgs.protocol.authentication.v1"
    "\032$bgs/low/pb/client/entity_types.proto\032!"
    "bgs/low/pb/client/rpc_types.proto\"\313\002\n\014Lo"
    "gonRequest\022\017\n\007program\030\001 \001(\t\022\020\n\010platform\030"
    "\002 \001(\t\022\016\n\006locale\030\003 \001(\t\022\025\n\005email\030\004 \001(\tB\006\202\371"
    "+\002\010\001\022\017\n\007version\030\005 \001(\t\022\033\n\023application_ver"
    "sion\030\006 \001(\005\022\027\n\017public_computer\030\007 \001(\010\022.\n\037a"
    "llow_logon_queue_notifications\030\n \001(\010:\005fa"
    "lse\022\036\n\026cached_web_credentials\030\014 \001(\014\022\022\n\nu"
    "ser_agent\030\016 \001(\t\022\021\n\tdevice_id\030\017 \001(\t\022\034\n\014ph"
    "one_number\030\020 \001(\tB\006\202\371+\002\010\001\022\025\n\rauth_platfor"
    "m\030\021 \001(\t\"\275\002\n\013LogonResult\022\022\n\nerror_code\030\001 "
    "\002(\r\022*\n\naccount_id\030\002 \001(\0132\026.bgs.protocol.E"
    "ntityId\022/\n\017game_account_id\030\003 \003(\0132\026.bgs.p"
    "rotocol.EntityId\022\025\n\005email\030\004 \001(\tB\006\202\371+\002\010\001\022"
    "\030\n\020available_region\030\005 \003(\r\022\030\n\020connected_r"
    "egion\030\006 \001(\r\022\032\n\nbattle_tag\030\007 \001(\tB\006\202\371+\002\010\001\022"
    "\025\n\rgeoip_country\030\010 \001(\t\022\023\n\013session_key\030\t "
    "\001(\014\022\027\n\017restricted_mode\030\n \001(\010\022\021\n\tclient_i"
    "d\030\013 \001(\t\"(\n\022LogonUpdateRequest\022\022\n\nerror_c"
    "ode\030\001 \002(\r\"a\n\027LogonQueueUpdateRequest\022\020\n\010"
    "position\030\001 \002(\r\022\026\n\016estimated_time\030\002 \002(\004\022\034"
    "\n\024eta_deviation_in_sec\030\003 \002(\004\"=\n\030ServerSt"
    "ateChangeRequest\022\r\n\005state\030\001 \002(\r\022\022\n\nevent"
    "_time\030\002 \002(\004\"T\n\013VersionInfo\022\016\n\006number\030\001 \001"
    "(\r\022\r\n\005patch\030\002 \001(\t\022\023\n\013is_optional\030\003 \001(\010\022\021"
    "\n\tkick_time\030\004 \001(\004\"\\\n\027VersionInfoNotifica"
    "tion\022A\n\014version_info\030\001 \001(\0132+.bgs.protoco"
    "l.authentication.v1.VersionInfo\"0\n\035Gener"
    "ateWebCredentialsRequest\022\017\n\007program\030\001 \001("
    "\007\"9\n\036GenerateWebCredentialsResponse\022\027\n\017w"
    "eb_credentials\030\001 \001(\014\"6\n\033VerifyWebCredent"
    "ialsRequest\022\027\n\017web_credentials\030\001 \001(\0142\316\005\n"
    "\026AuthenticationListener\022r\n\023OnServerState"
    "Change\0228.bgs.protocol.authentication.v1."
    "ServerStateChangeRequest\032\031.bgs.protocol."
    "NO_RESPONSE\"\006\202\371+\002\010\004\022a\n\017OnLogonComplete\022+"
    ".bgs.protocol.authentication.v1.LogonRes"
    "ult\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\005\022f"
    "\n\rOnLogonUpdate\0222.bgs.protocol.authentic"
    "ation.v1.LogonUpdateRequest\032\031.bgs.protoc"
    "ol.NO_RESPONSE\"\006\202\371+\002\010\n\022r\n\024OnVersionInfoU"
    "pdated\0227.bgs.protocol.authentication.v1."
    "VersionInfoNotification\032\031.bgs.protocol.N"
    "O_RESPONSE\"\006\202\371+\002\010\013\022p\n\022OnLogonQueueUpdate"
    "\0227.bgs.protocol.authentication.v1.LogonQ"
    "ueueUpdateRequest\032\031.bgs.protocol.NO_RESP"
    "ONSE\"\006\202\371+\002\010\014\022J\n\017OnLogonQueueEnd\022\024.bgs.pr"
    "otocol.NoData\032\031.bgs.protocol.NO_RESPONSE"
    "\"\006\202\371+\002\010\r\032C\202\371+3\n1bnet.protocol.authentica"
    "tion.AuthenticationClient\202\371+\0028\001\212\371+\002\010\0012\306\003"
    "\n\025AuthenticationService\022S\n\005Logon\022,.bgs.p"
    "rotocol.authentication.v1.LogonRequest\032\024"
    ".bgs.protocol.NoData\"\006\202\371+\002\010\001\022q\n\024VerifyWe"
    "bCredentials\022;.bgs.protocol.authenticati"
    "on.v1.VerifyWebCredentialsRequest\032\024.bgs."
    "protocol.NoData\"\006\202\371+\002\010\007\022\237\001\n\026GenerateWebC"
    "redentials\022=.bgs.protocol.authentication"
    ".v1.GenerateWebCredentialsRequest\032>.bgs."
    "protocol.authentication.v1.GenerateWebCr"
    "edentialsResponse\"\006\202\371+\002\010\010\032C\202\371+3\n1bnet.pr"
    "otocol.authentication.AuthenticationServ"
    "er\212\371+\002\020\001\202\371+\0028\001B\003\200\001\000", 2539);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/authentication_service.proto", &protobuf_RegisterTypes);
  LogonRequest::default_instance_ = new LogonRequest();
  LogonResult::default_instance_ = new LogonResult();
  LogonUpdateRequest::default_instance_ = new LogonUpdateRequest();
  LogonQueueUpdateRequest::default_instance_ = new LogonQueueUpdateRequest();
  ServerStateChangeRequest::default_instance_ = new ServerStateChangeRequest();
  VersionInfo::default_instance_ = new VersionInfo();
  VersionInfoNotification::default_instance_ = new VersionInfoNotification();
  GenerateWebCredentialsRequest::default_instance_ = new GenerateWebCredentialsRequest();
  GenerateWebCredentialsResponse::default_instance_ = new GenerateWebCredentialsResponse();
  VerifyWebCredentialsRequest::default_instance_ = new VerifyWebCredentialsRequest();
  LogonRequest::default_instance_->InitAsDefaultInstance();
  LogonResult::default_instance_->InitAsDefaultInstance();
  LogonUpdateRequest::default_instance_->InitAsDefaultInstance();
  LogonQueueUpdateRequest::default_instance_->InitAsDefaultInstance();
  ServerStateChangeRequest::default_instance_->InitAsDefaultInstance();
  VersionInfo::default_instance_->InitAsDefaultInstance();
  VersionInfoNotification::default_instance_->InitAsDefaultInstance();
  GenerateWebCredentialsRequest::default_instance_->InitAsDefaultInstance();
  GenerateWebCredentialsResponse::default_instance_->InitAsDefaultInstance();
  VerifyWebCredentialsRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fauthentication_5fservice_2eproto);
}

}
}
}
}
