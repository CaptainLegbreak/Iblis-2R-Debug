// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5fservice_2eproto, as protoc writes it in friends_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/friends_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/friends_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace friends {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* SubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnsubscribeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsubscribeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSentInvitationsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSentInvitationsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSentInvitationsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSentInvitationsResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetReceivedInvitationsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetReceivedInvitationsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetReceivedInvitationsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetReceivedInvitationsResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetFriendsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetFriendsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetFriendsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetFriendsResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* IsFriendRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  IsFriendRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* IsFriendResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  IsFriendResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* ViewFriendsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ViewFriendsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* ViewFriendsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ViewFriendsResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* SendInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SendInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* RevokeInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RevokeInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* RevokeAllInvitationsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RevokeAllInvitationsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* AcceptInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AcceptInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* IgnoreInvitationRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  IgnoreInvitationRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* RemoveFriendRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RemoveFriendRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* UpdateFriendStateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UpdateFriendStateRequest_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscribeRequest_descriptor_, &SubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsubscribeRequest_descriptor_, &UnsubscribeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSentInvitationsRequest_descriptor_, &GetSentInvitationsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSentInvitationsResponse_descriptor_, &GetSentInvitationsResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetReceivedInvitationsRequest_descriptor_, &GetReceivedInvitationsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetReceivedInvitationsResponse_descriptor_, &GetReceivedInvitationsResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetFriendsRequest_descriptor_, &GetFriendsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetFriendsResponse_descriptor_, &GetFriendsResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    IsFriendRequest_descriptor_, &IsFriendRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    IsFriendResponse_descriptor_, &IsFriendResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ViewFriendsRequest_descriptor_, &ViewFriendsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ViewFriendsResponse_descriptor_, &ViewFriendsResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SendInvitationRequest_descriptor_, &SendInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RevokeInvitationRequest_descriptor_, &RevokeInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RevokeAllInvitationsRequest_descriptor_, &RevokeAllInvitationsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AcceptInvitationRequest_descriptor_, &AcceptInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    IgnoreInvitationRequest_descriptor_, &IgnoreInvitationRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RemoveFriendRequest_descriptor_, &RemoveFriendRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UpdateFriendStateRequest_descriptor_, &UpdateFriendStateRequest::default_instance());
}

}  // namespace

