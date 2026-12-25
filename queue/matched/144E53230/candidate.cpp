// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto, as protoc writes it in session_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/session_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace session {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* CreateOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CreateOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* StateOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  StateOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* RestoreOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RestoreOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionId_reflection_ = NULL;
const ::google::protobuf::Descriptor* BillingState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BillingState_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionConstraint_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionConstraint_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionState_reflection_ = NULL;
const ::google::protobuf::Descriptor* BenefactorId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BenefactorId_reflection_ = NULL;
struct BenefactorIdOneofInstance {
  const ::google::protobuf::string* uuid_;
  ::google::protobuf::uint32 external_id_;
}* BenefactorId_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* BenefactorState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BenefactorState_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionVariables_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionVariables_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionKey_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionKey_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionRestrictionType_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionDestructionStatusDetails_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CreateOptions_descriptor_, &CreateOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    StateOptions_descriptor_, &StateOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RestoreOptions_descriptor_, &RestoreOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionId_descriptor_, &SessionId::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BillingState_descriptor_, &BillingState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionConstraint_descriptor_, &SessionConstraint::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionState_descriptor_, &SessionState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BenefactorId_descriptor_, &BenefactorId::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BenefactorState_descriptor_, &BenefactorState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionVariables_descriptor_, &SessionVariables::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionKey_descriptor_, &SessionKey::default_instance());
}

}  // namespace

