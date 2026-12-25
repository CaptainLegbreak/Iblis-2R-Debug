// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto, as protoc writes it in channel_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/channel_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {

namespace {

const ::google::protobuf::Descriptor* ChannelId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelId_reflection_ = NULL;
const ::google::protobuf::Descriptor* UniqueChannelType_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UniqueChannelType_reflection_ = NULL;
const ::google::protobuf::Descriptor* RoleAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RoleAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* AttributeAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AttributeAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* CreateMemberOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateMemberOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* Member_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Member_reflection_ = NULL;
const ::google::protobuf::Descriptor* CreateChannelOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateChannelOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* PublicChannelType_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PublicChannelType_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetPublicChannelTypesOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetPublicChannelTypesOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* FindChannelOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FindChannelOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendMessageOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendMessageOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelMessage_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelMessage_reflection_ = NULL;
const ::google::protobuf::Descriptor* PublicChannelState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PublicChannelState_reflection_ = NULL;
const ::google::protobuf::Descriptor* Channel_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Channel_reflection_ = NULL;
struct ChannelOneofInstance {
  const ::bgs::protocol::channel::v2::PublicChannelState* public_channel_state_;
}* Channel_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* ChannelDescription_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelDescription_reflection_ = NULL;
struct ChannelDescriptionOneofInstance {
  const ::bgs::protocol::channel::v2::PublicChannelState* public_channel_state_;
}* ChannelDescription_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* ChannelMembershipState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelMembershipState_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelSlot_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelSlot_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendInvitationOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendInvitationOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberDescription_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberDescription_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelInvitation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelInvitation_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendSuggestionOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendSuggestionOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* Suggestion_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Suggestion_reflection_ = NULL;

}  // namespace


// 0x0000000144B94DB0
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto() {
  delete ChannelId::default_instance_;
  delete ChannelId_reflection_;
  delete UniqueChannelType::default_instance_;
  delete UniqueChannelType_reflection_;
  delete RoleAssignment::default_instance_;
  delete RoleAssignment_reflection_;
  delete AttributeAssignment::default_instance_;
  delete AttributeAssignment_reflection_;
  delete CreateMemberOptions::default_instance_;
  delete CreateMemberOptions_reflection_;
  delete Member::default_instance_;
  delete Member_reflection_;
  delete CreateChannelOptions::default_instance_;
  delete CreateChannelOptions_reflection_;
  delete PublicChannelType::default_instance_;
  delete PublicChannelType_reflection_;
  delete GetPublicChannelTypesOptions::default_instance_;
  delete GetPublicChannelTypesOptions_reflection_;
  delete FindChannelOptions::default_instance_;
  delete FindChannelOptions_reflection_;
  delete SendMessageOptions::default_instance_;
  delete SendMessageOptions_reflection_;
  delete ChannelMessage::default_instance_;
  delete ChannelMessage_reflection_;
  delete PublicChannelState::default_instance_;
  delete PublicChannelState_reflection_;
  delete Channel::default_instance_;
  delete Channel_default_oneof_instance_;
  delete Channel_reflection_;
  delete ChannelDescription::default_instance_;
  delete ChannelDescription_default_oneof_instance_;
  delete ChannelDescription_reflection_;
  delete ChannelMembershipState::default_instance_;
  delete ChannelMembershipState_reflection_;
  delete ChannelSlot::default_instance_;
  delete ChannelSlot_reflection_;
  delete SendInvitationOptions::default_instance_;
  delete SendInvitationOptions_reflection_;
  delete MemberDescription::default_instance_;
  delete MemberDescription_reflection_;
  delete ChannelInvitation::default_instance_;
  delete ChannelInvitation_reflection_;
  delete SendSuggestionOptions::default_instance_;
  delete SendSuggestionOptions_reflection_;
  delete Suggestion::default_instance_;
  delete Suggestion_reflection_;
}

}
}
}
}
