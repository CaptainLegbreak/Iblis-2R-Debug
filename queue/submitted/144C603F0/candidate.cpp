// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto, as protoc writes it in friends_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/friends_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace friends {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* SendInvitationTarget_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendInvitationTarget_reflection_ = NULL;
struct SendInvitationTargetOneofInstance {
  ::google::protobuf::uint64 account_id_;
  const ::google::protobuf::string* email_;
  const ::google::protobuf::string* battle_tag_;
  const ::google::protobuf::string* phone_number_;
}* SendInvitationTarget_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* SendInvitationOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendInvitationOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* AcceptInvitationOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AcceptInvitationOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetFriendsOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetFriendsOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* UserDescription_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UserDescription_reflection_ = NULL;
const ::google::protobuf::Descriptor* ReceivedInvitation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ReceivedInvitation_reflection_ = NULL;
const ::google::protobuf::Descriptor* SentInvitation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SentInvitation_reflection_ = NULL;
const ::google::protobuf::Descriptor* RemovedInvitationAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RemovedInvitationAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* RemovedFriendAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RemovedFriendAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* UpdateFriendStateOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UpdateFriendStateOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* Friend_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Friend_reflection_ = NULL;
const ::google::protobuf::Descriptor* FriendStateAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FriendStateAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* FriendOfFriend_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FriendOfFriend_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* FriendLevel_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendInvitationTarget_descriptor_, &SendInvitationTarget::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendInvitationOptions_descriptor_, &SendInvitationOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AcceptInvitationOptions_descriptor_, &AcceptInvitationOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetFriendsOptions_descriptor_, &GetFriendsOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UserDescription_descriptor_, &UserDescription::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ReceivedInvitation_descriptor_, &ReceivedInvitation::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SentInvitation_descriptor_, &SentInvitation::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RemovedInvitationAssignment_descriptor_, &RemovedInvitationAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RemovedFriendAssignment_descriptor_, &RemovedFriendAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UpdateFriendStateOptions_descriptor_, &UpdateFriendStateOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Friend_descriptor_, &Friend::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FriendStateAssignment_descriptor_, &FriendStateAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FriendOfFriend_descriptor_, &FriendOfFriend::default_instance());
}

}  // namespace

