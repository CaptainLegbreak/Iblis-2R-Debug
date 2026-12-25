// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto, as protoc writes it in session_service.pb.cc.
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


// 0x0000000144BDA770
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto() {
  delete CreateSessionRequest::default_instance_;
  delete CreateSessionRequest_reflection_;
  delete CreateSessionResponse::default_instance_;
  delete CreateSessionResponse_reflection_;
  delete UpdateSessionRequest::default_instance_;
  delete UpdateSessionRequest_reflection_;
  delete DestroySessionRequest::default_instance_;
  delete DestroySessionRequest_reflection_;
  delete GetSessionStateByBenefactorRequest::default_instance_;
  delete GetSessionStateByBenefactorRequest_reflection_;
  delete GetSessionStateByBenefactorResponse::default_instance_;
  delete GetSessionStateByBenefactorResponse_reflection_;
  delete MarkSessionsAliveRequest::default_instance_;
  delete MarkSessionsAliveRequest_reflection_;
  delete MarkSessionsAliveResponse::default_instance_;
  delete MarkSessionsAliveResponse_reflection_;
  delete GetSessionStateRequest::default_instance_;
  delete GetSessionStateRequest_reflection_;
  delete GetSessionStateResponse::default_instance_;
  delete GetSessionStateResponse_reflection_;
  delete GetSignedSessionStateRequest::default_instance_;
  delete GetSignedSessionStateRequest_reflection_;
  delete GetSignedSessionStateResponse::default_instance_;
  delete GetSignedSessionStateResponse_reflection_;
  delete RefreshSessionKeyRequest::default_instance_;
  delete RefreshSessionKeyRequest_reflection_;
  delete RefreshSessionKeyResponse::default_instance_;
  delete RefreshSessionKeyResponse_reflection_;
  delete GetGameSessionInfoRequest::default_instance_;
  delete GetGameSessionInfoRequest_reflection_;
  delete GetGameSessionInfoResponse::default_instance_;
  delete GetGameSessionInfoResponse_reflection_;
  delete SessionCreatedNotification::default_instance_;
  delete SessionCreatedNotification_reflection_;
  delete SessionDestroyedNotification::default_instance_;
  delete SessionDestroyedNotification_reflection_;
  delete SessionUpdatedNotification::default_instance_;
  delete SessionUpdatedNotification_reflection_;
  delete SessionGameTimeWarningNotification::default_instance_;
  delete SessionGameTimeWarningNotification_reflection_;
  delete SessionQueueUpdatedNotification::default_instance_;
  delete SessionQueueUpdatedNotification_reflection_;
  delete SessionQueueEndNotification::default_instance_;
  delete SessionQueueEndNotification_reflection_;
}

}
}
}
}
