// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto, as protoc writes it in channel_role_set.pb.cc.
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


// 0x0000000144D6F980
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fchannel_5frole_5fset_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/channel_role_set.proto");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_role_set.pb.cc"
  GOOGLE_CHECK(file != NULL);
  ChannelPrivilegeSet_descriptor_ = file->message_type(0);
  static const int ChannelPrivilegeSet_offsets_[15] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_invite_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_invite_with_reservation_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_revoke_other_invitation_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_revoke_own_invitation_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_kick_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_dissolve_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_set_privacy_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_send_message_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_receive_message_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_set_attribute_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_set_other_member_attribute_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_set_own_member_attribute_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_enter_game_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_suggest_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, can_approve_),
  };
  ChannelPrivilegeSet_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ChannelPrivilegeSet_descriptor_,
      ChannelPrivilegeSet::default_instance_,
      ChannelPrivilegeSet_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelPrivilegeSet, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ChannelPrivilegeSet));
  ChannelRole_descriptor_ = file->message_type(1);
  static const int ChannelRole_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRole, id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRole, state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRole, privilege_),
  };
  ChannelRole_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ChannelRole_descriptor_,
      ChannelRole::default_instance_,
      ChannelRole_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRole, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRole, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ChannelRole));
  ChannelRoleSet_descriptor_ = file->message_type(2);
  static const int ChannelRoleSet_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRoleSet, role_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRoleSet, default_role_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRoleSet, name_),
  };
  ChannelRoleSet_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ChannelRoleSet_descriptor_,
      ChannelRoleSet::default_instance_,
      ChannelRoleSet_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRoleSet, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ChannelRoleSet, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ChannelRoleSet));
}

}
}
}
