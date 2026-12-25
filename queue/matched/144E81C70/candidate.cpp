// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5flistener_2eproto, as protoc writes it in authentication_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/authentication_listener.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/authentication_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace authentication {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* LogonCompleteNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonCompleteNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonQueueUpdateNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonQueueUpdateNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* ExternalChallengeNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ExternalChallengeNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonCompleteNotification_descriptor_, &LogonCompleteNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogonQueueUpdateNotification_descriptor_, &LogonQueueUpdateNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ExternalChallengeNotification_descriptor_, &ExternalChallengeNotification::default_instance());
}

}  // namespace

// 0x0000000144E81C70
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::authentication::v2::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n=bgs/low/pb/client/api/client/v2/authen"
    "tication_listener.proto\022%bgs.protocol.au"
    "thentication.v2.client\032:bgs/low/pb/clien"
    "t/api/client/v2/authentication_types.pro"
    "to\032!bgs/low/pb/client/rpc_types.proto\"s\n"
    "\031LogonCompleteNotification\022\022\n\nerror_code"
    "\030\001 \001(\r\022B\n\006record\030\002 \001(\01322.bgs.protocol.au"
    "thentication.v2.client.LogonRecord\"e\n\034Lo"
    "gonQueueUpdateNotification\022E\n\005state\030\001 \001("
    "\01326.bgs.protocol.authentication.v2.clien"
    "t.LogonQueueState\"]\n\035ExternalChallengeNo"
    "tification\022\025\n\rrequest_token\030\001 \001(\t\022\024\n\014pay"
    "load_type\030\002 \001(\t\022\017\n\007payload\030\003 \001(\0142\261\004\n\026Aut"
    "henticationListener\022v\n\017OnLogonComplete\022@"
    ".bgs.protocol.authentication.v2.client.L"
    "ogonCompleteNotification\032\031.bgs.protocol."
    "NO_RESPONSE\"\006\202\371+\002\010\001\022|\n\022OnLogonQueueUpdat"
    "e\022C.bgs.protocol.authentication.v2.clien"
    "t.LogonQueueUpdateNotification\032\031.bgs.pro"
    "tocol.NO_RESPONSE\"\006\202\371+\002\010\002\022J\n\017OnLogonQueu"
    "eEnd\022\024.bgs.protocol.NoData\032\031.bgs.protoco"
    "l.NO_RESPONSE\"\006\202\371+\002\010\003\022~\n\023OnExternalChall"
    "enge\022D.bgs.protocol.authentication.v2.cl"
    "ient.ExternalChallengeNotification\032\031.bgs"
    ".protocol.NO_RESPONSE\"\006\202\371+\002\010\004\032U\202\371+\?\n=bne"
    "t.protocol.authentication.v2.client.Auth"
    "enticationListener\202\371+\0028\001\212\371+\002\030\001\212\371+\002\010\001B\003\200\001"
    "\000", 1081);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/authentication_listener.proto", &protobuf_RegisterTypes);
  LogonCompleteNotification::default_instance_ = new LogonCompleteNotification();
  LogonQueueUpdateNotification::default_instance_ = new LogonQueueUpdateNotification();
  ExternalChallengeNotification::default_instance_ = new ExternalChallengeNotification();
  LogonCompleteNotification::default_instance_->InitAsDefaultInstance();
  LogonQueueUpdateNotification::default_instance_->InitAsDefaultInstance();
  ExternalChallengeNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5flistener_2eproto);
}

}
}
}
}
}