// 0x0000000144DD20E0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 490 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::friends::v2::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n5bgs/low/pb/client/api/client/v2/friend"
    "s_service.proto\022\036bgs.protocol.friends.v2"
    ".client\0323bgs/low/pb/client/api/client/v2"
    "/friends_types.proto\032!bgs/low/pb/client/"
    "rpc_types.proto\"\022\n\020SubscribeRequest\"\024\n\022U"
    "nsubscribeRequest\"1\n\031GetSentInvitationsR"
    "equest\022\024\n\014continuation\030\001 \001(\004\"w\n\032GetSentI"
    "nvitationsResponse\022C\n\013invitations\030\001 \003(\0132"
    "..bgs.protocol.friends.v2.client.SentInv"
    "itation\022\024\n\014continuation\030\002 \001(\004\"5\n\035GetRece"
    "ivedInvitationsRequest\022\024\n\014continuation\030\001"
    " \001(\004\"\177\n\036GetReceivedInvitationsResponse\022G"
    "\n\013invitations\030\001 \003(\01322.bgs.protocol.frien"
    "ds.v2.client.ReceivedInvitation\022\024\n\014conti"
    "nuation\030\002 \001(\004\"m\n\021GetFriendsRequest\022B\n\007op"
    "tions\030\001 \001(\01321.bgs.protocol.friends.v2.cl"
    "ient.GetFriendsOptions\022\024\n\014continuation\030\002"
    " \001(\004\"c\n\022GetFriendsResponse\0227\n\007friends\030\001 "
    "\003(\0132&.bgs.protocol.friends.v2.client.Fri"
    "end\022\024\n\014continuation\030\002 \001(\004\",\n\017IsFriendReq"
    "uest\022\031\n\021target_account_id\030\001 \001(\004\"\"\n\020IsFri"
    "endResponse\022\016\n\006result\030\001 \001(\010\"E\n\022ViewFrien"
    "dsRequest\022\031\n\021target_account_id\030\001 \001(\004\022\024\n\014"
    "continuation\030\002 \001(\004\"l\n\023ViewFriendsRespons"
    "e\022\?\n\007friends\030\001 \003(\0132..bgs.protocol.friend"
    "s.v2.client.FriendOfFriend\022\024\n\014continuati"
    "on\030\002 \001(\004\"\245\001\n\025SendInvitationRequest\022D\n\006ta"
    "rget\030\001 \001(\01324.bgs.protocol.friends.v2.cli"
    "ent.SendInvitationTarget\022F\n\007options\030\002 \001("
    "\01325.bgs.protocol.friends.v2.client.SendI"
    "nvitationOptions\"0\n\027RevokeInvitationRequ"
    "est\022\025\n\rinvitation_id\030\001 \001(\004\"\035\n\033RevokeAllI"
    "nvitationsRequest\"z\n\027AcceptInvitationReq"
    "uest\022\025\n\rinvitation_id\030\001 \001(\004\022H\n\007options\030\002"
    " \001(\01327.bgs.protocol.friends.v2.client.Ac"
    "ceptInvitationOptions\"0\n\027IgnoreInvitatio"
    "nRequest\022\025\n\rinvitation_id\030\001 \001(\004\"0\n\023Remov"
    "eFriendRequest\022\031\n\021target_account_id\030\001 \001("
    "\004\"\200\001\n\030UpdateFriendStateRequest\022\031\n\021target"
    "_account_id\030\001 \001(\004\022I\n\007options\030\002 \001(\01328.bgs"
    ".protocol.friends.v2.client.UpdateFriend"
    "StateOptions2\212\016\n\016FriendsService\022a\n\tSubsc"
    "ribe\0220.bgs.protocol.friends.v2.client.Su"
    "bscribeRequest\032\024.bgs.protocol.NoData\"\014\202\371"
    "+\002\010\001\202\371+\002\020\001\022e\n\013Unsubscribe\0222.bgs.protocol"
    ".friends.v2.client.UnsubscribeRequest\032\024."
    "bgs.protocol.NoData\"\014\202\371+\002\010\002\202\371+\002\020\001\022\231\001\n\022Ge"
    "tSentInvitations\0229.bgs.protocol.friends."
    "v2.client.GetSentInvitationsRequest\032:.bg"
    "s.protocol.friends.v2.client.GetSentInvi"
    "tationsResponse\"\014\202\371+\002\010\003\202\371+\002\020\001\022\245\001\n\026GetRec"
    "eivedInvitations\022=.bgs.protocol.friends."
    "v2.client.GetReceivedInvitationsRequest\032"
    ">.bgs.protocol.friends.v2.client.GetRece"
    "ivedInvitationsResponse\"\014\202\371+\002\010\004\202\371+\002\020\001\022\201\001"
    "\n\nGetFriends\0221.bgs.protocol.friends.v2.c"
    "lient.GetFriendsRequest\0322.bgs.protocol.f"
    "riends.v2.client.GetFriendsResponse\"\014\202\371+"
    "\002\010\005\202\371+\002\020\001\022{\n\010IsFriend\022/.bgs.protocol.fri"
    "ends.v2.client.IsFriendRequest\0320.bgs.pro"
    "tocol.friends.v2.client.IsFriendResponse"
    "\"\014\202\371+\002\010\006\202\371+\002\020\001\022\204\001\n\013ViewFriends\0222.bgs.pro"
    "tocol.friends.v2.client.ViewFriendsReque"
    "st\0323.bgs.protocol.friends.v2.client.View"
    "FriendsResponse\"\014\202\371+\002\010\007\202\371+\002\020\001\022k\n\016SendInv"
    "itation\0225.bgs.protocol.friends.v2.client"
    ".SendInvitationRequest\032\024.bgs.protocol.No"
    "Data\"\014\202\371+\002\010\010\202\371+\002\020\001\022o\n\020AcceptInvitation\0227"
    ".bgs.protocol.friends.v2.client.AcceptIn"
    "vitationRequest\032\024.bgs.protocol.NoData\"\014\202"
    "\371+\002\010\t\202\371+\002\020\001\022o\n\020RevokeInvitation\0227.bgs.pr"
    "otocol.friends.v2.client.RevokeInvitatio"
    "nRequest\032\024.bgs.protocol.NoData\"\014\202\371+\002\010\n\202\371"
    "+\002\020\001\022w\n\024RevokeAllInvitations\022;.bgs.proto"
    "col.friends.v2.client.RevokeAllInvitatio"
    "nsRequest\032\024.bgs.protocol.NoData\"\014\202\371+\002\010\013\202"
    "\371+\002\020\001\022o\n\020IgnoreInvitation\0227.bgs.protocol"
    ".friends.v2.client.IgnoreInvitationReque"
    "st\032\024.bgs.protocol.NoData\"\014\202\371+\002\010\014\202\371+\002\020\001\022g"
    "\n\014RemoveFriend\0223.bgs.protocol.friends.v2"
    ".client.RemoveFriendRequest\032\024.bgs.protoc"
    "ol.NoData\"\014\202\371+\002\010\r\202\371+\002\020\001\022q\n\021UpdateFriendS"
    "tate\0228.bgs.protocol.friends.v2.client.Up"
    "dateFriendStateRequest\032\024.bgs.protocol.No"
    "Data\"\014\202\371+\002\010\016\202\371+\002\020\001\032M\202\371+0\n.bnet.protocol."
    "friends.v2.client.FriendsService\202\371+\t*\007fr"
    "iends\212\371+\002\020\001\212\371+\002\030\001", 3457);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/friends_service.proto", &protobuf_RegisterTypes);
  SubscribeRequest::default_instance_ = new SubscribeRequest();
  UnsubscribeRequest::default_instance_ = new UnsubscribeRequest();
  GetSentInvitationsRequest::default_instance_ = new GetSentInvitationsRequest();
  GetSentInvitationsResponse::default_instance_ = new GetSentInvitationsResponse();
  GetReceivedInvitationsRequest::default_instance_ = new GetReceivedInvitationsRequest();
  GetReceivedInvitationsResponse::default_instance_ = new GetReceivedInvitationsResponse();
  GetFriendsRequest::default_instance_ = new GetFriendsRequest();
  GetFriendsResponse::default_instance_ = new GetFriendsResponse();
  IsFriendRequest::default_instance_ = new IsFriendRequest();
  IsFriendResponse::default_instance_ = new IsFriendResponse();
  ViewFriendsRequest::default_instance_ = new ViewFriendsRequest();
  ViewFriendsResponse::default_instance_ = new ViewFriendsResponse();
  SendInvitationRequest::default_instance_ = new SendInvitationRequest();
  RevokeInvitationRequest::default_instance_ = new RevokeInvitationRequest();
  RevokeAllInvitationsRequest::default_instance_ = new RevokeAllInvitationsRequest();
  AcceptInvitationRequest::default_instance_ = new AcceptInvitationRequest();
  IgnoreInvitationRequest::default_instance_ = new IgnoreInvitationRequest();
  RemoveFriendRequest::default_instance_ = new RemoveFriendRequest();
  UpdateFriendStateRequest::default_instance_ = new UpdateFriendStateRequest();
  SubscribeRequest::default_instance_->InitAsDefaultInstance();
  UnsubscribeRequest::default_instance_->InitAsDefaultInstance();
  GetSentInvitationsRequest::default_instance_->InitAsDefaultInstance();
  GetSentInvitationsResponse::default_instance_->InitAsDefaultInstance();
  GetReceivedInvitationsRequest::default_instance_->InitAsDefaultInstance();
  GetReceivedInvitationsResponse::default_instance_->InitAsDefaultInstance();
  GetFriendsRequest::default_instance_->InitAsDefaultInstance();
  GetFriendsResponse::default_instance_->InitAsDefaultInstance();
  IsFriendRequest::default_instance_->InitAsDefaultInstance();
  IsFriendResponse::default_instance_->InitAsDefaultInstance();
  ViewFriendsRequest::default_instance_->InitAsDefaultInstance();
  ViewFriendsResponse::default_instance_->InitAsDefaultInstance();
  SendInvitationRequest::default_instance_->InitAsDefaultInstance();
  RevokeInvitationRequest::default_instance_->InitAsDefaultInstance();
  RevokeAllInvitationsRequest::default_instance_->InitAsDefaultInstance();
  AcceptInvitationRequest::default_instance_->InitAsDefaultInstance();
  IgnoreInvitationRequest::default_instance_->InitAsDefaultInstance();
  RemoveFriendRequest::default_instance_->InitAsDefaultInstance();
  UpdateFriendStateRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5fservice_2eproto);
}

}
}
}
}
}
