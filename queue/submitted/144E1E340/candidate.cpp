// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5flistener_2eproto, as protoc writes it in channel_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/server/v2/channel_listener.pb.h"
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
#include "bgs/low/pb/client/api/server/v2/channel_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
namespace server {

namespace {

const ::google::protobuf::Descriptor* ChannelStateChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelStateChangedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberRemovedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberStateChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberStateChangedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberRoleChangedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberRoleChangedNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelStateChangedNotification_descriptor_, &ChannelStateChangedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberAddedNotification_descriptor_, &MemberAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberRemovedNotification_descriptor_, &MemberRemovedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberStateChangedNotification_descriptor_, &MemberStateChangedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberRoleChangedNotification_descriptor_, &MemberRoleChangedNotification::default_instance());
}

}  // namespace

// 0x0000000144E1E340
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::channel::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto();
  ::bgs::protocol::channel::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n6bgs/low/pb/client/api/server/v2/channe"
    "l_listener.proto\022\036bgs.protocol.channel.v"
    "2.server\0323bgs/low/pb/client/api/client/v"
    "2/channel_types.proto\0323bgs/low/pb/client"
    "/api/server/v2/channel_types.proto\032!bgs/"
    "low/pb/client/rpc_types.proto\"\334\001\n\037Channe"
    "lStateChangedNotification\022<\n\010agent_id\030\001 "
    "\001(\0132*.bgs.protocol.account.v1.GameAccoun"
    "tHandle\0226\n\nchannel_id\030\003 \001(\0132\".bgs.protoc"
    "ol.channel.v2.ChannelId\022C\n\nassignment\030\004 "
    "\001(\0132/.bgs.protocol.channel.v2.ChannelSta"
    "teAssignment\"\300\001\n\027MemberAddedNotification"
    "\022<\n\010agent_id\030\001 \001(\0132*.bgs.protocol.accoun"
    "t.v1.GameAccountHandle\0226\n\nchannel_id\030\003 \001"
    "(\0132\".bgs.protocol.channel.v2.ChannelId\022/"
    "\n\006member\030\004 \003(\0132\037.bgs.protocol.channel.v2"
    ".Member\"\373\001\n\031MemberRemovedNotification\022<\n"
    "\010agent_id\030\001 \001(\0132*.bgs.protocol.account.v"
    "1.GameAccountHandle\0226\n\nchannel_id\030\003 \001(\0132"
    "\".bgs.protocol.channel.v2.ChannelId\022\016\n\006r"
    "eason\030\004 \001(\r\022=\n\tmember_id\030\005 \003(\0132*.bgs.pro"
    "tocol.account.v1.GameAccountHandle\022\031\n\021me"
    "mber_account_id\030\006 \003(\004\"\332\001\n\036MemberStateCha"
    "ngedNotification\022<\n\010agent_id\030\001 \001(\0132*.bgs"
    ".protocol.account.v1.GameAccountHandle\0226"
    "\n\nchannel_id\030\003 \001(\0132\".bgs.protocol.channe"
    "l.v2.ChannelId\022B\n\nassignment\030\005 \003(\0132..bgs"
    ".protocol.channel.v2.MemberStateAssignme"
    "nt\"\322\001\n\035MemberRoleChangedNotification\022<\n\010"
    "agent_id\030\001 \001(\0132*.bgs.protocol.account.v1"
    ".GameAccountHandle\0226\n\nchannel_id\030\003 \001(\0132\""
    ".bgs.protocol.channel.v2.ChannelId\022;\n\nas"
    "signment\030\005 \003(\0132\'.bgs.protocol.channel.v2"
    ".RoleAssignment2\257\005\n\025ChannelServerListene"
    "r\022{\n\025OnChannelStateChanged\022\?.bgs.protoco"
    "l.channel.v2.server.ChannelStateChangedN"
    "otification\032\031.bgs.protocol.NO_RESPONSE\"\006"
    "\202\371+\002\010\001\022k\n\rOnMemberAdded\0227.bgs.protocol.c"
    "hannel.v2.server.MemberAddedNotification"
    "\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\025\022o\n\017O"
    "nMemberRemoved\0229.bgs.protocol.channel.v2"
    ".server.MemberRemovedNotification\032\031.bgs."
    "protocol.NO_RESPONSE\"\006\202\371+\002\010\026\022y\n\024OnMember"
    "StateChanged\022>.bgs.protocol.channel.v2.s"
    "erver.MemberStateChangedNotification\032\031.b"
    "gs.protocol.NO_RESPONSE\"\006\202\371+\002\010\027\022w\n\023OnMem"
    "berRoleChanged\022=.bgs.protocol.channel.v2"
    ".server.MemberRoleChangedNotification\032\031."
    "bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\030\032G\202\371+7\n5"
    "bnet.protocol.channel.v2.server.ChannelS"
    "erverListener\202\371+\0028\001\212\371+\002\010\001B\003\200\001\000", 2030);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/server/v2/channel_listener.proto", &protobuf_RegisterTypes);
  ChannelStateChangedNotification::default_instance_ = new ChannelStateChangedNotification();
  MemberAddedNotification::default_instance_ = new MemberAddedNotification();
  MemberRemovedNotification::default_instance_ = new MemberRemovedNotification();
  MemberStateChangedNotification::default_instance_ = new MemberStateChangedNotification();
  MemberRoleChangedNotification::default_instance_ = new MemberRoleChangedNotification();
  ChannelStateChangedNotification::default_instance_->InitAsDefaultInstance();
  MemberAddedNotification::default_instance_->InitAsDefaultInstance();
  MemberRemovedNotification::default_instance_->InitAsDefaultInstance();
  MemberStateChangedNotification::default_instance_->InitAsDefaultInstance();
  MemberRoleChangedNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5flistener_2eproto);
}

}
}
}
}
}
