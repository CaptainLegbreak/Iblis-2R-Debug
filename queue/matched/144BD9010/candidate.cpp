// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto, as protoc writes it in session_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/session_service.pb.h"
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
#include "bgs/low/pb/client/session_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace session {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* CreateSessionRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateSessionRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* CreateSessionResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateSessionResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* UpdateSessionRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UpdateSessionRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* DestroySessionRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  DestroySessionRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSessionStateByBenefactorRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSessionStateByBenefactorRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSessionStateByBenefactorResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSessionStateByBenefactorResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* MarkSessionsAliveRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MarkSessionsAliveRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* MarkSessionsAliveResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MarkSessionsAliveResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSessionStateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSessionStateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSessionStateResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSessionStateResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSignedSessionStateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSignedSessionStateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSignedSessionStateResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSignedSessionStateResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* RefreshSessionKeyRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RefreshSessionKeyRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* RefreshSessionKeyResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RefreshSessionKeyResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameSessionInfoRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameSessionInfoRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameSessionInfoResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameSessionInfoResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionCreatedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionCreatedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionDestroyedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionDestroyedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionUpdatedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionUpdatedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionGameTimeWarningNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionGameTimeWarningNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionQueueUpdatedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionQueueUpdatedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionQueueEndNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionQueueEndNotification_reflection_ = NULL;

}  // namespace


