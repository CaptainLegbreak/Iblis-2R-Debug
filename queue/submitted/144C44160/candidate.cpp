// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fmembership_5fservice_2eproto, as protoc writes it in channel_membership_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/channel_membership_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
namespace membership {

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
const ::google::protobuf::Descriptor* ChannelAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelRemovedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* ReceivedInvitationAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ReceivedInvitationAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* ReceivedInvitationRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ReceivedInvitationRemovedNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fmembership_5fservice_2eproto);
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
    ChannelAddedNotification_descriptor_, &ChannelAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelRemovedNotification_descriptor_, &ChannelRemovedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ReceivedInvitationAddedNotification_descriptor_, &ReceivedInvitationAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ReceivedInvitationRemovedNotification_descriptor_, &ReceivedInvitationRemovedNotification::default_instance());
}

}  // namespace

// 0x0000000144C44160
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fmembership_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_membership_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_membership_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::channel::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2finvitation_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n@bgs/low/pb/client/api/client/v2/channe"
    "l_membership_service.proto\022\"bgs.protocol"
    ".channel.v2.membership\0323bgs/low/pb/clien"
    "t/api/client/v2/channel_types.proto\032!bgs"
    "/low/pb/client/rpc_types.proto\032(bgs/low/"
    "pb/client/invitation_types.proto\"X\n\020Subs"
    "cribeRequest\022D\n\010agent_id\030\001 \001(\0132*.bgs.pro"
    "tocol.account.v1.GameAccountHandleB\006\202\371+\002"
    " \001\"S\n\021SubscribeResponse\022>\n\005state\030\001 \001(\0132/"
    ".bgs.protocol.channel.v2.ChannelMembersh"
    "ipState\"Z\n\022UnsubscribeRequest\022D\n\010agent_i"
    "d\030\001 \001(\0132*.bgs.protocol.account.v1.GameAc"
    "countHandleB\006\202\371+\002 \001\"W\n\017GetStateRequest\022D"
    "\n\010agent_id\030\001 \001(\0132*.bgs.protocol.account."
    "v1.GameAccountHandleB\006\202\371+\002 \001\"R\n\020GetState"
    "Response\022>\n\005state\030\001 \001(\0132/.bgs.protocol.c"
    "hannel.v2.ChannelMembershipState\"\334\001\n\030Cha"
    "nnelAddedNotification\022<\n\010agent_id\030\001 \001(\0132"
    "*.bgs.protocol.account.v1.GameAccountHan"
    "dle\022A\n\rsubscriber_id\030\002 \001(\0132*.bgs.protoco"
    "l.account.v1.GameAccountHandle\022\?\n\nmember"
    "ship\030\003 \001(\0132+.bgs.protocol.channel.v2.Cha"
    "nnelDescription\"\224\002\n\032ChannelRemovedNotifi"
    "cation\022<\n\010agent_id\030\001 \001(\0132*.bgs.protocol."
    "account.v1.GameAccountHandle\022A\n\rsubscrib"
    "er_id\030\002 \001(\0132*.bgs.protocol.account.v1.Ga"
    "meAccountHandle\0226\n\nchannel_id\030\004 \001(\0132\".bg"
    "s.protocol.channel.v2.ChannelId\022=\n\006reaso"
    "n\030\005 \001(\0162-.bgs.protocol.channel.v2.Channe"
    "lRemovedReason\"\346\001\n#ReceivedInvitationAdd"
    "edNotification\022<\n\010agent_id\030\001 \001(\0132*.bgs.p"
    "rotocol.account.v1.GameAccountHandle\022A\n\r"
    "subscriber_id\030\002 \001(\0132*.bgs.protocol.accou"
    "nt.v1.GameAccountHandle\022>\n\ninvitation\030\003 "
    "\001(\0132*.bgs.protocol.channel.v2.ChannelInv"
    "itation\"\366\001\n%ReceivedInvitationRemovedNot"
    "ification\022<\n\010agent_id\030\001 \001(\0132*.bgs.protoc"
    "ol.account.v1.GameAccountHandle\022A\n\rsubsc"
    "riber_id\030\002 \001(\0132*.bgs.protocol.account.v1"
    ".GameAccountHandle\022\025\n\rinvitation_id\030\003 \001("
    "\006\0225\n\006reason\030\004 \001(\0162%.bgs.protocol.Invitat"
    "ionRemovedReason2\210\004\n\030ChannelMembershipSe"
    "rvice\022\206\001\n\tSubscribe\0224.bgs.protocol.chann"
    "el.v2.membership.SubscribeRequest\0325.bgs."
    "protocol.channel.v2.membership.Subscribe"
    "Response\"\014\202\371+\002\010\001\202\371+\002\020\001\022i\n\013Unsubscribe\0226."
    "bgs.protocol.channel.v2.membership.Unsub"
    "scribeRequest\032\024.bgs.protocol.NoData\"\014\202\371+"
    "\002\010\002\202\371+\002\020\001\022\211\001\n\010GetState\0223.bgs.protocol.ch"
    "annel.v2.membership.GetStateRequest\0324.bg"
    "s.protocol.channel.v2.membership.GetStat"
    "eResponse\"\022\202\371+\002\010\003\202\371+\002\020\001\202\371+\0020\001\032l\202\371+>\n<bne"
    "t.protocol.channel.v2.membership.Channel"
    "MembershipService\212\371+\002\020\001\202\371+\024*\022channel_mem"
    "bership\202\371+\0020\001\202\371+\002H\0012\356\004\n\031ChannelMembershi"
    "pListener\022q\n\016OnChannelAdded\022<.bgs.protoc"
    "ol.channel.v2.membership.ChannelAddedNot"
    "ification\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371"
    "+\002\010\001\022u\n\020OnChannelRemoved\022>.bgs.protocol."
    "channel.v2.membership.ChannelRemovedNoti"
    "fication\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+"
    "\002\010\002\022\207\001\n\031OnReceivedInvitationAdded\022G.bgs."
    "protocol.channel.v2.membership.ReceivedI"
    "nvitationAddedNotification\032\031.bgs.protoco"
    "l.NO_RESPONSE\"\006\202\371+\002\010\003\022\213\001\n\033OnReceivedInvi"
    "tationRemoved\022I.bgs.protocol.channel.v2."
    "membership.ReceivedInvitationRemovedNoti"
    "fication\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+"
    "\002\010\004\032O\202\371+\?\n=bnet.protocol.channel.v2.memb"
    "ership.ChannelMembershipListener\202\371+\0028\001\212\371"
    "+\002\010\001B\003\200\001\000", 2809);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/channel_membership_service.proto", &protobuf_RegisterTypes);
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  SubscribeResponse::default_instance_ = new SubscribeResponse();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  GetStateRequest::default_instance_ = new GetStateRequest();
  GetStateResponse::default_instance_ = new GetStateResponse();
  ChannelAddedNotification::default_instance_ = new ChannelAddedNotification();
  ChannelRemovedNotification::default_instance_ = new ChannelRemovedNotification();
  ReceivedInvitationAddedNotification::default_instance_ = new ReceivedInvitationAddedNotification();
  ReceivedInvitationRemovedNotification::default_instance_ = new ReceivedInvitationRemovedNotification();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  SubscribeResponse::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  GetStateRequest::default_instance_->InitAsDefaultInstance();
  GetStateResponse::default_instance_->InitAsDefaultInstance();
  ChannelAddedNotification::default_instance_->InitAsDefaultInstance();
  ChannelRemovedNotification::default_instance_->InitAsDefaultInstance();
  ReceivedInvitationAddedNotification::default_instance_->InitAsDefaultInstance();
  ReceivedInvitationRemovedNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fmembership_5fservice_2eproto);
}

}
}
}
}
}
