// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fnotification_5fservice_2eproto, as protoc writes it in notification_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/notification_service.pb.h"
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
#include "bgs/low/pb/client/notification_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace notification {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* SubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnsubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* PublishRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PublishRequest_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fnotification_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeRequest_descriptor_, &SubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsubscribeRequest_descriptor_, &UnsubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PublishRequest_descriptor_, &PublishRequest::default_instance());
}

}  // namespace

// 0x0000000144DA48D0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fnotification_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\notification_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\notification_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::notification::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fnotification_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n,bgs/low/pb/client/notification_service"
    ".proto\022\034bgs.protocol.notification.v1\032!bg"
    "s/low/pb/client/rpc_types.proto\032*bgs/low"
    "/pb/client/notification_types.proto\"T\n\020S"
    "ubscribeRequest\022@\n\014subscription\030\001 \001(\0132*."
    "bgs.protocol.notification.v1.Subscriptio"
    "n\"V\n\022UnsubscribeRequest\022@\n\014subscription\030"
    "\001 \001(\0132*.bgs.protocol.notification.v1.Sub"
    "scription\"\210\001\n\016PublishRequest\0224\n\006target\030\001"
    " \001(\0132$.bgs.protocol.notification.v1.Targ"
    "et\022@\n\014notification\030\002 \001(\0132*.bgs.protocol."
    "notification.v1.Notification2\353\004\n\023Notific"
    "ationService\022\364\001\n\020SendNotification\022*.bgs."
    "protocol.notification.v1.Notification\032\024."
    "bgs.protocol.NoData\"\235\001\202\371+\002\010\001\202\371+=*;bgs.pr"
    "otocol.arcane.notification.SendNotificat"
    "ionForwardKey\202\371+5b3bnet/arcane/service/n"
    "otification_forward_keys.proto\202\371+\031B\027Reso"
    "lveSendNotification\022Y\n\tSubscribe\022..bgs.p"
    "rotocol.notification.v1.SubscribeRequest"
    "\032\024.bgs.protocol.NoData\"\006\202\371+\002\010\006\022]\n\013Unsubs"
    "cribe\0220.bgs.protocol.notification.v1.Uns"
    "ubscribeRequest\032\024.bgs.protocol.NoData\"\006\202"
    "\371+\002\010\007\022U\n\007Publish\022,.bgs.protocol.notifica"
    "tion.v1.PublishRequest\032\024.bgs.protocol.No"
    "Data\"\006\202\371+\002\010\010\032L\202\371+0\n.bnet.protocol.notifi"
    "cation.NotificationService\202\371+\016*\014notifica"
    "tion\212\371+\002\020\0012\216\002\n\024NotificationListener\022\262\001\n\026"
    "OnNotificationReceived\022*.bgs.protocol.no"
    "tification.v1.Notification\032\031.bgs.protoco"
    "l.NO_RESPONSE\"Q\202\371+\002\010\001\202\371+G\"E.bgs.protocol"
    ".arcane.notification.LegacyFanoutNotific"
    "ationReplacement\032A\202\371+1\n/bnet.protocol.no"
    "tification.NotificationListener\202\371+\0028\001\212\371+"
    "\002\010\001B\003\200\001\000", 1368);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/notification_service.proto", &protobuf_RegisterTypes);
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  PublishRequest::default_instance_ = new PublishRequest();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  PublishRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fnotification_5fservice_2eproto);
}

}
}
}
}
