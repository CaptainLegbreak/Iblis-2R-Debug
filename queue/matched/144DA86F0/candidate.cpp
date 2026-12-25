// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto, as protoc writes it in notification_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/notification_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/notification_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace notification {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* UserDescription_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UserDescription_reflection_ = NULL;
const ::google::protobuf::Descriptor* Filter_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Filter_reflection_ = NULL;
struct FilterOneofInstance {
  ::google::protobuf::uint32 title_id_;
  const ::bgs::protocol::account::v1::GameAccountHandle* handle_;
}* Filter_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* SendNotificationOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendNotificationOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* Notification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Notification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UserDescription_descriptor_, &UserDescription::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Filter_descriptor_, &Filter::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendNotificationOptions_descriptor_, &SendNotificationOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Notification_descriptor_, &Notification::default_instance());
}

}  // namespace

// 0x0000000144DA86F0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto();
  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n8bgs/low/pb/client/api/client/v2/notifi"
    "cation_types.proto\022#bgs.protocol.notific"
    "ation.v2.client\0325bgs/low/pb/client/api/c"
    "lient/v2/attribute_types.proto\032%bgs/low/"
    "pb/client/account_types.proto\032!bgs/low/p"
    "b/client/rpc_types.proto\"/\n\017UserDescript"
    "ion\022\034\n\naccount_id\030\001 \001(\004B\010\212\371+\004\022\002\020\000\"b\n\006Fil"
    "ter\022\022\n\010title_id\030\001 \001(\rH\000\022<\n\006handle\030\002 \001(\0132"
    "*.bgs.protocol.account.v1.GameAccountHan"
    "dleH\000B\006\n\004type\"\307\001\n\027SendNotificationOption"
    "s\022\033\n\004type\030\001 \001(\tB\r\212\371+\t\"\007\n\005\010\001\020\200\004\022#\n\021target"
    "_account_id\030\002 \001(\004B\010\212\371+\004\022\002\020\000\022;\n\006filter\030\003 "
    "\001(\0132+.bgs.protocol.notification.v2.clien"
    "t.Filter\022-\n\tattribute\030\004 \003(\0132\032.bgs.protoc"
    "ol.v2.Attribute\"\200\002\n\014Notification\022\033\n\004type"
    "\030\001 \001(\tB\r\212\371+\t\"\007\n\005\010\001\020\200\004\022D\n\006sender\030\002 \001(\01324."
    "bgs.protocol.notification.v2.client.User"
    "Description\022D\n\006target\030\003 \001(\01324.bgs.protoc"
    "ol.notification.v2.client.UserDescriptio"
    "n\022-\n\tattribute\030\004 \003(\0132\032.bgs.protocol.v2.A"
    "ttribute\022\030\n\020creation_time_ms\030\005 \001(\004", 834);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/notification_types.proto", &protobuf_RegisterTypes);
  UserDescription::default_instance_ = new UserDescription();
  Filter::default_instance_ = new Filter();
  Filter_default_oneof_instance_ = new FilterOneofInstance();
  SendNotificationOptions::default_instance_ = new SendNotificationOptions();
  Notification::default_instance_ = new Notification();
  UserDescription::default_instance_->InitAsDefaultInstance();
  Filter::default_instance_->InitAsDefaultInstance();
  SendNotificationOptions::default_instance_->InitAsDefaultInstance();
  Notification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fnotification_5ftypes_2eproto);
}

}
}
}
}
}
