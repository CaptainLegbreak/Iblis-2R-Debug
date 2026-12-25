// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto, as protoc writes it in channel_types.pb.cc.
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


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelId_descriptor_, &ChannelId::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UniqueChannelType_descriptor_, &UniqueChannelType::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RoleAssignment_descriptor_, &RoleAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AttributeAssignment_descriptor_, &AttributeAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CreateMemberOptions_descriptor_, &CreateMemberOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Member_descriptor_, &Member::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CreateChannelOptions_descriptor_, &CreateChannelOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PublicChannelType_descriptor_, &PublicChannelType::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetPublicChannelTypesOptions_descriptor_, &GetPublicChannelTypesOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FindChannelOptions_descriptor_, &FindChannelOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendMessageOptions_descriptor_, &SendMessageOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelMessage_descriptor_, &ChannelMessage::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PublicChannelState_descriptor_, &PublicChannelState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Channel_descriptor_, &Channel::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelDescription_descriptor_, &ChannelDescription::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelMembershipState_descriptor_, &ChannelMembershipState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelSlot_descriptor_, &ChannelSlot::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendInvitationOptions_descriptor_, &SendInvitationOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberDescription_descriptor_, &MemberDescription::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelInvitation_descriptor_, &ChannelInvitation::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendSuggestionOptions_descriptor_, &SendSuggestionOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Suggestion_descriptor_, &Suggestion::default_instance());
}

}  // namespace

