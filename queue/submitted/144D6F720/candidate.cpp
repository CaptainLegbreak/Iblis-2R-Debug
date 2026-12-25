// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto, as protoc writes it in channel_role_set.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/channel_role_set.pb.h"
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
#include "bgs/low/pb/client/channel_role_set.ltcg.h"

namespace bgs {
namespace protocol {
namespace channel {

namespace {

const ::google::protobuf::Descriptor* ChannelPrivilegeSet_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelPrivilegeSet_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelRole_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelRole_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelRoleSet_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelRoleSet_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelPrivilegeSet_descriptor_, &ChannelPrivilegeSet::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelRole_descriptor_, &ChannelRole::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelRoleSet_descriptor_, &ChannelRoleSet::default_instance());
}

}  // namespace

// 0x0000000144D6F720
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_role_set.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_role_set.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frole_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n(bgs/low/pb/client/channel_role_set.pro"
    "to\022\024bgs.protocol.channel\032\"bgs/low/pb/cli"
    "ent/role_types.proto\"\271\003\n\023ChannelPrivileg"
    "eSet\022\022\n\ncan_invite\030\001 \001(\010\022#\n\033can_invite_w"
    "ith_reservation\030\002 \001(\010\022#\n\033can_revoke_othe"
    "r_invitation\030\003 \001(\010\022!\n\031can_revoke_own_inv"
    "itation\030\004 \001(\010\022\020\n\010can_kick\030\005 \001(\010\022\024\n\014can_d"
    "issolve\030\006 \001(\010\022\027\n\017can_set_privacy\030\007 \001(\010\022\030"
    "\n\020can_send_message\030\010 \001(\010\022\033\n\023can_receive_"
    "message\030\t \001(\010\022\031\n\021can_set_attribute\030\n \001(\010"
    "\022&\n\036can_set_other_member_attribute\030\013 \001(\010"
    "\022$\n\034can_set_own_member_attribute\030\014 \001(\010\022\026"
    "\n\016can_enter_game\030\r \001(\010\022\023\n\013can_suggest\030\016 "
    "\001(\010\022\023\n\013can_approve\030\017 \001(\010\"\177\n\013ChannelRole\022"
    "\n\n\002id\030\001 \001(\r\022&\n\005state\030\002 \001(\0132\027.bgs.protoco"
    "l.RoleState\022<\n\tprivilege\030\003 \001(\0132).bgs.pro"
    "tocol.channel.ChannelPrivilegeSet\"i\n\016Cha"
    "nnelRoleSet\022/\n\004role\030\001 \003(\0132!.bgs.protocol"
    ".channel.ChannelRole\022\030\n\014default_role\030\002 \003"
    "(\rB\002\020\001\022\014\n\004name\030\003 \001(\t", 780);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/channel_role_set.proto", &protobuf_RegisterTypes);
  ChannelPrivilegeSet::default_instance_ = new ChannelPrivilegeSet();
  ChannelRole::default_instance_ = new ChannelRole();
  ChannelRoleSet::default_instance_ = new ChannelRoleSet();
  ChannelPrivilegeSet::default_instance_->InitAsDefaultInstance();
  ChannelRole::default_instance_->InitAsDefaultInstance();
  ChannelRoleSet::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto);
}

}
}
}
