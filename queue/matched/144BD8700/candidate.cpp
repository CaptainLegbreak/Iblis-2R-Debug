// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto, as protoc writes it in session_service.pb.cc.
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


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CreateSessionRequest_descriptor_, &CreateSessionRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CreateSessionResponse_descriptor_, &CreateSessionResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UpdateSessionRequest_descriptor_, &UpdateSessionRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    DestroySessionRequest_descriptor_, &DestroySessionRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSessionStateByBenefactorRequest_descriptor_, &GetSessionStateByBenefactorRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSessionStateByBenefactorResponse_descriptor_, &GetSessionStateByBenefactorResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MarkSessionsAliveRequest_descriptor_, &MarkSessionsAliveRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MarkSessionsAliveResponse_descriptor_, &MarkSessionsAliveResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSessionStateRequest_descriptor_, &GetSessionStateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSessionStateResponse_descriptor_, &GetSessionStateResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSignedSessionStateRequest_descriptor_, &GetSignedSessionStateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSignedSessionStateResponse_descriptor_, &GetSignedSessionStateResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RefreshSessionKeyRequest_descriptor_, &RefreshSessionKeyRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RefreshSessionKeyResponse_descriptor_, &RefreshSessionKeyResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameSessionInfoRequest_descriptor_, &GetGameSessionInfoRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameSessionInfoResponse_descriptor_, &GetGameSessionInfoResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionCreatedNotification_descriptor_, &SessionCreatedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionDestroyedNotification_descriptor_, &SessionDestroyedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionUpdatedNotification_descriptor_, &SessionUpdatedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionGameTimeWarningNotification_descriptor_, &SessionGameTimeWarningNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionQueueUpdatedNotification_descriptor_, &SessionQueueUpdatedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionQueueEndNotification_descriptor_, &SessionQueueEndNotification::default_instance());
}

}  // namespace

