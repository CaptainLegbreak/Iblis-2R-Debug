// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5fservice_2eproto, as protoc writes it in friends_service.pb.cc.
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


// 0x0000000144DD3D30
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2ffriends_5fservice_2eproto() {
  delete SubscribeRequest::default_instance_;
  delete SubscribeRequest_reflection_;
  delete UnsubscribeRequest::default_instance_;
  delete UnsubscribeRequest_reflection_;
  delete GetSentInvitationsRequest::default_instance_;
  delete GetSentInvitationsRequest_reflection_;
  delete GetSentInvitationsResponse::default_instance_;
  delete GetSentInvitationsResponse_reflection_;
  delete GetReceivedInvitationsRequest::default_instance_;
  delete GetReceivedInvitationsRequest_reflection_;
  delete GetReceivedInvitationsResponse::default_instance_;
  delete GetReceivedInvitationsResponse_reflection_;
  delete GetFriendsRequest::default_instance_;
  delete GetFriendsRequest_reflection_;
  delete GetFriendsResponse::default_instance_;
  delete GetFriendsResponse_reflection_;
  delete IsFriendRequest::default_instance_;
  delete IsFriendRequest_reflection_;
  delete IsFriendResponse::default_instance_;
  delete IsFriendResponse_reflection_;
  delete ViewFriendsRequest::default_instance_;
  delete ViewFriendsRequest_reflection_;
  delete ViewFriendsResponse::default_instance_;
  delete ViewFriendsResponse_reflection_;
  delete SendInvitationRequest::default_instance_;
  delete SendInvitationRequest_reflection_;
  delete RevokeInvitationRequest::default_instance_;
  delete RevokeInvitationRequest_reflection_;
  delete RevokeAllInvitationsRequest::default_instance_;
  delete RevokeAllInvitationsRequest_reflection_;
  delete AcceptInvitationRequest::default_instance_;
  delete AcceptInvitationRequest_reflection_;
  delete IgnoreInvitationRequest::default_instance_;
  delete IgnoreInvitationRequest_reflection_;
  delete RemoveFriendRequest::default_instance_;
  delete RemoveFriendRequest_reflection_;
  delete UpdateFriendStateRequest::default_instance_;
  delete UpdateFriendStateRequest_reflection_;
}

}
}
}
}
}
