// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto, as protoc writes it in friends_types.pb.cc.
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


// 0x0000000144C61970
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5ftypes_2eproto() {
  delete SendInvitationTarget::default_instance_;
  delete SendInvitationTarget_default_oneof_instance_;
  delete SendInvitationTarget_reflection_;
  delete SendInvitationOptions::default_instance_;
  delete SendInvitationOptions_reflection_;
  delete AcceptInvitationOptions::default_instance_;
  delete AcceptInvitationOptions_reflection_;
  delete GetFriendsOptions::default_instance_;
  delete GetFriendsOptions_reflection_;
  delete UserDescription::default_instance_;
  delete UserDescription_reflection_;
  delete ReceivedInvitation::default_instance_;
  delete ReceivedInvitation_reflection_;
  delete SentInvitation::default_instance_;
  delete SentInvitation_reflection_;
  delete RemovedInvitationAssignment::default_instance_;
  delete RemovedInvitationAssignment_reflection_;
  delete RemovedFriendAssignment::default_instance_;
  delete RemovedFriendAssignment_reflection_;
  delete UpdateFriendStateOptions::default_instance_;
  delete UpdateFriendStateOptions_reflection_;
  delete Friend::default_instance_;
  delete Friend_reflection_;
  delete FriendStateAssignment::default_instance_;
  delete FriendStateAssignment_reflection_;
  delete FriendOfFriend::default_instance_;
  delete FriendOfFriend_reflection_;
}

}
}
}
}
}
