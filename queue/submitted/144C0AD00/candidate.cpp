// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fservice_2eproto, as protoc writes it in channel_service.pb.cc.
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


// 0x0000000144C0AD00
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fservice_2eproto() {
  delete CreateChannelRequest::default_instance_;
  delete CreateChannelRequest_reflection_;
  delete DissolveChannelRequest::default_instance_;
  delete DissolveChannelRequest_reflection_;
  delete GetChannelRequest::default_instance_;
  delete GetChannelRequest_reflection_;
  delete GetChannelResponse::default_instance_;
  delete GetChannelResponse_reflection_;
  delete GetPublicChannelTypesRequest::default_instance_;
  delete GetPublicChannelTypesRequest_reflection_;
  delete GetPublicChannelTypesResponse::default_instance_;
  delete GetPublicChannelTypesResponse_reflection_;
  delete FindChannelRequest::default_instance_;
  delete FindChannelRequest_reflection_;
  delete SubscribeRequest::default_instance_;
  delete SubscribeRequest_reflection_;
  delete SubscribeResponse::default_instance_;
  delete SubscribeResponse_reflection_;
  delete UnsubscribeRequest::default_instance_;
  delete UnsubscribeRequest_reflection_;
  delete SetAttributeRequest::default_instance_;
  delete SetAttributeRequest_reflection_;
  delete SetPrivacyLevelRequest::default_instance_;
  delete SetPrivacyLevelRequest_reflection_;
  delete SendMessageRequest::default_instance_;
  delete SendMessageRequest_reflection_;
  delete SetTypingIndicatorRequest::default_instance_;
  delete SetTypingIndicatorRequest_reflection_;
  delete JoinRequest::default_instance_;
  delete JoinRequest_reflection_;
  delete LeaveRequest::default_instance_;
  delete LeaveRequest_reflection_;
  delete KickRequest::default_instance_;
  delete KickRequest_reflection_;
  delete SetMemberAttributeRequest::default_instance_;
  delete SetMemberAttributeRequest_reflection_;
  delete AssignRoleRequest::default_instance_;
  delete AssignRoleRequest_reflection_;
  delete UnassignRoleRequest::default_instance_;
  delete UnassignRoleRequest_reflection_;
  delete SendInvitationRequest::default_instance_;
  delete SendInvitationRequest_reflection_;
  delete AcceptInvitationRequest::default_instance_;
  delete AcceptInvitationRequest_reflection_;
  delete DeclineInvitationRequest::default_instance_;
  delete DeclineInvitationRequest_reflection_;
  delete RevokeInvitationRequest::default_instance_;
  delete RevokeInvitationRequest_reflection_;
  delete SendSuggestionRequest::default_instance_;
  delete SendSuggestionRequest_reflection_;
  delete GetJoinVoiceTokenRequest::default_instance_;
  delete GetJoinVoiceTokenRequest_reflection_;
  delete GetJoinVoiceTokenResponse::default_instance_;
  delete GetJoinVoiceTokenResponse_reflection_;
  delete MemberAddedNotification::default_instance_;
  delete MemberAddedNotification_reflection_;
  delete MemberRemovedNotification::default_instance_;
  delete MemberRemovedNotification_reflection_;
  delete MemberAttributeChangedNotification::default_instance_;
  delete MemberAttributeChangedNotification_reflection_;
  delete MemberRoleChangedNotification::default_instance_;
  delete MemberRoleChangedNotification_reflection_;
  delete AttributeChangedNotification::default_instance_;
  delete AttributeChangedNotification_reflection_;
  delete PrivacyLevelChangedNotification::default_instance_;
  delete PrivacyLevelChangedNotification_reflection_;
  delete SendMessageNotification::default_instance_;
  delete SendMessageNotification_reflection_;
  delete TypingIndicatorNotification::default_instance_;
  delete TypingIndicatorNotification_reflection_;
  delete InvitationAddedNotification::default_instance_;
  delete InvitationAddedNotification_reflection_;
  delete InvitationRemovedNotification::default_instance_;
  delete InvitationRemovedNotification_reflection_;
  delete SuggestionAddedNotification::default_instance_;
  delete SuggestionAddedNotification_reflection_;
}

}
}
}
}