// 0x0000000144C603F0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 394 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto();
  ::bgs::protocol::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2finvitation_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n3bgs/low/pb/client/api/client/v2/friend"
    "s_types.proto\022\036bgs.protocol.friends.v2.c"
    "lient\0327bgs/low/pb/client/global_extensio"
    "ns/field_options.proto\0325bgs/low/pb/clien"
    "t/api/client/v2/attribute_types.proto\032(b"
    "gs/low/pb/client/invitation_types.proto\""
    "\241\001\n\024SendInvitationTarget\022\024\n\004name\030\001 \001(\tB\006"
    "\202\371+\002\010\001\022\024\n\naccount_id\030\n \001(\004H\000\022\027\n\005email\030\013 "
    "\001(\tB\006\202\371+\002\010\001H\000\022\034\n\nbattle_tag\030\014 \001(\tB\006\202\371+\002\010"
    "\001H\000\022\036\n\014phone_number\030\r \001(\tB\006\202\371+\002\010\001H\000B\006\n\004t"
    "ype\"i\n\025SendInvitationOptions\022 \n\005level\030\001 "
    "\001(\rB\021\202\371+\r*\013FriendLevel\022.\n\nattributes\030\002 \003"
    "(\0132\032.bgs.protocol.v2.Attribute\";\n\027Accept"
    "InvitationOptions\022 \n\005level\030\001 \001(\rB\021\202\371+\r*\013"
    "FriendLevel\"(\n\021GetFriendsOptions\022\023\n\013fetc"
    "h_names\030\001 \001(\010\"\\\n\017UserDescription\022\022\n\nacco"
    "unt_id\030\001 \001(\004\022\032\n\nbattle_tag\030\002 \001(\tB\006\202\371+\002\010\001"
    "\022\031\n\tfull_name\030\003 \001(\tB\006\202\371+\002\010\001\"\277\002\n\022Received"
    "Invitation\022\n\n\002id\030\001 \001(\004\022@\n\007inviter\030\002 \001(\0132"
    "/.bgs.protocol.friends.v2.client.UserDes"
    "cription\022D\n\007invitee\030\003 \001(\0132/.bgs.protocol"
    ".friends.v2.client.UserDescriptionB\002\030\001\022 "
    "\n\005level\030\004 \001(\rB\021\202\371+\r*\013FriendLevel\022\017\n\007prog"
    "ram\030\005 \001(\007\022.\n\nattributes\030\006 \003(\0132\032.bgs.prot"
    "ocol.v2.Attribute\022\027\n\017creation_time_s\030\007 \001"
    "(\004\022\031\n\021expiration_time_s\030\010 \001(\004\"\265\001\n\016SentIn"
    "vitation\022\n\n\002id\030\001 \001(\004\022\033\n\013target_name\030\002 \001("
    "\tB\006\202\371+\002\010\001\022 \n\005level\030\003 \001(\rB\021\202\371+\r*\013FriendLe"
    "vel\022\017\n\007program\030\004 \001(\007\022.\n\nattributes\030\005 \003(\013"
    "2\032.bgs.protocol.v2.Attribute\022\027\n\017creation"
    "_time_s\030\006 \001(\004\"c\n\033RemovedInvitationAssign"
    "ment\022\025\n\rinvitation_id\030\001 \001(\004\022-\n\006reason\030\002 "
    "\001(\rB\035\202\371+\031*\027InvitationRemovedReason\"%\n\027Re"
    "movedFriendAssignment\022\n\n\002id\030\001 \001(\004\"J\n\030Upd"
    "ateFriendStateOptions\022.\n\nattributes\030\001 \003("
    "\0132\032.bgs.protocol.v2.Attribute\"\266\001\n\006Friend"
    "\022\n\n\002id\030\001 \001(\004\022 \n\005level\030\002 \001(\rB\021\202\371+\r*\013Frien"
    "dLevel\022\032\n\nbattle_tag\030\003 \001(\tB\006\202\371+\002\010\001\022\031\n\tfu"
    "ll_name\030\004 \001(\tB\006\202\371+\002\010\001\022.\n\nattributes\030\005 \003("
    "\0132\032.bgs.protocol.v2.Attribute\022\027\n\017creatio"
    "n_time_s\030\006 \001(\004\"u\n\025FriendStateAssignment\022"
    "\n\n\002id\030\001 \001(\004\022 \n\005level\030\002 \001(\rB\021\202\371+\r*\013Friend"
    "Level\022.\n\nattributes\030\003 \003(\0132\032.bgs.protocol"
    ".v2.Attribute\"u\n\016FriendOfFriend\022\n\n\002id\030\001 "
    "\001(\004\022 \n\005level\030\002 \001(\rB\021\202\371+\r*\013FriendLevel\022\031\n"
    "\tfull_name\030\003 \001(\tB\006\202\371+\002\010\001\022\032\n\nbattle_tag\030\004"
    " \001(\tB\006\202\371+\002\010\001*D\n\013FriendLevel\022\033\n\027FRIEND_LE"
    "VEL_BATTLE_TAG\020\001\022\030\n\024FRIEND_LEVEL_REAL_ID"
    "\020\002P\000P\001P\002", 1928);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/friends_types.proto", &protobuf_RegisterTypes);
  SendInvitationTarget::default_instance_ = new SendInvitationTarget();
  SendInvitationTarget_default_oneof_instance_ = new SendInvitationTargetOneofInstance();
  SendInvitationOptions::default_instance_ = new SendInvitationOptions();
  AcceptInvitationOptions::default_instance_ = new AcceptInvitationOptions();
  GetFriendsOptions::default_instance_ = new GetFriendsOptions();
  UserDescription::default_instance_ = new UserDescription();
  ReceivedInvitation::default_instance_ = new ReceivedInvitation();
  SentInvitation::default_instance_ = new SentInvitation();
  RemovedInvitationAssignment::default_instance_ = new RemovedInvitationAssignment();
  RemovedFriendAssignment::default_instance_ = new RemovedFriendAssignment();
  UpdateFriendStateOptions::default_instance_ = new UpdateFriendStateOptions();
  Friend::default_instance_ = new Friend();
  FriendStateAssignment::default_instance_ = new FriendStateAssignment();
  FriendOfFriend::default_instance_ = new FriendOfFriend();
  SendInvitationTarget::default_instance_->InitAsDefaultInstance();
  SendInvitationOptions::default_instance_->InitAsDefaultInstance();
  AcceptInvitationOptions::default_instance_->InitAsDefaultInstance();
  GetFriendsOptions::default_instance_->InitAsDefaultInstance();
  UserDescription::default_instance_->InitAsDefaultInstance();
  ReceivedInvitation::default_instance_->InitAsDefaultInstance();
  SentInvitation::default_instance_->InitAsDefaultInstance();
  RemovedInvitationAssignment::default_instance_->InitAsDefaultInstance();
  RemovedFriendAssignment::default_instance_->InitAsDefaultInstance();
  UpdateFriendStateOptions::default_instance_->InitAsDefaultInstance();
  Friend::default_instance_->InitAsDefaultInstance();
  FriendStateAssignment::default_instance_->InitAsDefaultInstance();
  FriendOfFriend::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto);
}

}
}
}
}
}