// 0x0000000144BD8700
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 589 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::session::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsession_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\'bgs/low/pb/client/session_service.prot"
    "o\022\027bgs.protocol.session.v1\032%bgs/low/pb/c"
    "lient/account_types.proto\032!bgs/low/pb/cl"
    "ient/rpc_types.proto\032%bgs/low/pb/client/"
    "session_types.proto\"\335\002\n\024CreateSessionReq"
    "uest\0223\n\010identity\030\001 \001(\0132!.bgs.protocol.ac"
    "count.v1.Identity\022\020\n\010platform\030\002 \001(\007\022\016\n\006l"
    "ocale\030\003 \001(\007\022\026\n\016client_address\030\004 \001(\t\022\033\n\023a"
    "pplication_version\030\005 \001(\005\022\022\n\nuser_agent\030\006"
    " \001(\t\022\023\n\013session_key\030\007 \001(\014\0228\n\007options\030\010 \001"
    "(\0132\'.bgs.protocol.session.v1.SessionOpti"
    "ons\022\"\n\023requires_mark_alive\030\t \001(\010:\005false\022"
    "\023\n\013mac_address\030\n \001(\t\022\025\n\rauth_platform\030\013 "
    "\001(\t:\006\202\371+\002\010\001\">\n\025CreateSessionResponse\022\022\n\n"
    "session_id\030\001 \001(\t\022\021\n\ttimeout_s\030\002 \001(\r\"\241\001\n\024"
    "UpdateSessionRequest\0223\n\010identity\030\001 \001(\0132!"
    ".bgs.protocol.account.v1.Identity\0228\n\007opt"
    "ions\030\002 \001(\0132\'.bgs.protocol.session.v1.Ses"
    "sionOptions\022\022\n\nsession_id\030\003 \001(\t:\006\202\371+\002\010\001\""
    "h\n\025DestroySessionRequest\0223\n\010identity\030\001 \001"
    "(\0132!.bgs.protocol.account.v1.Identity\022\022\n"
    "\nsession_id\030\002 \001(\t:\006\202\371+\002\010\001\"\261\001\n\"GetSession"
    "StateByBenefactorRequest\022I\n\021benefactor_h"
    "andle\030\001 \001(\0132*.bgs.protocol.account.v1.Ga"
    "meAccountHandleB\002\030\001\022\'\n\030include_billing_d"
    "isabled\030\002 \001(\010:\005false\022\027\n\017benefactor_uuid\030"
    "\003 \001(\t\"\303\001\n#GetSessionStateByBenefactorRes"
    "ponse\022I\n\021benefactor_handle\030\001 \001(\0132*.bgs.p"
    "rotocol.account.v1.GameAccountHandleB\002\030\001"
    "\0226\n\007session\030\002 \003(\0132%.bgs.protocol.session"
    ".v1.SessionState\022\031\n\021minutes_remaining\030\003 "
    "\001(\r\"W\n\030MarkSessionsAliveRequest\022;\n\007sessi"
    "on\030\001 \003(\0132*.bgs.protocol.session.v1.Sessi"
    "onIdentifier\"_\n\031MarkSessionsAliveRespons"
    "e\022B\n\016failed_session\030\001 \003(\0132*.bgs.protocol"
    ".session.v1.SessionIdentifier\"\205\001\n\026GetSes"
    "sionStateRequest\022:\n\006handle\030\001 \001(\0132*.bgs.p"
    "rotocol.account.v1.GameAccountHandle\022\'\n\030"
    "include_billing_disabled\030\002 \001(\010:\005false:\006\202"
    "\371+\002\010\001\"\221\001\n\027GetSessionStateResponse\022>\n\006han"
    "dle\030\001 \001(\0132*.bgs.protocol.account.v1.Game"
    "AccountHandleB\002\030\001\0226\n\007session\030\002 \001(\0132%.bgs"
    ".protocol.session.v1.SessionState\"d\n\034Get"
    "SignedSessionStateRequest\022<\n\010agent_id\030\001 "
    "\001(\0132*.bgs.protocol.account.v1.GameAccoun"
    "tHandle:\006\202\371+\002\010\001\".\n\035GetSignedSessionState"
    "Response\022\r\n\005token\030\001 \001(\t\"K\n\030RefreshSessio"
    "nKeyRequest\022\033\n\013session_key\030\001 \001(\014B\006\202\371+\002\020\001"
    "\022\022\n\naccount_id\030\002 \001(\004\"0\n\031RefreshSessionKe"
    "yResponse\022\023\n\013session_key\030\001 \001(\014\"_\n\031GetGam"
    "eSessionInfoRequest\022:\n\006handle\030\001 \001(\0132*.bg"
    "s.protocol.account.v1.GameAccountHandle:"
    "\006\202\371+\002\010\001\"\\\n\032GetGameSessionInfoResponse\022>\n"
    "\014session_info\030\001 \001(\0132(.bgs.protocol.sessi"
    "on.v1.GameSessionInfo\"\235\001\n\032SessionCreated"
    "Notification\0223\n\010identity\030\001 \001(\0132!.bgs.pro"
    "tocol.account.v1.Identity\022\016\n\006reason\030\002 \001("
    "\r\022\022\n\nsession_id\030\003 \001(\t\022\023\n\013session_key\030\004 \001"
    "(\014\022\021\n\tclient_id\030\005 \001(\t\"\266\001\n\034SessionDestroy"
    "edNotification\0223\n\010identity\030\001 \001(\0132!.bgs.p"
    "rotocol.account.v1.Identity\022\016\n\006reason\030\002 "
    "\001(\r\022\022\n\nsession_id\030\003 \001(\t\022=\n\016reason_detail"
    "s\030\004 \001(\rB%\202\371+!*\037SessionDestructionReasonD"
    "etails\"u\n\032SessionUpdatedNotification\0223\n\010"
    "identity\030\001 \001(\0132!.bgs.protocol.account.v1"
    ".Identity\022\016\n\006reason\030\002 \001(\r\022\022\n\nsession_id\030"
    "\003 \001(\t\"\312\001\n\"SessionGameTimeWarningNotifica"
    "tion\0223\n\010identity\030\001 \001(\0132!.bgs.protocol.ac"
    "count.v1.Identity\022\022\n\nsession_id\030\002 \001(\t\022#\n"
    "\033remaining_time_duration_min\030\003 \001(\r\0226\n\020re"
    "striction_type\030\004 \001(\rB\034\202\371+\030*\026SessionRestr"
    "ictionType\"\262\001\n\037SessionQueueUpdatedNotifi"
    "cation\0223\n\010identity\030\001 \001(\0132!.bgs.protocol."
    "account.v1.Identity\022\022\n\nsession_id\030\002 \001(\t\022"
    "\020\n\010position\030\003 \001(\r\022\034\n\024avg_creation_time_m"
    "s\030\004 \001(\004\022\026\n\016queued_time_ms\030\005 \001(\004\"v\n\033Sessi"
    "onQueueEndNotification\0223\n\010identity\030\001 \001(\013"
    "2!.bgs.protocol.account.v1.Identity\022\022\n\ns"
    "ession_id\030\002 \001(\t\022\016\n\006reason\030\003 \001(\r2\362\005\n\017Sess"
    "ionListener\022j\n\020OnSessionCreated\0223.bgs.pr"
    "otocol.session.v1.SessionCreatedNotifica"
    "tion\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\001\022"
    "n\n\022OnSessionDestroyed\0225.bgs.protocol.ses"
    "sion.v1.SessionDestroyedNotification\032\031.b"
    "gs.protocol.NO_RESPONSE\"\006\202\371+\002\010\002\022j\n\020OnSes"
    "sionUpdated\0223.bgs.protocol.session.v1.Se"
    "ssionUpdatedNotification\032\031.bgs.protocol."
    "NO_RESPONSE\"\006\202\371+\002\010\003\022z\n\030OnSessionGameTime"
    "Warning\022;.bgs.protocol.session.v1.Sessio"
    "nGameTimeWarningNotification\032\031.bgs.proto"
    "col.NO_RESPONSE\"\006\202\371+\002\010\004\022t\n\025OnSessionQueu"
    "eUpdated\0228.bgs.protocol.session.v1.Sessi"
    "onQueueUpdatedNotification\032\031.bgs.protoco"
    "l.NO_RESPONSE\"\006\202\371+\002\010\005\022l\n\021OnSessionQueueE"
    "nd\0224.bgs.protocol.session.v1.SessionQueu"
    "eEndNotification\032\031.bgs.protocol.NO_RESPO"
    "NSE\"\006\202\371+\002\010\006\0327\202\371+\'\n%bnet.protocol.session"
    ".SessionListener\202\371+\0028\001\212\371+\002\010\0012\227\014\n\016Session"
    "Service\022v\n\rCreateSession\022-.bgs.protocol."
    "session.v1.CreateSessionRequest\032..bgs.pr"
    "otocol.session.v1.CreateSessionResponse\""
    "\006\202\371+\002\010\001\022^\n\016DestroySession\022..bgs.protocol"
    ".session.v1.DestroySessionRequest\032\024.bgs."
    "protocol.NoData\"\006\202\371+\002\010\002\022\\\n\rUpdateSession"
    "\022-.bgs.protocol.session.v1.UpdateSession"
    "Request\032\024.bgs.protocol.NoData\"\006\202\371+\002\010\005\022\246\001"
    "\n\033GetSessionStateByBenefactor\022;.bgs.prot"
    "ocol.session.v1.GetSessionStateByBenefac"
    "torRequest\032<.bgs.protocol.session.v1.Get"
    "SessionStateByBenefactorResponse\"\014\202\371+\002\010\007"
    "\202\371+\0020\001\022\202\001\n\021MarkSessionsAlive\0221.bgs.proto"
    "col.session.v1.MarkSessionsAliveRequest\032"
    "2.bgs.protocol.session.v1.MarkSessionsAl"
    "iveResponse\"\006\202\371+\002\010\010\022\353\001\n\017GetSessionState\022"
    "/.bgs.protocol.session.v1.GetSessionStat"
    "eRequest\0320.bgs.protocol.session.v1.GetSe"
    "ssionStateResponse\"u\202\371+\002\010\t\202\371+\0020\001\202\371+1*/bg"
    "s.protocol.arcane.session.SessionIdForwa"
    "rdKey\202\371+0b.bnet/arcane/service/session_f"
    "orward_keys.proto\022\367\001\n\025GetSignedSessionSt"
    "ate\0225.bgs.protocol.session.v1.GetSignedS"
    "essionStateRequest\0326.bgs.protocol.sessio"
    "n.v1.GetSignedSessionStateResponse\"o\202\371+\002"
    "\010\n\202\371+1*/bgs.protocol.arcane.session.Sess"
    "ionIdForwardKey\202\371+0b.bnet/arcane/service"
    "/session_forward_keys.proto\022\202\001\n\021RefreshS"
    "essionKey\0221.bgs.protocol.session.v1.Refr"
    "eshSessionKeyRequest\0322.bgs.protocol.sess"
    "ion.v1.RefreshSessionKeyResponse\"\006\202\371+\002\010\013"
    "\022\364\001\n\022GetGameSessionInfo\0222.bgs.protocol.s"
    "ession.v1.GetGameSessionInfoRequest\0323.bg"
    "s.protocol.session.v1.GetGameSessionInfo"
    "Response\"u\202\371+\002\010\014\202\371+\0020\001\202\371+1*/bgs.protocol"
    ".arcane.session.SessionIdForwardKey\202\371+0b"
    ".bnet/arcane/service/session_forward_key"
    "s.proto\032=\202\371+&\n$bnet.protocol.session.Ses"
    "sionService\212\371+\002\020\001\202\371+\t*\007sessionB\003\200\001\000", 5475);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/session_service.proto", &protobuf_RegisterTypes);
  CreateSessionRequest::default_instance_ = new CreateSessionRequest();
  CreateSessionResponse::default_instance_ = new CreateSessionResponse();
  UpdateSessionRequest::default_instance_ = new UpdateSessionRequest();
  DestroySessionRequest::default_instance_ = new DestroySessionRequest();
  GetSessionStateByBenefactorRequest::default_instance_ = new GetSessionStateByBenefactorRequest();
  GetSessionStateByBenefactorResponse::default_instance_ = new GetSessionStateByBenefactorResponse();
  MarkSessionsAliveRequest::default_instance_ = new MarkSessionsAliveRequest();
  MarkSessionsAliveResponse::default_instance_ = new MarkSessionsAliveResponse();
  GetSessionStateRequest::default_instance_ = new GetSessionStateRequest();
  GetSessionStateResponse::default_instance_ = new GetSessionStateResponse();
  GetSignedSessionStateRequest::default_instance_ = new GetSignedSessionStateRequest();
  GetSignedSessionStateResponse::default_instance_ = new GetSignedSessionStateResponse();
  RefreshSessionKeyRequest::default_instance_ = new RefreshSessionKeyRequest();
  RefreshSessionKeyResponse::default_instance_ = new RefreshSessionKeyResponse();
  GetGameSessionInfoRequest::default_instance_ = new GetGameSessionInfoRequest();
  GetGameSessionInfoResponse::default_instance_ = new GetGameSessionInfoResponse();
  SessionCreatedNotification::default_instance_ = new SessionCreatedNotification();
  SessionDestroyedNotification::default_instance_ = new SessionDestroyedNotification();
  SessionUpdatedNotification::default_instance_ = new SessionUpdatedNotification();
  SessionGameTimeWarningNotification::default_instance_ = new SessionGameTimeWarningNotification();
  SessionQueueUpdatedNotification::default_instance_ = new SessionQueueUpdatedNotification();
  SessionQueueEndNotification::default_instance_ = new SessionQueueEndNotification();
  CreateSessionRequest::default_instance_->InitAsDefaultInstance();
  CreateSessionResponse::default_instance_->InitAsDefaultInstance();
  UpdateSessionRequest::default_instance_->InitAsDefaultInstance();
  DestroySessionRequest::default_instance_->InitAsDefaultInstance();
  GetSessionStateByBenefactorRequest::default_instance_->InitAsDefaultInstance();
  GetSessionStateByBenefactorResponse::default_instance_->InitAsDefaultInstance();
  MarkSessionsAliveRequest::default_instance_->InitAsDefaultInstance();
  MarkSessionsAliveResponse::default_instance_->InitAsDefaultInstance();
  GetSessionStateRequest::default_instance_->InitAsDefaultInstance();
  GetSessionStateResponse::default_instance_->InitAsDefaultInstance();
  GetSignedSessionStateRequest::default_instance_->InitAsDefaultInstance();
  GetSignedSessionStateResponse::default_instance_->InitAsDefaultInstance();
  RefreshSessionKeyRequest::default_instance_->InitAsDefaultInstance();
  RefreshSessionKeyResponse::default_instance_->InitAsDefaultInstance();
  GetGameSessionInfoRequest::default_instance_->InitAsDefaultInstance();
  GetGameSessionInfoResponse::default_instance_->InitAsDefaultInstance();
  SessionCreatedNotification::default_instance_->InitAsDefaultInstance();
  SessionDestroyedNotification::default_instance_->InitAsDefaultInstance();
  SessionUpdatedNotification::default_instance_->InitAsDefaultInstance();
  SessionGameTimeWarningNotification::default_instance_->InitAsDefaultInstance();
  SessionQueueUpdatedNotification::default_instance_->InitAsDefaultInstance();
  SessionQueueEndNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fsession_5fservice_2eproto);
}

}
}
}
}
