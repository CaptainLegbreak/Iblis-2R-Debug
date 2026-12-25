// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fservice_2eproto, as protoc writes it in channel_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/channel_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {

namespace {

const ::google::protobuf::Descriptor* CreateChannelRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateChannelRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* DissolveChannelRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  DissolveChannelRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetChannelRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetChannelRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetChannelResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetChannelResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetPublicChannelTypesRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetPublicChannelTypesRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetPublicChannelTypesResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetPublicChannelTypesResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* FindChannelRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FindChannelRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscribeResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnsubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SetAttributeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SetAttributeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SetPrivacyLevelRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SetPrivacyLevelRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendMessageRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendMessageRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SetTypingIndicatorRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SetTypingIndicatorRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* JoinRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  JoinRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* LeaveRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LeaveRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* KickRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  KickRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SetMemberAttributeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SetMemberAttributeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* AssignRoleRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AssignRoleRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnassignRoleRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnassignRoleRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* AcceptInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AcceptInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* DeclineInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  DeclineInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* RevokeInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RevokeInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendSuggestionRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendSuggestionRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetJoinVoiceTokenRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetJoinVoiceTokenRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetJoinVoiceTokenResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetJoinVoiceTokenResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberRemovedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberAttributeChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberAttributeChangedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberRoleChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberRoleChangedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* AttributeChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AttributeChangedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* PrivacyLevelChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PrivacyLevelChangedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendMessageNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendMessageNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* TypingIndicatorNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  TypingIndicatorNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* InvitationAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  InvitationAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* InvitationRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  InvitationRemovedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SuggestionAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SuggestionAddedNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CreateChannelRequest_descriptor_, &CreateChannelRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    DissolveChannelRequest_descriptor_, &DissolveChannelRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetChannelRequest_descriptor_, &GetChannelRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetChannelResponse_descriptor_, &GetChannelResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetPublicChannelTypesRequest_descriptor_, &GetPublicChannelTypesRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetPublicChannelTypesResponse_descriptor_, &GetPublicChannelTypesResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FindChannelRequest_descriptor_, &FindChannelRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeRequest_descriptor_, &SubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeResponse_descriptor_, &SubscribeResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsubscribeRequest_descriptor_, &UnsubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SetAttributeRequest_descriptor_, &SetAttributeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SetPrivacyLevelRequest_descriptor_, &SetPrivacyLevelRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendMessageRequest_descriptor_, &SendMessageRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SetTypingIndicatorRequest_descriptor_, &SetTypingIndicatorRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    JoinRequest_descriptor_, &JoinRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LeaveRequest_descriptor_, &LeaveRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    KickRequest_descriptor_, &KickRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SetMemberAttributeRequest_descriptor_, &SetMemberAttributeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AssignRoleRequest_descriptor_, &AssignRoleRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnassignRoleRequest_descriptor_, &UnassignRoleRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendInvitationRequest_descriptor_, &SendInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AcceptInvitationRequest_descriptor_, &AcceptInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    DeclineInvitationRequest_descriptor_, &DeclineInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RevokeInvitationRequest_descriptor_, &RevokeInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendSuggestionRequest_descriptor_, &SendSuggestionRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetJoinVoiceTokenRequest_descriptor_, &GetJoinVoiceTokenRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetJoinVoiceTokenResponse_descriptor_, &GetJoinVoiceTokenResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberAddedNotification_descriptor_, &MemberAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberRemovedNotification_descriptor_, &MemberRemovedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberAttributeChangedNotification_descriptor_, &MemberAttributeChangedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberRoleChangedNotification_descriptor_, &MemberRoleChangedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AttributeChangedNotification_descriptor_, &AttributeChangedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PrivacyLevelChangedNotification_descriptor_, &PrivacyLevelChangedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendMessageNotification_descriptor_, &SendMessageNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    TypingIndicatorNotification_descriptor_, &TypingIndicatorNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    InvitationAddedNotification_descriptor_, &InvitationAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    InvitationRemovedNotification_descriptor_, &InvitationRemovedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SuggestionAddedNotification_descriptor_, &SuggestionAddedNotification::default_instance());
}

}  // namespace