// 0x0000000144B92B40
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 622 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 623 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto();
  ::bgs::protocol::channel::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fenum_2eproto();
  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::channel::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n3bgs/low/pb/client/api/client/v2/channe"
    "l_types.proto\022\027bgs.protocol.channel.v2\0325"
    "bgs/low/pb/client/api/client/v2/attribut"
    "e_types.proto\0322bgs/low/pb/client/api/cli"
    "ent/v2/channel_enum.proto\032%bgs/low/pb/cl"
    "ient/account_types.proto\032(bgs/low/pb/cli"
    "ent/channel_role_set.proto\032!bgs/low/pb/c"
    "lient/rpc_types.proto\"V\n\tChannelId\022%\n\004ho"
    "st\030\002 \001(\0132\027.bgs.protocol.ProcessId\022\n\n\002id\030"
    "\003 \001(\007\022\016\n\006region\030\004 \001(\r:\006\202\371+\002\010\001\":\n\021UniqueC"
    "hannelType\022\017\n\007program\030\002 \001(\007\022\024\n\014channel_t"
    "ype\030\003 \001(\t\"a\n\016RoleAssignment\022=\n\tmember_id"
    "\030\001 \001(\0132*.bgs.protocol.account.v1.GameAcc"
    "ountHandle\022\020\n\004role\030\002 \003(\rB\002\020\001\"\203\001\n\023Attribu"
    "teAssignment\022=\n\tmember_id\030\001 \001(\0132*.bgs.pr"
    "otocol.account.v1.GameAccountHandle\022-\n\ta"
    "ttribute\030\002 \003(\0132\032.bgs.protocol.v2.Attribu"
    "te\"\203\001\n\023CreateMemberOptions\022=\n\tmember_id\030"
    "\001 \001(\0132*.bgs.protocol.account.v1.GameAcco"
    "untHandle\022-\n\tattribute\030\003 \003(\0132\032.bgs.proto"
    "col.v2.Attribute\"\303\001\n\006Member\0226\n\002id\030\001 \001(\0132"
    "*.bgs.protocol.account.v1.GameAccountHan"
    "dle\022\032\n\nbattle_tag\030\002 \001(\tB\006\202\371+\002\010\001\022\020\n\010voice"
    "_id\030\003 \001(\t\022\020\n\004role\030\004 \003(\rB\002\020\001\022-\n\tattribute"
    "\030\005 \003(\0132\032.bgs.protocol.v2.Attribute\022\022\n\nac"
    "count_id\030\006 \001(\004\"\235\002\n\024CreateChannelOptions\022"
    "8\n\004type\030\001 \001(\0132*.bgs.protocol.channel.v2."
    "UniqueChannelType\022\014\n\004name\030\002 \001(\t\022P\n\rpriva"
    "cy_level\030\003 \001(\0162%.bgs.protocol.channel.v2"
    ".PrivacyLevel:\022PRIVACY_LEVEL_OPEN\022-\n\tatt"
    "ribute\030\004 \003(\0132\032.bgs.protocol.v2.Attribute"
    "\022<\n\006member\030\005 \001(\0132,.bgs.protocol.channel."
    "v2.CreateMemberOptions\"m\n\021PublicChannelT"
    "ype\0228\n\004type\030\001 \001(\0132*.bgs.protocol.channel"
    ".v2.UniqueChannelType\022\014\n\004name\030\002 \001(\t\022\020\n\010i"
    "dentity\030\003 \001(\t\"X\n\034GetPublicChannelTypesOp"
    "tions\0228\n\004type\030\001 \001(\0132*.bgs.protocol.chann"
    "el.v2.UniqueChannelType\"\357\001\n\022FindChannelO"
    "ptions\0228\n\004type\030\001 \001(\0132*.bgs.protocol.chan"
    "nel.v2.UniqueChannelType\022\020\n\010identity\030\002 \001"
    "(\t\022\016\n\006locale\030\003 \001(\007\0224\n\020search_attribute\030\004"
    " \003(\0132\032.bgs.protocol.v2.Attribute\022G\n\013rese"
    "rvation\030\006 \003(\0132\".bgs.protocol.account.v1."
    "AccountIdB\016\212\371+\n*\010\n\004\010\000\020\024\020\001\"T\n\022SendMessage"
    "Options\022\017\n\007content\030\004 \001(\t\022-\n\tattribute\030\005 "
    "\003(\0132\032.bgs.protocol.v2.Attribute\"\246\001\n\016Chan"
    "nelMessage\022=\n\tauthor_id\030\001 \001(\0132*.bgs.prot"
    "ocol.account.v1.GameAccountHandle\022\017\n\007con"
    "tent\030\003 \001(\t\022-\n\tattribute\030\004 \003(\0132\032.bgs.prot"
    "ocol.v2.Attribute\022\025\n\rcreation_time\030\005 \001(\004"
    "\"\245\001\n\022PublicChannelState\022\020\n\010identity\030\001 \001("
    "\t\022\016\n\006locale\030\002 \001(\007\0224\n\020search_attribute\030\003 "
    "\003(\0132\032.bgs.protocol.v2.Attribute\0227\n\013reser"
    "vation\030\006 \003(\0132\".bgs.protocol.account.v1.A"
    "ccountId\"\362\003\n\007Channel\022.\n\002id\030\001 \001(\0132\".bgs.p"
    "rotocol.channel.v2.ChannelId\0228\n\004type\030\002 \001"
    "(\0132*.bgs.protocol.channel.v2.UniqueChann"
    "elType\022\014\n\004name\030\003 \001(\t\022<\n\rprivacy_level\030\004 "
    "\001(\0162%.bgs.protocol.channel.v2.PrivacyLev"
    "el\022-\n\tattribute\030\005 \003(\0132\032.bgs.protocol.v2."
    "Attribute\022/\n\006member\030\006 \003(\0132\037.bgs.protocol"
    ".channel.v2.Member\022>\n\ninvitation\030\007 \003(\0132*"
    ".bgs.protocol.channel.v2.ChannelInvitati"
    "on\0226\n\010role_set\030\010 \001(\0132$.bgs.protocol.chan"
    "nel.ChannelRoleSet\022K\n\024public_channel_sta"
    "te\030n \001(\0132+.bgs.protocol.channel.v2.Publi"
    "cChannelStateH\000B\014\n\nstate_type\"\352\002\n\022Channe"
    "lDescription\022.\n\002id\030\001 \001(\0132\".bgs.protocol."
    "channel.v2.ChannelId\0228\n\004type\030\002 \001(\0132*.bgs"
    ".protocol.channel.v2.UniqueChannelType\022\014"
    "\n\004name\030\003 \001(\t\022<\n\rprivacy_level\030\004 \001(\0162%.bg"
    "s.protocol.channel.v2.PrivacyLevel\022-\n\tat"
    "tribute\030\005 \003(\0132\032.bgs.protocol.v2.Attribut"
    "e\022\024\n\014member_count\030\006 \001(\r\022K\n\024public_channe"
    "l_state\030n \001(\0132+.bgs.protocol.channel.v2."
    "PublicChannelStateH\000B\014\n\nstate_type\"\232\001\n\026C"
    "hannelMembershipState\022@\n\013description\030\001 \003"
    "(\0132+.bgs.protocol.channel.v2.ChannelDesc"
    "ription\022>\n\ninvitation\030\002 \003(\0132*.bgs.protoc"
    "ol.channel.v2.ChannelInvitation\"/\n\013Chann"
    "elSlot\022\020\n\010reserved\030\001 \001(\010\022\016\n\006rejoin\030\002 \001(\010"
    "\"\314\001\n\025SendInvitationOptions\022@\n\nchannel_id"
    "\030\001 \001(\0132\".bgs.protocol.channel.v2.Channel"
    "IdB\010\212\371+\0042\002\010\001\022=\n\ttarget_id\030\002 \001(\0132*.bgs.pr"
    "otocol.account.v1.GameAccountHandle\0222\n\004s"
    "lot\030\003 \001(\0132$.bgs.protocol.channel.v2.Chan"
    "nelSlot\"{\n\021MemberDescription\0226\n\002id\030\001 \001(\013"
    "2*.bgs.protocol.account.v1.GameAccountHa"
    "ndle\022\032\n\nbattle_tag\030\002 \001(\tB\006\202\371+\002\010\001\022\022\n\nacco"
    "unt_id\030\003 \001(\004\"\273\002\n\021ChannelInvitation\022\n\n\002id"
    "\030\001 \001(\006\022;\n\007inviter\030\002 \001(\0132*.bgs.protocol.c"
    "hannel.v2.MemberDescription\022;\n\007invitee\030\003"
    " \001(\0132*.bgs.protocol.channel.v2.MemberDes"
    "cription\022<\n\007channel\030\004 \001(\0132+.bgs.protocol"
    ".channel.v2.ChannelDescription\0222\n\004slot\030\005"
    " \001(\0132$.bgs.protocol.channel.v2.ChannelSl"
    "ot\022\025\n\rcreation_time\030\007 \001(\004\022\027\n\017expiration_"
    "time\030\010 \001(\004\"\331\001\n\025SendSuggestionOptions\022@\n\n"
    "channel_id\030\001 \001(\0132\".bgs.protocol.channel."
    "v2.ChannelIdB\010\212\371+\0042\002\010\001\022=\n\ttarget_id\030\002 \001("
    "\0132*.bgs.protocol.account.v1.GameAccountH"
    "andle\022\?\n\013approval_id\030\003 \001(\0132*.bgs.protoco"
    "l.account.v1.GameAccountHandle\"\331\001\n\nSugge"
    "stion\0226\n\nchannel_id\030\002 \001(\0132\".bgs.protocol"
    ".channel.v2.ChannelId\022=\n\tsuggester\030\003 \001(\013"
    "2*.bgs.protocol.channel.v2.MemberDescrip"
    "tion\022=\n\tsuggestee\030\004 \001(\0132*.bgs.protocol.c"
    "hannel.v2.MemberDescription\022\025\n\rcreation_"
    "time\030\007 \001(\004P\000P\001P\002", 4336);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/channel_types.proto", &protobuf_RegisterTypes);
  ChannelId::default_instance_ = new ChannelId();
  UniqueChannelType::default_instance_ = new UniqueChannelType();
  RoleAssignment::default_instance_ = new RoleAssignment();
  AttributeAssignment::default_instance_ = new AttributeAssignment();
  CreateMemberOptions::default_instance_ = new CreateMemberOptions();
  Member::default_instance_ = new Member();
  CreateChannelOptions::default_instance_ = new CreateChannelOptions();
  PublicChannelType::default_instance_ = new PublicChannelType();
  GetPublicChannelTypesOptions::default_instance_ = new GetPublicChannelTypesOptions();
  FindChannelOptions::default_instance_ = new FindChannelOptions();
  SendMessageOptions::default_instance_ = new SendMessageOptions();
  ChannelMessage::default_instance_ = new ChannelMessage();
  PublicChannelState::default_instance_ = new PublicChannelState();
  Channel::default_instance_ = new Channel();
  Channel_default_oneof_instance_ = new ChannelOneofInstance();
  ChannelDescription::default_instance_ = new ChannelDescription();
  ChannelDescription_default_oneof_instance_ = new ChannelDescriptionOneofInstance();
  ChannelMembershipState::default_instance_ = new ChannelMembershipState();
  ChannelSlot::default_instance_ = new ChannelSlot();
  SendInvitationOptions::default_instance_ = new SendInvitationOptions();
  MemberDescription::default_instance_ = new MemberDescription();
  ChannelInvitation::default_instance_ = new ChannelInvitation();
  SendSuggestionOptions::default_instance_ = new SendSuggestionOptions();
  Suggestion::default_instance_ = new Suggestion();
  ChannelId::default_instance_->InitAsDefaultInstance();
  UniqueChannelType::default_instance_->InitAsDefaultInstance();
  RoleAssignment::default_instance_->InitAsDefaultInstance();
  AttributeAssignment::default_instance_->InitAsDefaultInstance();
  CreateMemberOptions::default_instance_->InitAsDefaultInstance();
  Member::default_instance_->InitAsDefaultInstance();
  CreateChannelOptions::default_instance_->InitAsDefaultInstance();
  PublicChannelType::default_instance_->InitAsDefaultInstance();
  GetPublicChannelTypesOptions::default_instance_->InitAsDefaultInstance();
  FindChannelOptions::default_instance_->InitAsDefaultInstance();
  SendMessageOptions::default_instance_->InitAsDefaultInstance();
  ChannelMessage::default_instance_->InitAsDefaultInstance();
  PublicChannelState::default_instance_->InitAsDefaultInstance();
  Channel::default_instance_->InitAsDefaultInstance();
  ChannelDescription::default_instance_->InitAsDefaultInstance();
  ChannelMembershipState::default_instance_->InitAsDefaultInstance();
  ChannelSlot::default_instance_->InitAsDefaultInstance();
  SendInvitationOptions::default_instance_->InitAsDefaultInstance();
  MemberDescription::default_instance_->InitAsDefaultInstance();
  ChannelInvitation::default_instance_->InitAsDefaultInstance();
  SendSuggestionOptions::default_instance_->InitAsDefaultInstance();
  Suggestion::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto);
}

}
}
}
}
