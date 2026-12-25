// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fnotification_5ftypes_2eproto, as protoc writes it in notification_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/notification_types.pb.h"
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
#include "bgs/low/pb/client/notification_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace notification {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* Target_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Target_reflection_ = NULL;
const ::google::protobuf::Descriptor* TargetIdentity_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  TargetIdentity_reflection_ = NULL;
const ::google::protobuf::Descriptor* Subscription_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Subscription_reflection_ = NULL;
const ::google::protobuf::Descriptor* Notification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Notification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fnotification_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Target_descriptor_, &Target::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    TargetIdentity_descriptor_, &TargetIdentity::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Subscription_descriptor_, &Subscription::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Notification_descriptor_, &Notification::default_instance());
}

}  // namespace

// 0x0000000144D9C800
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fnotification_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\notification_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\notification_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fattribute_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n*bgs/low/pb/client/notification_types.p"
    "roto\022\034bgs.protocol.notification.v1\032%bgs/"
    "low/pb/client/account_types.proto\032\'bgs/l"
    "ow/pb/client/attribute_types.proto\032$bgs/"
    "low/pb/client/entity_types.proto\032!bgs/lo"
    "w/pb/client/rpc_types.proto\"^\n\006Target\022>\n"
    "\010identity\030\001 \001(\0132,.bgs.protocol.notificat"
    "ion.v1.TargetIdentity\022\014\n\004type\030\002 \001(\t:\006\202\371+"
    "\002\020\001\"\207\001\n\016TargetIdentity\0223\n\007account\030\001 \001(\0132"
    "\".bgs.protocol.account.v1.AccountId\022@\n\014g"
    "ame_account\030\002 \001(\0132*.bgs.protocol.account"
    ".v1.GameAccountHandle\"\232\001\n\014Subscription\0224"
    "\n\006target\030\001 \003(\0132$.bgs.protocol.notificati"
    "on.v1.Target\0225\n\nsubscriber\030\002 \001(\0132!.bgs.p"
    "rotocol.account.v1.Identity\022\035\n\021delivery_"
    "required\030\003 \001(\010B\002\030\001\"\222\003\n\014Notification\022)\n\ts"
    "ender_id\030\001 \001(\0132\026.bgs.protocol.EntityId\022)"
    "\n\ttarget_id\030\002 \002(\0132\026.bgs.protocol.EntityI"
    "d\022\014\n\004type\030\003 \002(\t\022*\n\tattribute\030\004 \003(\0132\027.bgs"
    ".protocol.Attribute\0221\n\021sender_account_id"
    "\030\005 \001(\0132\026.bgs.protocol.EntityId\0221\n\021target"
    "_account_id\030\006 \001(\0132\026.bgs.protocol.EntityI"
    "d\022!\n\021sender_battle_tag\030\007 \001(\tB\006\202\371+\002\010\001\022!\n\021"
    "target_battle_tag\030\010 \001(\tB\006\202\371+\002\010\001\022>\n\023forwa"
    "rding_identity\030\n \001(\0132!.bgs.protocol.acco"
    "unt.v1.Identity:\006\202\371+\002\010\001", 1023);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/notification_types.proto", &protobuf_RegisterTypes);
  Target::default_instance_ = new Target();
  TargetIdentity::default_instance_ = new TargetIdentity();
  Subscription::default_instance_ = new Subscription();
  Notification::default_instance_ = new Notification();
  Target::default_instance_->InitAsDefaultInstance();
  TargetIdentity::default_instance_->InitAsDefaultInstance();
  Subscription::default_instance_->InitAsDefaultInstance();
  Notification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fnotification_5ftypes_2eproto);
}

}
}
}
}
