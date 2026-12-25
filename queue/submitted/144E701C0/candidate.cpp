// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5fservice_2eproto, as protoc writes it in authentication_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/authentication_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/authentication_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace authentication {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* LogonRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* VerifyAuthTokenRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  VerifyAuthTokenRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GenerateAuthTokenRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GenerateAuthTokenRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GenerateAuthTokenResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GenerateAuthTokenResponse_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonRequest_descriptor_, &LogonRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    VerifyAuthTokenRequest_descriptor_, &VerifyAuthTokenRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GenerateAuthTokenRequest_descriptor_, &GenerateAuthTokenRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GenerateAuthTokenResponse_descriptor_, &GenerateAuthTokenResponse::default_instance());
}

}  // namespace

// 0x0000000144E701C0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::authentication::v2::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n<bgs/low/pb/client/api/client/v2/authen"
    "tication_service.proto\022%bgs.protocol.aut"
    "hentication.v2.client\032:bgs/low/pb/client"
    "/api/client/v2/authentication_types.prot"
    "o\032!bgs/low/pb/client/rpc_types.proto\"\253\001\n"
    "\014LogonRequest\022\020\n\010title_id\030\001 \001(\r\022\020\n\010platf"
    "orm\030\002 \001(\t\022\016\n\006locale\030\003 \001(\t\022\033\n\023application"
    "_version\030\004 \001(\r\022J\n\rlogon_options\030\n \001(\01323."
    "bgs.protocol.authentication.v2.client.Lo"
    "gonOptions\",\n\026VerifyAuthTokenRequest\022\022\n\n"
    "auth_token\030\001 \001(\014\",\n\030GenerateAuthTokenReq"
    "uest\022\020\n\010title_id\030\001 \001(\r\"/\n\031GenerateAuthTo"
    "kenResponse\022\022\n\nauth_token\030\001 \001(\0142\332\003\n\025Auth"
    "enticationService\022Z\n\005Logon\0223.bgs.protoco"
    "l.authentication.v2.client.LogonRequest\032"
    "\024.bgs.protocol.NoData\"\006\202\371+\002\010\001\022n\n\017VerifyA"
    "uthToken\022=.bgs.protocol.authentication.v"
    "2.client.VerifyAuthTokenRequest\032\024.bgs.pr"
    "otocol.NoData\"\006\202\371+\002\010\002\022\236\001\n\021GenerateAuthTo"
    "ken\022\?.bgs.protocol.authentication.v2.cli"
    "ent.GenerateAuthTokenRequest\032@.bgs.proto"
    "col.authentication.v2.client.GenerateAut"
    "hTokenResponse\"\006\202\371+\002\010\003\032T\202\371+>\n<bnet.proto"
    "col.authentication.v2.client.Authenticat"
    "ionService\202\371+\0028\001\212\371+\002\030\001\212\371+\002\020\001B\003\200\001\000", 993);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/authentication_service.proto", &protobuf_RegisterTypes);
  LogonRequest::default_instance_ = new LogonRequest();
  VerifyAuthTokenRequest::default_instance_ = new VerifyAuthTokenRequest();
  GenerateAuthTokenRequest::default_instance_ = new GenerateAuthTokenRequest();
  GenerateAuthTokenResponse::default_instance_ = new GenerateAuthTokenResponse();
  LogonRequest::default_instance_->InitAsDefaultInstance();
  VerifyAuthTokenRequest::default_instance_->InitAsDefaultInstance();
  GenerateAuthTokenRequest::default_instance_->InitAsDefaultInstance();
  GenerateAuthTokenResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5fservice_2eproto);
}

}
}
}
}
}
