// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5flistener_2eproto, as protoc writes it in friends_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/friends_listener.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/friends_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace friends {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* FriendAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FriendAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* FriendRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FriendRemovedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* ReceivedInvitationAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ReceivedInvitationAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* ReceivedInvitationRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ReceivedInvitationRemovedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SentInvitationAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SentInvitationAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SentInvitationRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SentInvitationRemovedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* UpdateFriendStateNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UpdateFriendStateNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FriendAddedNotification_descriptor_, &FriendAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FriendRemovedNotification_descriptor_, &FriendRemovedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ReceivedInvitationAddedNotification_descriptor_, &ReceivedInvitationAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ReceivedInvitationRemovedNotification_descriptor_, &ReceivedInvitationRemovedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SentInvitationAddedNotification_descriptor_, &SentInvitationAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SentInvitationRemovedNotification_descriptor_, &SentInvitationRemovedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UpdateFriendStateNotification_descriptor_, &UpdateFriendStateNotification::default_instance());
}

}  // namespace

// 0x0000000144DE9120
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::friends::v2::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n6bgs/low/pb/client/api/client/v2/friend"
    "s_listener.proto\022\036bgs.protocol.friends.v"
    "2.client\0323bgs/low/pb/client/api/client/v"
    "2/friends_types.proto\032!bgs/low/pb/client"
    "/rpc_types.proto\"l\n\027FriendAddedNotificat"
    "ion\022\030\n\020agent_account_id\030\001 \001(\004\0227\n\007friends"
    "\030\002 \003(\0132&.bgs.protocol.friends.v2.client."
    "Friend\"\203\001\n\031FriendRemovedNotification\022\030\n\020"
    "agent_account_id\030\001 \001(\004\022L\n\013assignments\030\002 "
    "\003(\01327.bgs.protocol.friends.v2.client.Rem"
    "ovedFriendAssignment\"\210\001\n#ReceivedInvitat"
    "ionAddedNotification\022\030\n\020agent_account_id"
    "\030\001 \001(\004\022G\n\013invitations\030\002 \003(\01322.bgs.protoc"
    "ol.friends.v2.client.ReceivedInvitation\""
    "\223\001\n%ReceivedInvitationRemovedNotificatio"
    "n\022\030\n\020agent_account_id\030\001 \001(\004\022P\n\013assignmen"
    "ts\030\002 \003(\0132;.bgs.protocol.friends.v2.clien"
    "t.RemovedInvitationAssignment\"\200\001\n\037SentIn"
    "vitationAddedNotification\022\030\n\020agent_accou"
    "nt_id\030\001 \001(\004\022C\n\013invitations\030\002 \003(\0132..bgs.p"
    "rotocol.friends.v2.client.SentInvitation"
    "\"\217\001\n!SentInvitationRemovedNotification\022\030"
    "\n\020agent_account_id\030\001 \001(\004\022P\n\013assignments\030"
    "\002 \003(\0132;.bgs.protocol.friends.v2.client.R"
    "emovedInvitationAssignment\"\205\001\n\035UpdateFri"
    "endStateNotification\022\030\n\020agent_account_id"
    "\030\001 \001(\004\022J\n\013assignments\030\002 \003(\01325.bgs.protoc"
    "ol.friends.v2.client.FriendStateAssignme"
    "nt2\277\007\n\017FriendsListener\022k\n\rOnFriendAdded\022"
    "7.bgs.protocol.friends.v2.client.FriendA"
    "ddedNotification\032\031.bgs.protocol.NO_RESPO"
    "NSE\"\006\202\371+\002\010\001\022o\n\017OnFriendRemoved\0229.bgs.pro"
    "tocol.friends.v2.client.FriendRemovedNot"
    "ification\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371"
    "+\002\010\002\022\203\001\n\031OnReceivedInvitationAdded\022C.bgs"
    ".protocol.friends.v2.client.ReceivedInvi"
    "tationAddedNotification\032\031.bgs.protocol.N"
    "O_RESPONSE\"\006\202\371+\002\010\003\022\207\001\n\033OnReceivedInvitat"
    "ionRemoved\022E.bgs.protocol.friends.v2.cli"
    "ent.ReceivedInvitationRemovedNotificatio"
    "n\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\004\022{\n\025"
    "OnSentInvitationAdded\022\?.bgs.protocol.fri"
    "ends.v2.client.SentInvitationAddedNotifi"
    "cation\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010"
    "\005\022\177\n\027OnSentInvitationRemoved\022A.bgs.proto"
    "col.friends.v2.client.SentInvitationRemo"
    "vedNotification\032\031.bgs.protocol.NO_RESPON"
    "SE\"\006\202\371+\002\010\006\022w\n\023OnUpdateFriendState\022=.bgs."
    "protocol.friends.v2.client.UpdateFriendS"
    "tateNotification\032\031.bgs.protocol.NO_RESPO"
    "NSE\"\006\202\371+\002\010\007\032G\202\371+1\n/bnet.protocol.friends"
    ".v2.client.FriendsListener\202\371+\0028\001\212\371+\002\010\001\212\371"
    "+\002\030\001", 2084);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/friends_listener.proto", &protobuf_RegisterTypes);
  FriendAddedNotification::default_instance_ = new FriendAddedNotification();
  FriendRemovedNotification::default_instance_ = new FriendRemovedNotification();
  ReceivedInvitationAddedNotification::default_instance_ = new ReceivedInvitationAddedNotification();
  ReceivedInvitationRemovedNotification::default_instance_ = new ReceivedInvitationRemovedNotification();
  SentInvitationAddedNotification::default_instance_ = new SentInvitationAddedNotification();
  SentInvitationRemovedNotification::default_instance_ = new SentInvitationRemovedNotification();
  UpdateFriendStateNotification::default_instance_ = new UpdateFriendStateNotification();
  FriendAddedNotification::default_instance_->InitAsDefaultInstance();
  FriendRemovedNotification::default_instance_->InitAsDefaultInstance();
  ReceivedInvitationAddedNotification::default_instance_->InitAsDefaultInstance();
  ReceivedInvitationRemovedNotification::default_instance_->InitAsDefaultInstance();
  SentInvitationAddedNotification::default_instance_->InitAsDefaultInstance();
  SentInvitationRemovedNotification::default_instance_->InitAsDefaultInstance();
  UpdateFriendStateNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5flistener_2eproto);
}

}
}
}
}
}