// 0x0000000144C07680
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 981 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 982 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::channel::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fmessage_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2finvitation_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fvoice_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n5bgs/low/pb/client/api/client/v2/channe"
    "l_service.proto\022\027bgs.protocol.channel.v2"
    "\0323bgs/low/pb/client/api/client/v2/channe"
    "l_types.proto\032!bgs/low/pb/client/rpc_typ"
    "es.proto\032%bgs/low/pb/client/message_type"
    "s.proto\032(bgs/low/pb/client/invitation_ty"
    "pes.proto\032#bgs/low/pb/client/voice_types"
    ".proto\"\234\001\n\024CreateChannelRequest\022D\n\010agent"
    "_id\030\001 \001(\0132*.bgs.protocol.account.v1.Game"
    "AccountHandleB\006\202\371+\002 \001\022>\n\007options\030\002 \001(\0132-"
    ".bgs.protocol.channel.v2.CreateChannelOp"
    "tions\"\246\001\n\026DissolveChannelRequest\022D\n\010agen"
    "t_id\030\001 \001(\0132*.bgs.protocol.account.v1.Gam"
    "eAccountHandleB\006\202\371+\002 \001\022F\n\nchannel_id\030\002 \001"
    "(\0132\".bgs.protocol.channel.v2.ChannelIdB\016"
    "\202\371+\002\020\001\212\371+\0042\002\010\001\"\202\002\n\021GetChannelRequest\022D\n\010"
    "agent_id\030\001 \001(\0132*.bgs.protocol.account.v1"
    ".GameAccountHandleB\006\202\371+\002 \001\022F\n\nchannel_id"
    "\030\002 \001(\0132\".bgs.protocol.channel.v2.Channel"
    "IdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022\030\n\020fetch_attributes\030\005"
    " \001(\010\022\025\n\rfetch_members\030\006 \001(\010\022\031\n\021fetch_inv"
    "itations\030\007 \001(\010\022\023\n\013fetch_roles\030\010 \001(\010\"G\n\022G"
    "etChannelResponse\0221\n\007channel\030\001 \001(\0132 .bgs"
    ".protocol.channel.v2.Channel\"\302\001\n\034GetPubl"
    "icChannelTypesRequest\022D\n\010agent_id\030\001 \001(\0132"
    "*.bgs.protocol.account.v1.GameAccountHan"
    "dleB\006\202\371+\002 \001\022F\n\007options\030\002 \001(\01325.bgs.proto"
    "col.channel.v2.GetPublicChannelTypesOpti"
    "ons\022\024\n\014continuation\030\003 \001(\004\"r\n\035GetPublicCh"
    "annelTypesResponse\022;\n\007channel\030\001 \003(\0132*.bg"
    "s.protocol.channel.v2.PublicChannelType\022"
    "\024\n\014continuation\030\002 \001(\004\"\230\001\n\022FindChannelReq"
    "uest\022D\n\010agent_id\030\001 \001(\0132*.bgs.protocol.ac"
    "count.v1.GameAccountHandleB\006\202\371+\002 \001\022<\n\007op"
    "tions\030\002 \001(\0132+.bgs.protocol.channel.v2.Fi"
    "ndChannelOptions\"\240\001\n\020SubscribeRequest\022D\n"
    "\010agent_id\030\001 \001(\0132*.bgs.protocol.account.v"
    "1.GameAccountHandleB\006\202\371+\002 \001\022F\n\nchannel_i"
    "d\030\002 \001(\0132\".bgs.protocol.channel.v2.Channe"
    "lIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\"F\n\021SubscribeResponse"
    "\0221\n\007channel\030\001 \001(\0132 .bgs.protocol.channel"
    ".v2.Channel\"\242\001\n\022UnsubscribeRequest\022D\n\010ag"
    "ent_id\030\001 \001(\0132*.bgs.protocol.account.v1.G"
    "ameAccountHandleB\006\202\371+\002 \001\022F\n\nchannel_id\030\002"
    " \001(\0132\".bgs.protocol.channel.v2.ChannelId"
    "B\016\202\371+\002\020\001\212\371+\0042\002\010\001\"\322\001\n\023SetAttributeRequest"
    "\022D\n\010agent_id\030\001 \001(\0132*.bgs.protocol.accoun"
    "t.v1.GameAccountHandleB\006\202\371+\002 \001\022F\n\nchanne"
    "l_id\030\002 \001(\0132\".bgs.protocol.channel.v2.Cha"
    "nnelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022-\n\tattribute\030\003 \003("
    "\0132\032.bgs.protocol.v2.Attribute\"\344\001\n\026SetPri"
    "vacyLevelRequest\022D\n\010agent_id\030\001 \001(\0132*.bgs"
    ".protocol.account.v1.GameAccountHandleB\006"
    "\202\371+\002 \001\022F\n\nchannel_id\030\002 \001(\0132\".bgs.protoco"
    "l.channel.v2.ChannelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022<"
    "\n\rprivacy_level\030\003 \001(\0162%.bgs.protocol.cha"
    "nnel.v2.PrivacyLevel\"\340\001\n\022SendMessageRequ"
    "est\022D\n\010agent_id\030\001 \001(\0132*.bgs.protocol.acc"
    "ount.v1.GameAccountHandleB\006\202\371+\002 \001\022F\n\ncha"
    "nnel_id\030\002 \001(\0132\".bgs.protocol.channel.v2."
    "ChannelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022<\n\007options\030\003 \001"
    "(\0132+.bgs.protocol.channel.v2.SendMessage"
    "Options\"\330\001\n\031SetTypingIndicatorRequest\022D\n"
    "\010agent_id\030\001 \001(\0132*.bgs.protocol.account.v"
    "1.GameAccountHandleB\006\202\371+\002 \001\022F\n\nchannel_i"
    "d\030\002 \001(\0132\".bgs.protocol.channel.v2.Channe"
    "lIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022-\n\006action\030\003 \001(\0162\035.bg"
    "s.protocol.TypingIndicator\"\331\001\n\013JoinReque"
    "st\022D\n\010agent_id\030\001 \001(\0132*.bgs.protocol.acco"
    "unt.v1.GameAccountHandleB\006\202\371+\002 \001\022F\n\nchan"
    "nel_id\030\002 \001(\0132\".bgs.protocol.channel.v2.C"
    "hannelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022<\n\006member\030\003 \001(\013"
    "2,.bgs.protocol.channel.v2.CreateMemberO"
    "ptions\"\234\001\n\014LeaveRequest\022D\n\010agent_id\030\001 \001("
    "\0132*.bgs.protocol.account.v1.GameAccountH"
    "andleB\006\202\371+\002 \001\022F\n\nchannel_id\030\002 \001(\0132\".bgs."
    "protocol.channel.v2.ChannelIdB\016\202\371+\002\020\001\212\371+"
    "\0042\002\010\001\"\332\001\n\013KickRequest\022D\n\010agent_id\030\001 \001(\0132"
    "*.bgs.protocol.account.v1.GameAccountHan"
    "dleB\006\202\371+\002 \001\022F\n\nchannel_id\030\002 \001(\0132\".bgs.pr"
    "otocol.channel.v2.ChannelIdB\016\202\371+\002\020\001\212\371+\0042"
    "\002\010\001\022=\n\ttarget_id\030\003 \001(\0132*.bgs.protocol.ac"
    "count.v1.GameAccountHandle\"\353\001\n\031SetMember"
    "AttributeRequest\022D\n\010agent_id\030\001 \001(\0132*.bgs"
    ".protocol.account.v1.GameAccountHandleB\006"
    "\202\371+\002 \001\022F\n\nchannel_id\030\002 \001(\0132\".bgs.protoco"
    "l.channel.v2.ChannelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022@"
    "\n\nassignment\030\003 \001(\0132,.bgs.protocol.channe"
    "l.v2.AttributeAssignment\"\336\001\n\021AssignRoleR"
    "equest\022D\n\010agent_id\030\001 \001(\0132*.bgs.protocol."
    "account.v1.GameAccountHandleB\006\202\371+\002 \001\022F\n\n"
    "channel_id\030\002 \001(\0132\".bgs.protocol.channel."
    "v2.ChannelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022;\n\nassignme"
    "nt\030\003 \001(\0132\'.bgs.protocol.channel.v2.RoleA"
    "ssignment\"\340\001\n\023UnassignRoleRequest\022D\n\010age"
    "nt_id\030\001 \001(\0132*.bgs.protocol.account.v1.Ga"
    "meAccountHandleB\006\202\371+\002 \001\022F\n\nchannel_id\030\002 "
    "\001(\0132\".bgs.protocol.channel.v2.ChannelIdB"
    "\016\202\371+\002\020\001\212\371+\0042\002\010\001\022;\n\nassignment\030\003 \001(\0132\'.bg"
    "s.protocol.channel.v2.RoleAssignment\"\260\001\n"
    "\025SendInvitationRequest\022D\n\010agent_id\030\001 \001(\013"
    "2*.bgs.protocol.account.v1.GameAccountHa"
    "ndleB\006\202\371+\002 \001\022I\n\007options\030\002 \001(\0132..bgs.prot"
    "ocol.channel.v2.SendInvitationOptionsB\010\212"
    "\371+\0042\002\010\001:\006\202\371+\002\010\001\"\276\001\n\027AcceptInvitationRequ"
    "est\022D\n\010agent_id\030\001 \001(\0132*.bgs.protocol.acc"
    "ount.v1.GameAccountHandleB\006\202\371+\002 \001\022F\n\ncha"
    "nnel_id\030\002 \001(\0132\".bgs.protocol.channel.v2."
    "ChannelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022\025\n\rinvitation_"
    "id\030\003 \001(\006\"\277\001\n\030DeclineInvitationRequest\022D\n"
    "\010agent_id\030\001 \001(\0132*.bgs.protocol.account.v"
    "1.GameAccountHandleB\006\202\371+\002 \001\022F\n\nchannel_i"
    "d\030\002 \001(\0132\".bgs.protocol.channel.v2.Channe"
    "lIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022\025\n\rinvitation_id\030\003 \001"
    "(\006\"\276\001\n\027RevokeInvitationRequest\022D\n\010agent_"
    "id\030\001 \001(\0132*.bgs.protocol.account.v1.GameA"
    "ccountHandleB\006\202\371+\002 \001\022F\n\nchannel_id\030\002 \001(\013"
    "2\".bgs.protocol.channel.v2.ChannelIdB\016\202\371"
    "+\002\020\001\212\371+\0042\002\010\001\022\025\n\rinvitation_id\030\003 \001(\006\"\260\001\n\025"
    "SendSuggestionRequest\022D\n\010agent_id\030\001 \001(\0132"
    "*.bgs.protocol.account.v1.GameAccountHan"
    "dleB\006\202\371+\002 \001\022I\n\007options\030\002 \001(\0132..bgs.proto"
    "col.channel.v2.SendSuggestionOptionsB\010\212\371"
    "+\0042\002\010\001:\006\202\371+\002\010\001\"\325\001\n\030GetJoinVoiceTokenRequ"
    "est\022D\n\010agent_id\030\001 \001(\0132*.bgs.protocol.acc"
    "ount.v1.GameAccountHandleB\006\202\371+\002 \001\022F\n\ncha"
    "nnel_id\030\002 \001(\0132\".bgs.protocol.channel.v2."
    "ChannelIdB\016\202\371+\002\020\001\212\371+\0042\002\010\001\022+\n\007version\030\003 \001"
    "(\rB\032\202\371+\026*\024VoiceProviderVersion\"e\n\031GetJoi"
    "nVoiceTokenResponse\022\023\n\013channel_uri\030\001 \001(\t"
    "\0223\n\013credentials\030\002 \001(\0132\036.bgs.protocol.Voi"
    "ceCredentials\"\203\002\n\027MemberAddedNotificatio"
    "n\022<\n\010agent_id\030\001 \001(\0132*.bgs.protocol.accou"
    "nt.v1.GameAccountHandle\022A\n\rsubscriber_id"
    "\030\002 \001(\0132*.bgs.protocol.account.v1.GameAcc"
    "ountHandle\0226\n\nchannel_id\030\003 \001(\0132\".bgs.pro"
    "tocol.channel.v2.ChannelId\022/\n\006member\030\004 \001"
    "(\0132\037.bgs.protocol.channel.v2.Member\"\276\002\n\031"
    "MemberRemovedNotification\022<\n\010agent_id\030\001 "
    "\001(\0132*.bgs.protocol.account.v1.GameAccoun"
    "tHandle\022A\n\rsubscriber_id\030\002 \001(\0132*.bgs.pro"
    "tocol.account.v1.GameAccountHandle\0226\n\nch"
    "annel_id\030\003 \001(\0132\".bgs.protocol.channel.v2"
    ".ChannelId\022=\n\tmember_id\030\004 \001(\0132*.bgs.prot"
    "ocol.account.v1.GameAccountHandle\022\016\n\006rea"
    "son\030\005 \001(\r\022\031\n\021member_account_id\030\006 \001(\004\"\237\002\n"
    "\"MemberAttributeChangedNotification\022<\n\010a"
    "gent_id\030\001 \001(\0132*.bgs.protocol.account.v1."
    "GameAccountHandle\022A\n\rsubscriber_id\030\002 \001(\013"
    "2*.bgs.protocol.account.v1.GameAccountHa"
    "ndle\0226\n\nchannel_id\030\003 \001(\0132\".bgs.protocol."
    "channel.v2.ChannelId\022@\n\nassignment\030\004 \001(\013"
    "2,.bgs.protocol.channel.v2.AttributeAssi"
    "gnment\"\225\002\n\035MemberRoleChangedNotification"
    "\022<\n\010agent_id\030\001 \001(\0132*.bgs.protocol.accoun"
    "t.v1.GameAccountHandle\022A\n\rsubscriber_id\030"
    "\002 \001(\0132*.bgs.protocol.account.v1.GameAcco"
    "untHandle\0226\n\nchannel_id\030\003 \001(\0132\".bgs.prot"
    "ocol.channel.v2.ChannelId\022;\n\nassignment\030"
    "\004 \003(\0132\'.bgs.protocol.channel.v2.RoleAssi"
    "gnment\"\206\002\n\034AttributeChangedNotification\022"
    "<\n\010agent_id\030\001 \001(\0132*.bgs.protocol.account"
    ".v1.GameAccountHandle\022A\n\rsubscriber_id\030\002"
    " \001(\0132*.bgs.protocol.account.v1.GameAccou"
    "ntHandle\0226\n\nchannel_id\030\003 \001(\0132\".bgs.proto"
    "col.channel.v2.ChannelId\022-\n\tattribute\030\004 "
    "\003(\0132\032.bgs.protocol.v2.Attribute\"\230\002\n\037Priv"
    "acyLevelChangedNotification\022<\n\010agent_id\030"
    "\001 \001(\0132*.bgs.protocol.account.v1.GameAcco"
    "untHandle\022A\n\rsubscriber_id\030\002 \001(\0132*.bgs.p"
    "rotocol.account.v1.GameAccountHandle\0226\n\n"
    "channel_id\030\003 \001(\0132\".bgs.protocol.channel."
    "v2.ChannelId\022<\n\rprivacy_level\030\004 \001(\0162%.bg"
    "s.protocol.channel.v2.PrivacyLevel\"\214\002\n\027S"
    "endMessageNotification\022<\n\010agent_id\030\001 \001(\013"
    "2*.bgs.protocol.account.v1.GameAccountHa"
    "ndle\022A\n\rsubscriber_id\030\002 \001(\0132*.bgs.protoc"
    "ol.account.v1.GameAccountHandle\0226\n\nchann"
    "el_id\030\003 \001(\0132\".bgs.protocol.channel.v2.Ch"
    "annelId\0228\n\007message\030\004 \001(\0132\'.bgs.protocol."
    "channel.v2.ChannelMessage\"\323\002\n\033TypingIndi"
    "catorNotification\022<\n\010agent_id\030\001 \001(\0132*.bg"
    "s.protocol.account.v1.GameAccountHandle\022"
    "A\n\rsubscriber_id\030\002 \001(\0132*.bgs.protocol.ac"
    "count.v1.GameAccountHandle\0226\n\nchannel_id"
    "\030\003 \001(\0132\".bgs.protocol.channel.v2.Channel"
    "Id\022=\n\tauthor_id\030\004 \001(\0132*.bgs.protocol.acc"
    "ount.v1.GameAccountHandle\022\r\n\005epoch\030\005 \001(\004"
    "\022-\n\006action\030\006 \001(\0162\035.bgs.protocol.TypingIn"
    "dicator\"\226\002\n\033InvitationAddedNotification\022"
    "<\n\010agent_id\030\001 \001(\0132*.bgs.protocol.account"
    ".v1.GameAccountHandle\022A\n\rsubscriber_id\030\002"
    " \001(\0132*.bgs.protocol.account.v1.GameAccou"
    "ntHandle\0226\n\nchannel_id\030\003 \001(\0132\".bgs.proto"
    "col.channel.v2.ChannelId\022>\n\ninvitation\030\004"
    " \001(\0132*.bgs.protocol.channel.v2.ChannelIn"
    "vitation\"\246\002\n\035InvitationRemovedNotificati"
    "on\022<\n\010agent_id\030\001 \001(\0132*.bgs.protocol.acco"
    "unt.v1.GameAccountHandle\022A\n\rsubscriber_i"
    "d\030\002 \001(\0132*.bgs.protocol.account.v1.GameAc"
    "countHandle\0226\n\nchannel_id\030\003 \001(\0132\".bgs.pr"
    "otocol.channel.v2.ChannelId\022\025\n\rinvitatio"
    "n_id\030\004 \001(\006\0225\n\006reason\030\005 \001(\0162%.bgs.protoco"
    "l.InvitationRemovedReason\"\327\001\n\033Suggestion"
    "AddedNotification\022<\n\010agent_id\030\001 \001(\0132*.bg"
    "s.protocol.account.v1.GameAccountHandle\022"
    "A\n\rsubscriber_id\030\002 \001(\0132*.bgs.protocol.ac"
    "count.v1.GameAccountHandle\0227\n\nsuggestion"
    "\030\003 \001(\0132#.bgs.protocol.channel.v2.Suggest"
    "ion2\262\025\n\016ChannelService\022\343\001\n\rCreateChannel"
    "\022-.bgs.protocol.channel.v2.CreateChannel"
    "Request\032\024.bgs.protocol.NoData\"\214\001\202\371+\002\010\002\202\371"
    "+5*3bgs.protocol.arcane.channel.CreateCh"
    "annelForwardKey\202\371+0b.bnet/arcane/service"
    "/channel_forward_keys.proto\202\371+\025B\023LocalRe"
    "gionResolver\022`\n\017DissolveChannel\022/.bgs.pr"
    "otocol.channel.v2.DissolveChannelRequest"
    "\032\024.bgs.protocol.NoData\"\006\202\371+\002\010\003\022s\n\nGetCha"
    "nnel\022*.bgs.protocol.channel.v2.GetChanne"
    "lRequest\032+.bgs.protocol.channel.v2.GetCh"
    "annelResponse\"\014\202\371+\002\010\004\202\371+\0020\001\022\255\001\n\025GetPubli"
    "cChannelTypes\0225.bgs.protocol.channel.v2."
    "GetPublicChannelTypesRequest\0326.bgs.proto"
    "col.channel.v2.GetPublicChannelTypesResp"
    "onse\"%\202\371+\002\010\005\202\371+\0020\001\202\371+\025B\023LocalRegionResol"
    "ver\022\343\001\n\013FindChannel\022+.bgs.protocol.chann"
    "el.v2.FindChannelRequest\032\024.bgs.protocol."
    "NoData\"\220\001\202\371+\002\010\006\202\371+3*1bgs.protocol.arcane"
    ".channel.FindChannelForwardKey\202\371+0b.bnet"
    "/arcane/service/channel_forward_keys.pro"
    "to\202\371+\033B\031FindChannelRegionResolver\022j\n\tSub"
    "scribe\022).bgs.protocol.channel.v2.Subscri"
    "beRequest\032*.bgs.protocol.channel.v2.Subs"
    "cribeResponse\"\006\202\371+\002\010\n\022X\n\013Unsubscribe\022+.b"
    "gs.protocol.channel.v2.UnsubscribeReques"
    "t\032\024.bgs.protocol.NoData\"\006\202\371+\002\010\013\022Z\n\014SetAt"
    "tribute\022,.bgs.protocol.channel.v2.SetAtt"
    "ributeRequest\032\024.bgs.protocol.NoData\"\006\202\371+"
    "\002\010\025\022`\n\017SetPrivacyLevel\022/.bgs.protocol.ch"
    "annel.v2.SetPrivacyLevelRequest\032\024.bgs.pr"
    "otocol.NoData\"\006\202\371+\002\010\026\022X\n\013SendMessage\022+.b"
    "gs.protocol.channel.v2.SendMessageReques"
    "t\032\024.bgs.protocol.NoData\"\006\202\371+\002\010\027\022f\n\022SetTy"
    "pingIndicator\0222.bgs.protocol.channel.v2."
    "SetTypingIndicatorRequest\032\024.bgs.protocol"
    ".NoData\"\006\202\371+\002\010\030\022J\n\004Join\022$.bgs.protocol.c"
    "hannel.v2.JoinRequest\032\024.bgs.protocol.NoD"
    "ata\"\006\202\371+\002\010\036\022L\n\005Leave\022%.bgs.protocol.chan"
    "nel.v2.LeaveRequest\032\024.bgs.protocol.NoDat"
    "a\"\006\202\371+\002\010\037\022J\n\004Kick\022$.bgs.protocol.channel"
    ".v2.KickRequest\032\024.bgs.protocol.NoData\"\006\202"
    "\371+\002\010 \022f\n\022SetMemberAttribute\0222.bgs.protoc"
    "ol.channel.v2.SetMemberAttributeRequest\032"
    "\024.bgs.protocol.NoData\"\006\202\371+\002\010(\022V\n\nAssignR"
    "ole\022*.bgs.protocol.channel.v2.AssignRole"
    "Request\032\024.bgs.protocol.NoData\"\006\202\371+\002\010)\022Z\n"
    "\014UnassignRole\022,.bgs.protocol.channel.v2."
    "UnassignRoleRequest\032\024.bgs.protocol.NoDat"
    "a\"\006\202\371+\002\010*\022\200\001\n\016SendInvitation\022..bgs.proto"
    "col.channel.v2.SendInvitationRequest\032\024.b"
    "gs.protocol.NoData\"(\202\371+\002\0102\202\371+\036B\034SendInvi"
    "tationRegionResolver\022b\n\020AcceptInvitation"
    "\0220.bgs.protocol.channel.v2.AcceptInvitat"
    "ionRequest\032\024.bgs.protocol.NoData\"\006\202\371+\002\0103"
    "\022d\n\021DeclineInvitation\0221.bgs.protocol.cha"
    "nnel.v2.DeclineInvitationRequest\032\024.bgs.p"
    "rotocol.NoData\"\006\202\371+\002\0104\022b\n\020RevokeInvitati"
    "on\0220.bgs.protocol.channel.v2.RevokeInvit"
    "ationRequest\032\024.bgs.protocol.NoData\"\006\202\371+\002"
    "\0105\022\200\001\n\016SendSuggestion\022..bgs.protocol.cha"
    "nnel.v2.SendSuggestionRequest\032\024.bgs.prot"
    "ocol.NoData\"(\202\371+\002\010<\202\371+\036B\034SendSuggestionR"
    "egionResolver\022\202\001\n\021GetJoinVoiceToken\0221.bg"
    "s.protocol.channel.v2.GetJoinVoiceTokenR"
    "equest\0322.bgs.protocol.channel.v2.GetJoin"
    "VoiceTokenResponse\"\006\202\371+\002\010F\032L\202\371+)\n\'bnet.p"
    "rotocol.channel.v2.ChannelService\212\371+\002\020\001\202"
    "\371+\t*\007channel\202\371+\0020\001\202\371+\002H\0012\253\020\n\017ChannelList"
    "ener\022\253\001\n\rOnMemberAdded\0220.bgs.protocol.ch"
    "annel.v2.MemberAddedNotification\032\031.bgs.p"
    "rotocol.NO_RESPONSE\"M\202\371+\002\010\003\202\371+C\"Abgs.pro"
    "tocol.arcane.channel.LegacyFanoutNotific"
    "ationReplacementV2\022\257\001\n\017OnMemberRemoved\0222"
    ".bgs.protocol.channel.v2.MemberRemovedNo"
    "tification\032\031.bgs.protocol.NO_RESPONSE\"M\202"
    "\371+\002\010\004\202\371+C\"Abgs.protocol.arcane.channel.L"
    "egacyFanoutNotificationReplacementV2\022\301\001\n"
    "\030OnMemberAttributeChanged\022;.bgs.protocol"
    ".channel.v2.MemberAttributeChangedNotifi"
    "cation\032\031.bgs.protocol.NO_RESPONSE\"M\202\371+\002\010"
    "\005\202\371+C\"Abgs.protocol.arcane.channel.Legac"
    "yFanoutNotificationReplacementV2\022\267\001\n\023OnM"
    "emberRoleChanged\0226.bgs.protocol.channel."
    "v2.MemberRoleChangedNotification\032\031.bgs.p"
    "rotocol.NO_RESPONSE\"M\202\371+\002\010\006\202\371+C\"Abgs.pro"
    "tocol.arcane.channel.LegacyFanoutNotific"
    "ationReplacementV2\022\253\001\n\rOnSendMessage\0220.b"
    "gs.protocol.channel.v2.SendMessageNotifi"
    "cation\032\031.bgs.protocol.NO_RESPONSE\"M\202\371+\002\010"
    "\n\202\371+C\"Abgs.protocol.arcane.channel.Legac"
    "yFanoutNotificationReplacementV2\022\263\001\n\021OnT"
    "ypingIndicator\0224.bgs.protocol.channel.v2"
    ".TypingIndicatorNotification\032\031.bgs.proto"
    "col.NO_RESPONSE\"M\202\371+\002\010\013\202\371+C\"Abgs.protoco"
    "l.arcane.channel.LegacyFanoutNotificatio"
    "nReplacementV2\022\265\001\n\022OnAttributeChanged\0225."
    "bgs.protocol.channel.v2.AttributeChanged"
    "Notification\032\031.bgs.protocol.NO_RESPONSE\""
    "M\202\371+\002\010\020\202\371+C\"Abgs.protocol.arcane.channel"
    ".LegacyFanoutNotificationReplacementV2\022\273"
    "\001\n\025OnPrivacyLevelChanged\0228.bgs.protocol."
    "channel.v2.PrivacyLevelChangedNotificati"
    "on\032\031.bgs.protocol.NO_RESPONSE\"M\202\371+\002\010\021\202\371+"
    "C\"Abgs.protocol.arcane.channel.LegacyFan"
    "outNotificationReplacementV2\022\263\001\n\021OnInvit"
    "ationAdded\0224.bgs.protocol.channel.v2.Inv"
    "itationAddedNotification\032\031.bgs.protocol."
    "NO_RESPONSE\"M\202\371+\002\010\022\202\371+C\"Abgs.protocol.ar"
    "cane.channel.LegacyFanoutNotificationRep"
    "lacementV2\022\267\001\n\023OnInvitationRemoved\0226.bgs"
    ".protocol.channel.v2.InvitationRemovedNo"
    "tification\032\031.bgs.protocol.NO_RESPONSE\"M\202"
    "\371+\002\010\023\202\371+C\"Abgs.protocol.arcane.channel.L"
    "egacyFanoutNotificationReplacementV2\022\263\001\n"
    "\021OnSuggestionAdded\0224.bgs.protocol.channe"
    "l.v2.SuggestionAddedNotification\032\031.bgs.p"
    "rotocol.NO_RESPONSE\"M\202\371+\002\010\024\202\371+C\"Abgs.pro"
    "tocol.arcane.channel.LegacyFanoutNotific"
    "ationReplacementV2\032:\202\371+*\n(bnet.protocol."
    "channel.v2.ChannelListener\202\371+\0028\001\212\371+\002\010\001B\003"
    "\200\001\000", 13203);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/channel_service.proto", &protobuf_RegisterTypes);
  CreateChannelRequest::default_instance_ = new CreateChannelRequest();
  DissolveChannelRequest::default_instance_ = new DissolveChannelRequest();
  GetChannelRequest::default_instance_ = new GetChannelRequest();
  GetChannelResponse::default_instance_ = new GetChannelResponse();
  GetPublicChannelTypesRequest::default_instance_ = new GetPublicChannelTypesRequest();
  GetPublicChannelTypesResponse::default_instance_ = new GetPublicChannelTypesResponse();
  FindChannelRequest::default_instance_ = new FindChannelRequest();
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  SubscribeResponse::default_instance_ = new SubscribeResponse();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  SetAttributeRequest::default_instance_ = new SetAttributeRequest();
  SetPrivacyLevelRequest::default_instance_ = new SetPrivacyLevelRequest();
  SendMessageRequest::default_instance_ = new SendMessageRequest();
  SetTypingIndicatorRequest::default_instance_ = new SetTypingIndicatorRequest();
  JoinRequest::default_instance_ = new JoinRequest();
  LeaveRequest::default_instance_ = new LeaveRequest();
  KickRequest::default_instance_ = new KickRequest();
  SetMemberAttributeRequest::default_instance_ = new SetMemberAttributeRequest();
  AssignRoleRequest::default_instance_ = new AssignRoleRequest();
  UnassignRoleRequest::default_instance_ = new UnassignRoleRequest();
  SendInvitationRequest::default_instance_ = new SendInvitationRequest();
  AcceptInvitationRequest::default_instance_ = new AcceptInvitationRequest();
  DeclineInvitationRequest::default_instance_ = new DeclineInvitationRequest();
  RevokeInvitationRequest::default_instance_ = new RevokeInvitationRequest();
  SendSuggestionRequest::default_instance_ = new SendSuggestionRequest();
  GetJoinVoiceTokenRequest::default_instance_ = new GetJoinVoiceTokenRequest();
  GetJoinVoiceTokenResponse::default_instance_ = new GetJoinVoiceTokenResponse();
  MemberAddedNotification::default_instance_ = new MemberAddedNotification();
  MemberRemovedNotification::default_instance_ = new MemberRemovedNotification();
  MemberAttributeChangedNotification::default_instance_ = new MemberAttributeChangedNotification();
  MemberRoleChangedNotification::default_instance_ = new MemberRoleChangedNotification();
  AttributeChangedNotification::default_instance_ = new AttributeChangedNotification();
  PrivacyLevelChangedNotification::default_instance_ = new PrivacyLevelChangedNotification();
  SendMessageNotification::default_instance_ = new SendMessageNotification();
  TypingIndicatorNotification::default_instance_ = new TypingIndicatorNotification();
  InvitationAddedNotification::default_instance_ = new InvitationAddedNotification();
  InvitationRemovedNotification::default_instance_ = new InvitationRemovedNotification();
  SuggestionAddedNotification::default_instance_ = new SuggestionAddedNotification();
  CreateChannelRequest::default_instance_->InitAsDefaultInstance();
  DissolveChannelRequest::default_instance_->InitAsDefaultInstance();
  GetChannelRequest::default_instance_->InitAsDefaultInstance();
  GetChannelResponse::default_instance_->InitAsDefaultInstance();
  GetPublicChannelTypesRequest::default_instance_->InitAsDefaultInstance();
  GetPublicChannelTypesResponse::default_instance_->InitAsDefaultInstance();
  FindChannelRequest::default_instance_->InitAsDefaultInstance();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  SubscribeResponse::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  SetAttributeRequest::default_instance_->InitAsDefaultInstance();
  SetPrivacyLevelRequest::default_instance_->InitAsDefaultInstance();
  SendMessageRequest::default_instance_->InitAsDefaultInstance();
  SetTypingIndicatorRequest::default_instance_->InitAsDefaultInstance();
  JoinRequest::default_instance_->InitAsDefaultInstance();
  LeaveRequest::default_instance_->InitAsDefaultInstance();
  KickRequest::default_instance_->InitAsDefaultInstance();
  SetMemberAttributeRequest::default_instance_->InitAsDefaultInstance();
  AssignRoleRequest::default_instance_->InitAsDefaultInstance();
  UnassignRoleRequest::default_instance_->InitAsDefaultInstance();
  SendInvitationRequest::default_instance_->InitAsDefaultInstance();
  AcceptInvitationRequest::default_instance_->InitAsDefaultInstance();
  DeclineInvitationRequest::default_instance_->InitAsDefaultInstance();
  RevokeInvitationRequest::default_instance_->InitAsDefaultInstance();
  SendSuggestionRequest::default_instance_->InitAsDefaultInstance();
  GetJoinVoiceTokenRequest::default_instance_->InitAsDefaultInstance();
  GetJoinVoiceTokenResponse::default_instance_->InitAsDefaultInstance();
  MemberAddedNotification::default_instance_->InitAsDefaultInstance();
  MemberRemovedNotification::default_instance_->InitAsDefaultInstance();
  MemberAttributeChangedNotification::default_instance_->InitAsDefaultInstance();
  MemberRoleChangedNotification::default_instance_->InitAsDefaultInstance();
  AttributeChangedNotification::default_instance_->InitAsDefaultInstance();
  PrivacyLevelChangedNotification::default_instance_->InitAsDefaultInstance();
  SendMessageNotification::default_instance_->InitAsDefaultInstance();
  TypingIndicatorNotification::default_instance_->InitAsDefaultInstance();
  InvitationAddedNotification::default_instance_->InitAsDefaultInstance();
  InvitationRemovedNotification::default_instance_->InitAsDefaultInstance();
  SuggestionAddedNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fservice_2eproto);
}

}
}
}
}
