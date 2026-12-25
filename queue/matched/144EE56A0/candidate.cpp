// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5ftypes_2eproto, as protoc writes it in channel_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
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
#include "bgs/low/pb/client/api/server/v2/channel_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {

namespace {

const ::google::protobuf::Descriptor* CreateChannelServerOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateChannelServerOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelStateOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelStateOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelStateAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelStateAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* UpdateMemberStateOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UpdateMemberStateOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* MemberStateAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MemberStateAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* ActiveChannelDescription_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ActiveChannelDescription_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CreateChannelServerOptions_descriptor_, &CreateChannelServerOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelStateOptions_descriptor_, &ChannelStateOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelStateAssignment_descriptor_, &ChannelStateAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UpdateMemberStateOptions_descriptor_, &UpdateMemberStateOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MemberStateAssignment_descriptor_, &MemberStateAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ActiveChannelDescription_descriptor_, &ActiveChannelDescription::default_instance());
}

}  // namespace

// 0x0000000144EE56A0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto();
  ::bgs::protocol::channel::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5fenum_2eproto();
  ::bgs::protocol::channel::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fchannel_5ftypes_2eproto();
  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n3bgs/low/pb/client/api/server/v2/channe"
    "l_types.proto\022\027bgs.protocol.channel.v2\0325"
    "bgs/low/pb/client/api/client/v2/attribut"
    "e_types.proto\0322bgs/low/pb/client/api/cli"
    "ent/v2/channel_enum.proto\0323bgs/low/pb/cl"
    "ient/api/client/v2/channel_types.proto\032%"
    "bgs/low/pb/client/account_types.proto\032!b"
    "gs/low/pb/client/rpc_types.proto\"\246\002\n\032Cre"
    "ateChannelServerOptions\0228\n\004type\030\001 \001(\0132*."
    "bgs.protocol.channel.v2.UniqueChannelTyp"
    "e\022\014\n\004name\030\002 \001(\t\022<\n\rprivacy_level\030\003 \001(\0162%"
    ".bgs.protocol.channel.v2.PrivacyLevel\022-\n"
    "\tattribute\030\004 \003(\0132\032.bgs.protocol.v2.Attri"
    "bute\022<\n\006member\030\005 \003(\0132,.bgs.protocol.chan"
    "nel.v2.CreateMemberOptions\022\025\n\rcollection"
    "_id\030\006 \001(\t\"\202\001\n\023ChannelStateOptions\022-\n\tatt"
    "ribute\030\001 \003(\0132\032.bgs.protocol.v2.Attribute"
    "\022<\n\rprivacy_level\030\002 \001(\0162%.bgs.protocol.c"
    "hannel.v2.PrivacyLevel\"\223\001\n\026ChannelStateA"
    "ssignment\022\014\n\004name\030\001 \001(\t\022-\n\tattribute\030\002 \003"
    "(\0132\032.bgs.protocol.v2.Attribute\022<\n\rprivac"
    "y_level\030\003 \001(\0162%.bgs.protocol.channel.v2."
    "PrivacyLevel\"\210\001\n\030UpdateMemberStateOption"
    "s\022=\n\tmember_id\030\001 \001(\0132*.bgs.protocol.acco"
    "unt.v1.GameAccountHandle\022-\n\tattribute\030\002 "
    "\003(\0132\032.bgs.protocol.v2.Attribute\"\205\001\n\025Memb"
    "erStateAssignment\022=\n\tmember_id\030\001 \001(\0132*.b"
    "gs.protocol.account.v1.GameAccountHandle"
    "\022-\n\tattribute\030\002 \003(\0132\032.bgs.protocol.v2.At"
    "tribute\"\214\001\n\030ActiveChannelDescription\0228\n\004"
    "type\030\001 \001(\0132*.bgs.protocol.channel.v2.Uni"
    "queChannelType\0226\n\nchannel_id\030\002 \001(\0132\".bgs"
    ".protocol.channel.v2.ChannelIdP\000P\001P\002P\003", 1318);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/server/v2/channel_types.proto", &protobuf_RegisterTypes);
  CreateChannelServerOptions::default_instance_ = new CreateChannelServerOptions();
  ChannelStateOptions::default_instance_ = new ChannelStateOptions();
  ChannelStateAssignment::default_instance_ = new ChannelStateAssignment();
  UpdateMemberStateOptions::default_instance_ = new UpdateMemberStateOptions();
  MemberStateAssignment::default_instance_ = new MemberStateAssignment();
  ActiveChannelDescription::default_instance_ = new ActiveChannelDescription();
  CreateChannelServerOptions::default_instance_->InitAsDefaultInstance();
  ChannelStateOptions::default_instance_->InitAsDefaultInstance();
  ChannelStateAssignment::default_instance_->InitAsDefaultInstance();
  UpdateMemberStateOptions::default_instance_->InitAsDefaultInstance();
  MemberStateAssignment::default_instance_->InitAsDefaultInstance();
  ActiveChannelDescription::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fserver_2fv2_2fchannel_5ftypes_2eproto);
}

}
}
}
}
