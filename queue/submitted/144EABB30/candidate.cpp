// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsession_5ftypes_2eproto, as protoc writes it in session_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/session_types.pb.h"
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
#include "bgs/low/pb/client/session_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace session {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* SessionOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionState_reflection_ = NULL;
const ::google::protobuf::Descriptor* SessionIdentifier_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SessionIdentifier_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameSessionInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameSessionInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameSessionLocation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameSessionLocation_reflection_ = NULL;
const ::google::protobuf::Descriptor* IgrId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  IgrId_reflection_ = NULL;
struct IgrIdOneofInstance {
  const ::bgs::protocol::account::v1::GameAccountHandle* game_account_;
  ::google::protobuf::uint32 external_id_;
  const ::google::protobuf::string* uuid_;
}* IgrId_default_oneof_instance_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionRestrictionType_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* SessionDestructionReasonDetails_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fsession_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionOptions_descriptor_, &SessionOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionState_descriptor_, &SessionState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SessionIdentifier_descriptor_, &SessionIdentifier::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameSessionInfo_descriptor_, &GameSessionInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameSessionLocation_descriptor_, &GameSessionLocation::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    IgrId_descriptor_, &IgrId::default_instance());
}

}  // namespace

// 0x0000000144EABB30
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsession_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\session_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n%bgs/low/pb/client/session_types.proto\022"
    "\027bgs.protocol.session.v1\032%bgs/low/pb/cli"
    "ent/account_types.proto\"\?\n\016SessionOption"
    "s\022\025\n\007billing\030\001 \001(\010:\004true\022\026\n\010presence\030\002 \001"
    "(\010:\004true\"\247\003\n\014SessionState\022:\n\006handle\030\001 \001("
    "\0132*.bgs.protocol.account.v1.GameAccountH"
    "andle\022\026\n\016client_address\030\002 \001(\t\022\026\n\016last_ti"
    "ck_time\030\003 \001(\004\022\023\n\013create_time\030\004 \001(\004\022 \n\030pa"
    "rental_controls_active\030\005 \001(\010\022>\n\010location"
    "\030\006 \001(\0132,.bgs.protocol.account.v1.GameSes"
    "sionLocation\022\031\n\021using_igr_address\030\007 \001(\010\022"
    "\026\n\016has_benefactor\030\010 \001(\010\022.\n\006igr_id\030\t \001(\0132"
    "\036.bgs.protocol.account.v1.IgrId\022\022\n\ndeduc"
    "tible\030\n \001(\010\022\026\n\016expire_time_ms\030\013 \001(\004\022\023\n\013m"
    "ac_address\030\014 \001(\t\022\020\n\010igr_paid\030\r \001(\010\"}\n\021Se"
    "ssionIdentifier\022@\n\014game_account\030\001 \001(\0132*."
    "bgs.protocol.account.v1.GameAccountHandl"
    "e\022\022\n\nsession_id\030\002 \001(\t\022\022\n\naccount_id\030\003 \001("
    "\004\"\250\002\n\017GameSessionInfo\022\026\n\nstart_time\030\003 \001("
    "\rB\002\030\001\022>\n\010location\030\004 \001(\0132,.bgs.protocol.s"
    "ession.v1.GameSessionLocation\022\026\n\016has_ben"
    "efactor\030\005 \001(\010\022\024\n\014is_using_igr\030\006 \001(\010\022 \n\030p"
    "arental_controls_active\030\007 \001(\010\022\026\n\016start_t"
    "ime_sec\030\010 \001(\004\022.\n\006igr_id\030\t \001(\0132\036.bgs.prot"
    "ocol.session.v1.IgrId\022\023\n\013platform_id\030\n \001"
    "(\007\022\020\n\010igr_paid\030\013 \001(\010\"H\n\023GameSessionLocat"
    "ion\022\022\n\nip_address\030\001 \001(\t\022\017\n\007country\030\002 \001(\r"
    "\022\014\n\004city\030\003 \001(\t\"z\n\005IgrId\022B\n\014game_account\030"
    "\001 \001(\0132*.bgs.protocol.account.v1.GameAcco"
    "untHandleH\000\022\025\n\013external_id\030\002 \001(\007H\000\022\016\n\004uu"
    "id\030\003 \001(\tH\000B\006\n\004type*a\n\026SessionRestriction"
    "Type\022\017\n\013UNSPECIFIED\020\000\022\024\n\020PARENTAL_CONTRO"
    "L\020\001\022\026\n\022GOVERNMENT_CONTROL\020\002\022\010\n\004CAIS\020\003*\315\002"
    "\n\037SessionDestructionReasonDetails\022\021\n\rACC"
    "OUNT_MUTED\020\001\022\026\n\022BATTLE_TAG_CHANGED\020\002\022\027\n\023"
    "BNET_ACCOUNT_BANNED\020\003\022\035\n\031BNET_ACCOUNT_FL"
    "AG_CHANGED\020\004\022\023\n\017COUNTRY_CHANGED\020\005\022\024\n\020CUR"
    "RENCY_CHANGED\020\006\022\031\n\025GAME_ACCOUNT_UNLINKED"
    "\020\007\022\030\n\024LEGAL_REGION_CHANGED\020\010\022\030\n\024LEGAL_LO"
    "CALE_CHANGED\020\t\022\023\n\017LICENSE_CHANGED\020\n\022\020\n\014N"
    "AME_CHANGED\020\013\022\022\n\016OPT_IN_CHANGED\020\014\022\022\n\016REG"
    "ION_CHANGED\020\r", 1653);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/session_types.proto", &protobuf_RegisterTypes);
  SessionOptions::default_instance_ = new SessionOptions();
  SessionState::default_instance_ = new SessionState();
  SessionIdentifier::default_instance_ = new SessionIdentifier();
  GameSessionInfo::default_instance_ = new GameSessionInfo();
  GameSessionLocation::default_instance_ = new GameSessionLocation();
  IgrId::default_instance_ = new IgrId();
  IgrId_default_oneof_instance_ = new IgrIdOneofInstance();
  SessionOptions::default_instance_->InitAsDefaultInstance();
  SessionState::default_instance_->InitAsDefaultInstance();
  SessionIdentifier::default_instance_->InitAsDefaultInstance();
  GameSessionInfo::default_instance_->InitAsDefaultInstance();
  GameSessionLocation::default_instance_->InitAsDefaultInstance();
  IgrId::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fsession_5ftypes_2eproto);
}

}
}
}
}