// 0x0000000144E53230
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 348 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\session_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::account::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5faccount_5fhandle_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n3bgs/low/pb/client/api/client/v2/sessio"
    "n_types.proto\022\036bgs.protocol.session.v2.c"
    "lient\0329bgs/low/pb/client/api/client/v2/g"
    "ame_account_handle.proto\032!bgs/low/pb/cli"
    "ent/rpc_types.proto\"$\n\rCreateOptions\022\023\n\013"
    "mac_address\030\001 \001(\t\"1\n\014StateOptions\022\017\n\007bil"
    "ling\030\001 \001(\010\022\020\n\010presence\030\002 \001(\010\"\247\001\n\016Restore"
    "Options\022\026\n\016client_address\030\001 \001(\t\022\023\n\013mac_a"
    "ddress\030\002 \001(\t\022\020\n\010platform\030\003 \001(\t\022\016\n\006locale"
    "\030\004 \001(\t\022\033\n\023application_version\030\005 \001(\005\022\022\n\nu"
    "ser_agent\030\006 \001(\t\022\025\n\rauth_platform\030\007 \001(\t\"\216"
    "\001\n\tSessionId\022\032\n\naccount_id\030\001 \001(\004B\006\202\371+\002\020\001"
    "\022@\n\014game_account\030\002 \001(\0132*.bgs.protocol.ac"
    "count.v2.GameAccountHandle\022\023\n\013instance_i"
    "d\030\003 \001(\t\022\016\n\006region\030\004 \001(\r\"\366\001\n\014BillingState"
    "\022C\n\nbenefactor\030\001 \001(\0132/.bgs.protocol.sess"
    "ion.v2.client.BenefactorState\022\027\n\017billing"
    "_enabled\030\002 \001(\010\022\024\n\014free_session\030\003 \001(\010\022\037\n\027"
    "using_life_time_license\030\004 \001(\010\022\032\n\022using_s"
    "ubscription\030\005 \001(\010\022\035\n\025consumption_game_ti"
    "me\030\006 \001(\r\022\026\n\016expire_time_ms\030\007 \001(\004\"S\n\021Sess"
    "ionConstraint\022 \n\030parental_controls_activ"
    "e\030\001 \001(\010\022\034\n\024next_pc_kick_time_ms\030\002 \001(\004\"\353\001"
    "\n\014SessionState\022=\n\nsession_id\030\001 \001(\0132).bgs"
    ".protocol.session.v2.client.SessionId\022\026\n"
    "\016create_time_ms\030\002 \001(\004\022=\n\007billing\030\003 \001(\0132,"
    ".bgs.protocol.session.v2.client.BillingS"
    "tate\022E\n\nconstraint\030\004 \001(\01321.bgs.protocol."
    "session.v2.client.SessionConstraint\"E\n\014B"
    "enefactorId\022\016\n\004uuid\030\001 \001(\tH\000\022\025\n\013external_"
    "id\030\002 \001(\rH\000:\006\202\371+\002\010\001B\006\n\004type\"\230\001\n\017Benefacto"
    "rState\022C\n\rbenefactor_id\030\001 \001(\0132,.bgs.prot"
    "ocol.session.v2.client.BenefactorId\022\033\n\023r"
    "egistered_location\030\002 \001(\010\022\021\n\tactivated\030\003 "
    "\001(\010\022\020\n\010igr_paid\030\004 \001(\010\"|\n\020SessionVariable"
    "s\022\032\n\022creation_timeout_s\030\001 \001(\r\022)\n!recomme"
    "nded_mark_alive_interval_s\030\002 \001(\r\022!\n\031max_"
    "mark_alive_interval_s\030\003 \001(\r\"=\n\nSessionKe"
    "y\022\031\n\003key\030\001 \001(\014B\014\212\371+\010B\006\n\004\010\001\020@\022\024\n\014expirati"
    "on_s\030\002 \001(\004*\305\001\n\026SessionRestrictionType\022(\n"
    "$SESSION_RESTRICTION_TYPE_UNSPECIFIED\020\000\022"
    "-\n)SESSION_RESTRICTION_TYPE_PARENTAL_CON"
    "TROL\020\001\022/\n+SESSION_RESTRICTION_TYPE_GOVER"
    "NMENT_CONTROL\020\002\022!\n\035SESSION_RESTRICTION_T"
    "YPE_CAIS\020\003*\315\002\n\037SessionDestructionStatusD"
    "etails\022\021\n\rACCOUNT_MUTED\020\001\022\026\n\022BATTLE_TAG_"
    "CHANGED\020\002\022\027\n\023BNET_ACCOUNT_BANNED\020\003\022\035\n\031BN"
    "ET_ACCOUNT_FLAG_CHANGED\020\004\022\023\n\017COUNTRY_CHA"
    "NGED\020\005\022\024\n\020CURRENCY_CHANGED\020\006\022\031\n\025GAME_ACC"
    "OUNT_UNLINKED\020\007\022\030\n\024LEGAL_REGION_CHANGED\020"
    "\010\022\030\n\024LEGAL_LOCALE_CHANGED\020\t\022\023\n\017LICENSE_C"
    "HANGED\020\n\022\020\n\014NAME_CHANGED\020\013\022\022\n\016OPT_IN_CHA"
    "NGED\020\014\022\022\n\016REGION_CHANGED\020\rB\003\200\001\000", 2111);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/session_types.proto", &protobuf_RegisterTypes);
  CreateOptions::default_instance_ = new CreateOptions();
  StateOptions::default_instance_ = new StateOptions();
  RestoreOptions::default_instance_ = new RestoreOptions();
  SessionId::default_instance_ = new SessionId();
  BillingState::default_instance_ = new BillingState();
  SessionConstraint::default_instance_ = new SessionConstraint();
  SessionState::default_instance_ = new SessionState();
  BenefactorId::default_instance_ = new BenefactorId();
  BenefactorId_default_oneof_instance_ = new BenefactorIdOneofInstance();
  BenefactorState::default_instance_ = new BenefactorState();
  SessionVariables::default_instance_ = new SessionVariables();
  SessionKey::default_instance_ = new SessionKey();
  CreateOptions::default_instance_->InitAsDefaultInstance();
  StateOptions::default_instance_->InitAsDefaultInstance();
  RestoreOptions::default_instance_->InitAsDefaultInstance();
  SessionId::default_instance_->InitAsDefaultInstance();
  BillingState::default_instance_->InitAsDefaultInstance();
  SessionConstraint::default_instance_->InitAsDefaultInstance();
  SessionState::default_instance_->InitAsDefaultInstance();
  BenefactorId::default_instance_->InitAsDefaultInstance();
  BenefactorState::default_instance_->InitAsDefaultInstance();
  SessionVariables::default_instance_->InitAsDefaultInstance();
  SessionKey::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fsession_5ftypes_2eproto);
}

}
}
}
}
}