// 0x0000000144BD9010
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/session_service.proto");
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK(file != NULL);
  CreateSessionRequest_descriptor_ = file->message_type(0);
  static const int CreateSessionRequest_offsets_[11] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, platform_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, locale_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, client_address_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, application_version_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, user_agent_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, session_key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, options_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, requires_mark_alive_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, mac_address_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, auth_platform_),
  };
  CreateSessionRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      CreateSessionRequest_descriptor_,
      CreateSessionRequest::default_instance_,
      CreateSessionRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(CreateSessionRequest));
  CreateSessionResponse_descriptor_ = file->message_type(1);
  static const int CreateSessionResponse_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionResponse, session_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionResponse, timeout_s_),
  };
  CreateSessionResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      CreateSessionResponse_descriptor_,
      CreateSessionResponse::default_instance_,
      CreateSessionResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(CreateSessionResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(CreateSessionResponse));
  UpdateSessionRequest_descriptor_ = file->message_type(2);
  static const int UpdateSessionRequest_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UpdateSessionRequest, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UpdateSessionRequest, options_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UpdateSessionRequest, session_id_),
  };
  UpdateSessionRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      UpdateSessionRequest_descriptor_,
      UpdateSessionRequest::default_instance_,
      UpdateSessionRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UpdateSessionRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UpdateSessionRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(UpdateSessionRequest));
  DestroySessionRequest_descriptor_ = file->message_type(3);
  static const int DestroySessionRequest_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(DestroySessionRequest, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(DestroySessionRequest, session_id_),
  };
  DestroySessionRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      DestroySessionRequest_descriptor_,
      DestroySessionRequest::default_instance_,
      DestroySessionRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(DestroySessionRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(DestroySessionRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(DestroySessionRequest));
  GetSessionStateByBenefactorRequest_descriptor_ = file->message_type(4);
  static const int GetSessionStateByBenefactorRequest_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorRequest, benefactor_handle_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorRequest, include_billing_disabled_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorRequest, benefactor_uuid_),
  };
  GetSessionStateByBenefactorRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetSessionStateByBenefactorRequest_descriptor_,
      GetSessionStateByBenefactorRequest::default_instance_,
      GetSessionStateByBenefactorRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetSessionStateByBenefactorRequest));
  GetSessionStateByBenefactorResponse_descriptor_ = file->message_type(5);
  static const int GetSessionStateByBenefactorResponse_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorResponse, benefactor_handle_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorResponse, session_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorResponse, minutes_remaining_),
  };
  GetSessionStateByBenefactorResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetSessionStateByBenefactorResponse_descriptor_,
      GetSessionStateByBenefactorResponse::default_instance_,
      GetSessionStateByBenefactorResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateByBenefactorResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetSessionStateByBenefactorResponse));
  MarkSessionsAliveRequest_descriptor_ = file->message_type(6);
  static const int MarkSessionsAliveRequest_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MarkSessionsAliveRequest, session_),
  };
  MarkSessionsAliveRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      MarkSessionsAliveRequest_descriptor_,
      MarkSessionsAliveRequest::default_instance_,
      MarkSessionsAliveRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MarkSessionsAliveRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MarkSessionsAliveRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(MarkSessionsAliveRequest));
  MarkSessionsAliveResponse_descriptor_ = file->message_type(7);
  static const int MarkSessionsAliveResponse_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MarkSessionsAliveResponse, failed_session_),
  };
  MarkSessionsAliveResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      MarkSessionsAliveResponse_descriptor_,
      MarkSessionsAliveResponse::default_instance_,
      MarkSessionsAliveResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MarkSessionsAliveResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MarkSessionsAliveResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(MarkSessionsAliveResponse));
  GetSessionStateRequest_descriptor_ = file->message_type(8);
  static const int GetSessionStateRequest_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateRequest, handle_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateRequest, include_billing_disabled_),
  };
  GetSessionStateRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetSessionStateRequest_descriptor_,
      GetSessionStateRequest::default_instance_,
      GetSessionStateRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetSessionStateRequest));
  GetSessionStateResponse_descriptor_ = file->message_type(9);
  static const int GetSessionStateResponse_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateResponse, handle_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateResponse, session_),
  };
  GetSessionStateResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetSessionStateResponse_descriptor_,
      GetSessionStateResponse::default_instance_,
      GetSessionStateResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSessionStateResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetSessionStateResponse));
  GetSignedSessionStateRequest_descriptor_ = file->message_type(10);
  static const int GetSignedSessionStateRequest_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSignedSessionStateRequest, agent_id_),
  };
  GetSignedSessionStateRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetSignedSessionStateRequest_descriptor_,
      GetSignedSessionStateRequest::default_instance_,
      GetSignedSessionStateRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSignedSessionStateRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSignedSessionStateRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetSignedSessionStateRequest));
  GetSignedSessionStateResponse_descriptor_ = file->message_type(11);
  static const int GetSignedSessionStateResponse_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSignedSessionStateResponse, token_),
  };
  GetSignedSessionStateResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetSignedSessionStateResponse_descriptor_,
      GetSignedSessionStateResponse::default_instance_,
      GetSignedSessionStateResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSignedSessionStateResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetSignedSessionStateResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetSignedSessionStateResponse));
  RefreshSessionKeyRequest_descriptor_ = file->message_type(12);
  static const int RefreshSessionKeyRequest_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RefreshSessionKeyRequest, session_key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RefreshSessionKeyRequest, account_id_),
  };
  RefreshSessionKeyRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      RefreshSessionKeyRequest_descriptor_,
      RefreshSessionKeyRequest::default_instance_,
      RefreshSessionKeyRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RefreshSessionKeyRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RefreshSessionKeyRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(RefreshSessionKeyRequest));
  RefreshSessionKeyResponse_descriptor_ = file->message_type(13);
  static const int RefreshSessionKeyResponse_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RefreshSessionKeyResponse, session_key_),
  };
  RefreshSessionKeyResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      RefreshSessionKeyResponse_descriptor_,
      RefreshSessionKeyResponse::default_instance_,
      RefreshSessionKeyResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RefreshSessionKeyResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RefreshSessionKeyResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(RefreshSessionKeyResponse));
  GetGameSessionInfoRequest_descriptor_ = file->message_type(14);
  static const int GetGameSessionInfoRequest_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetGameSessionInfoRequest, handle_),
  };
  GetGameSessionInfoRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetGameSessionInfoRequest_descriptor_,
      GetGameSessionInfoRequest::default_instance_,
      GetGameSessionInfoRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetGameSessionInfoRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetGameSessionInfoRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetGameSessionInfoRequest));
  GetGameSessionInfoResponse_descriptor_ = file->message_type(15);
  static const int GetGameSessionInfoResponse_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetGameSessionInfoResponse, session_info_),
  };
  GetGameSessionInfoResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetGameSessionInfoResponse_descriptor_,
      GetGameSessionInfoResponse::default_instance_,
      GetGameSessionInfoResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetGameSessionInfoResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetGameSessionInfoResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetGameSessionInfoResponse));
  SessionCreatedNotification_descriptor_ = file->message_type(16);
  static const int SessionCreatedNotification_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionCreatedNotification, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionCreatedNotification, reason_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionCreatedNotification, session_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionCreatedNotification, session_key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionCreatedNotification, client_id_),
  };
  SessionCreatedNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionCreatedNotification_descriptor_,
      SessionCreatedNotification::default_instance_,
      SessionCreatedNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionCreatedNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionCreatedNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionCreatedNotification));
  SessionDestroyedNotification_descriptor_ = file->message_type(17);
  static const int SessionDestroyedNotification_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionDestroyedNotification, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionDestroyedNotification, reason_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionDestroyedNotification, session_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionDestroyedNotification, reason_details_),
  };
  SessionDestroyedNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionDestroyedNotification_descriptor_,
      SessionDestroyedNotification::default_instance_,
      SessionDestroyedNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionDestroyedNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionDestroyedNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionDestroyedNotification));
  SessionUpdatedNotification_descriptor_ = file->message_type(18);
  static const int SessionUpdatedNotification_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionUpdatedNotification, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionUpdatedNotification, reason_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionUpdatedNotification, session_id_),
  };
  SessionUpdatedNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionUpdatedNotification_descriptor_,
      SessionUpdatedNotification::default_instance_,
      SessionUpdatedNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionUpdatedNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionUpdatedNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionUpdatedNotification));
  SessionGameTimeWarningNotification_descriptor_ = file->message_type(19);
  static const int SessionGameTimeWarningNotification_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionGameTimeWarningNotification, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionGameTimeWarningNotification, session_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionGameTimeWarningNotification, remaining_time_duration_min_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionGameTimeWarningNotification, restriction_type_),
  };
  SessionGameTimeWarningNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionGameTimeWarningNotification_descriptor_,
      SessionGameTimeWarningNotification::default_instance_,
      SessionGameTimeWarningNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionGameTimeWarningNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionGameTimeWarningNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionGameTimeWarningNotification));
  SessionQueueUpdatedNotification_descriptor_ = file->message_type(20);
  static const int SessionQueueUpdatedNotification_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueUpdatedNotification, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueUpdatedNotification, session_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueUpdatedNotification, position_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueUpdatedNotification, avg_creation_time_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueUpdatedNotification, queued_time_ms_),
  };
  SessionQueueUpdatedNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionQueueUpdatedNotification_descriptor_,
      SessionQueueUpdatedNotification::default_instance_,
      SessionQueueUpdatedNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueUpdatedNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueUpdatedNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionQueueUpdatedNotification));
  SessionQueueEndNotification_descriptor_ = file->message_type(21);
  static const int SessionQueueEndNotification_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueEndNotification, identity_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueEndNotification, session_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueEndNotification, reason_),
  };
  SessionQueueEndNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SessionQueueEndNotification_descriptor_,
      SessionQueueEndNotification::default_instance_,
      SessionQueueEndNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueEndNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SessionQueueEndNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SessionQueueEndNotification));
}

}
}
}
}
