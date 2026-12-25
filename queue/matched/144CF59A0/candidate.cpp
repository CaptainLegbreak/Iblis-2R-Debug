// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5fservice_2eproto, as protoc writes it in account_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/account_service.pb.h"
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
#include "bgs/low/pb/client/account_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace account {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* ResolveAccountRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ResolveAccountRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* ResolveAccountResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ResolveAccountResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountFlagUpdateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountFlagUpdateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscriptionUpdateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscriptionUpdateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscriptionUpdateResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscriptionUpdateResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAccountStateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAccountStateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAccountStateResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAccountStateResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSignedAccountStateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSignedAccountStateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetSignedAccountStateResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetSignedAccountStateResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameAccountStateRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameAccountStateRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameAccountStateResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameAccountStateResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetLicensesRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetLicensesRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetLicensesResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetLicensesResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameSessionInfoRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameSessionInfoRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameSessionInfoResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameSessionInfoResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameTimeRemainingInfoRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameTimeRemainingInfoRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetGameTimeRemainingInfoResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetGameTimeRemainingInfoResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetCAISInfoRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetCAISInfoRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetCAISInfoResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetCAISInfoResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAuthorizedDataRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAuthorizedDataRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAuthorizedDataResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAuthorizedDataResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAccountInfoRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAccountInfoRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAccountInfoResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAccountInfoResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAccountPlatformRestrictionsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAccountPlatformRestrictionsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAccountPlatformRestrictionsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAccountPlatformRestrictionsResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountStateNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountStateNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountStateNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountStateNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountSessionNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountSessionNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2faccount_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ResolveAccountRequest_descriptor_, &ResolveAccountRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ResolveAccountResponse_descriptor_, &ResolveAccountResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountFlagUpdateRequest_descriptor_, &GameAccountFlagUpdateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscriptionUpdateRequest_descriptor_, &SubscriptionUpdateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscriptionUpdateResponse_descriptor_, &SubscriptionUpdateResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAccountStateRequest_descriptor_, &GetAccountStateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAccountStateResponse_descriptor_, &GetAccountStateResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSignedAccountStateRequest_descriptor_, &GetSignedAccountStateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetSignedAccountStateResponse_descriptor_, &GetSignedAccountStateResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameAccountStateRequest_descriptor_, &GetGameAccountStateRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameAccountStateResponse_descriptor_, &GetGameAccountStateResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetLicensesRequest_descriptor_, &GetLicensesRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetLicensesResponse_descriptor_, &GetLicensesResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameSessionInfoRequest_descriptor_, &GetGameSessionInfoRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameSessionInfoResponse_descriptor_, &GetGameSessionInfoResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameTimeRemainingInfoRequest_descriptor_, &GetGameTimeRemainingInfoRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetGameTimeRemainingInfoResponse_descriptor_, &GetGameTimeRemainingInfoResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetCAISInfoRequest_descriptor_, &GetCAISInfoRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetCAISInfoResponse_descriptor_, &GetCAISInfoResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAuthorizedDataRequest_descriptor_, &GetAuthorizedDataRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAuthorizedDataResponse_descriptor_, &GetAuthorizedDataResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAccountInfoRequest_descriptor_, &GetAccountInfoRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAccountInfoResponse_descriptor_, &GetAccountInfoResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAccountPlatformRestrictionsRequest_descriptor_, &GetAccountPlatformRestrictionsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAccountPlatformRestrictionsResponse_descriptor_, &GetAccountPlatformRestrictionsResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountStateNotification_descriptor_, &AccountStateNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountStateNotification_descriptor_, &GameAccountStateNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountNotification_descriptor_, &GameAccountNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountSessionNotification_descriptor_, &GameAccountSessionNotification::default_instance());
}

}  // namespace

// 0x0000000144CF59A0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::account::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\'bgs/low/pb/client/account_service.prot"
    "o\022\027bgs.protocol.account.v1\032%bgs/low/pb/c"
    "lient/account_types.proto\032$bgs/low/pb/cl"
    "ient/entity_types.proto\032!bgs/low/pb/clie"
    "nt/rpc_types.proto\"i\n\025ResolveAccountRequ"
    "est\022>\n\003ref\030\001 \001(\0132).bgs.protocol.account."
    "v1.AccountReferenceB\006\202\371+\002\020\001\022\020\n\010fetch_id\030"
    "\014 \001(\010\"H\n\026ResolveAccountResponse\022.\n\002id\030\014 "
    "\001(\0132\".bgs.protocol.account.v1.AccountId\""
    "~\n\034GameAccountFlagUpdateRequest\022@\n\014game_"
    "account\030\001 \001(\0132*.bgs.protocol.account.v1."
    "GameAccountHandle\022\014\n\004flag\030\002 \001(\004\022\016\n\006activ"
    "e\030\003 \001(\010\"V\n\031SubscriptionUpdateRequest\0229\n\003"
    "ref\030\002 \003(\0132,.bgs.protocol.account.v1.Subs"
    "criberReference\"W\n\032SubscriptionUpdateRes"
    "ponse\0229\n\003ref\030\001 \003(\0132,.bgs.protocol.accoun"
    "t.v1.SubscriberReference\"\344\001\n\026GetAccountS"
    "tateRequest\0221\n\tentity_id\030\001 \001(\0132\026.bgs.pro"
    "tocol.EntityIdB\006\202\371+\002\020\001\022\017\n\007program\030\002 \001(\r\022"
    "\016\n\006region\030\003 \001(\r\022=\n\007options\030\n \001(\0132,.bgs.p"
    "rotocol.account.v1.AccountFieldOptions\0227"
    "\n\004tags\030\013 \001(\0132).bgs.protocol.account.v1.A"
    "ccountFieldTags\"\210\001\n\027GetAccountStateRespo"
    "nse\0224\n\005state\030\001 \001(\0132%.bgs.protocol.accoun"
    "t.v1.AccountState\0227\n\004tags\030\002 \001(\0132).bgs.pr"
    "otocol.account.v1.AccountFieldTags\"[\n\034Ge"
    "tSignedAccountStateRequest\022;\n\007account\030\001 "
    "\001(\0132\".bgs.protocol.account.v1.AccountIdB"
    "\006\202\371+\002\020\001\".\n\035GetSignedAccountStateResponse"
    "\022\r\n\005token\030\001 \001(\t\"\205\002\n\032GetGameAccountStateR"
    "equest\022.\n\naccount_id\030\001 \001(\0132\026.bgs.protoco"
    "l.EntityIdB\002\030\001\0227\n\017game_account_id\030\002 \001(\0132"
    "\026.bgs.protocol.EntityIdB\006\202\371+\002\020\001\022A\n\007optio"
    "ns\030\n \001(\01320.bgs.protocol.account.v1.GameA"
    "ccountFieldOptions\022;\n\004tags\030\013 \001(\0132-.bgs.p"
    "rotocol.account.v1.GameAccountFieldTags\""
    "\224\001\n\033GetGameAccountStateResponse\0228\n\005state"
    "\030\001 \001(\0132).bgs.protocol.account.v1.GameAcc"
    "ountState\022;\n\004tags\030\002 \001(\0132-.bgs.protocol.a"
    "ccount.v1.GameAccountFieldTags\"\355\001\n\022GetLi"
    "censesRequest\0221\n\ttarget_id\030\001 \001(\0132\026.bgs.p"
    "rotocol.EntityIdB\006\202\371+\002\020\001\022\036\n\026fetch_accoun"
    "t_licenses\030\002 \001(\010\022#\n\033fetch_game_account_l"
    "icenses\030\003 \001(\010\022&\n\036fetch_dynamic_account_l"
    "icenses\030\004 \001(\010\022\017\n\007program\030\005 \001(\007\022&\n\027exclud"
    "e_unknown_program\030\006 \001(\010:\005false\"P\n\023GetLic"
    "ensesResponse\0229\n\010licenses\030\001 \003(\0132\'.bgs.pr"
    "otocol.account.v1.AccountLicense\"F\n\031GetG"
    "ameSessionInfoRequest\022)\n\tentity_id\030\001 \001(\013"
    "2\026.bgs.protocol.EntityId\"\\\n\032GetGameSessi"
    "onInfoResponse\022>\n\014session_info\030\002 \001(\0132(.b"
    "gs.protocol.account.v1.GameSessionInfo\"\225"
    "\001\n\037GetGameTimeRemainingInfoRequest\022/\n\017ga"
    "me_account_id\030\001 \001(\0132\026.bgs.protocol.Entit"
    "yId\022*\n\naccount_id\030\002 \001(\0132\026.bgs.protocol.E"
    "ntityId\022\025\n\rbenefactor_id\030\003 \001(\t\"t\n GetGam"
    "eTimeRemainingInfoResponse\022P\n\030game_time_"
    "remaining_info\030\001 \001(\0132..bgs.protocol.acco"
    "unt.v1.GameTimeRemainingInfo\"G\n\022GetCAISI"
    "nfoRequest\0221\n\tentity_id\030\001 \001(\0132\026.bgs.prot"
    "ocol.EntityIdB\006\202\371+\002\020\001\"G\n\023GetCAISInfoResp"
    "onse\0220\n\tcais_info\030\001 \001(\0132\035.bgs.protocol.a"
    "ccount.v1.CAIS\"v\n\030GetAuthorizedDataReque"
    "st\0221\n\tentity_id\030\001 \001(\0132\026.bgs.protocol.Ent"
    "ityIdB\006\202\371+\002\020\001\022\013\n\003tag\030\002 \003(\t\022\032\n\022privileged"
    "_network\030\003 \001(\010\"R\n\031GetAuthorizedDataRespo"
    "nse\0225\n\004data\030\001 \003(\0132\'.bgs.protocol.account"
    ".v1.AuthorizedData\"K\n\025GetAccountInfoRequ"
    "est\0222\n\naccount_id\030\001 \001(\0132\026.bgs.protocol.E"
    "ntityIdB\006\202\371+\002\020\001\"T\n\026GetAccountInfoRespons"
    "e\022:\n\014account_info\030\001 \001(\0132$.bgs.protocol.a"
    "ccount.v1.AccountInfo\"[\n%GetAccountPlatf"
    "ormRestrictionsRequest\0222\n\naccount_id\030\001 \001"
    "(\0132\026.bgs.protocol.EntityIdB\006\202\371+\002\020\001\"{\n&Ge"
    "tAccountPlatformRestrictionsResponse\022Q\n\020"
    "restriction_info\030\001 \001(\01327.bgs.protocol.ac"
    "count.v1.AccountPlatformRestrictionInfo\""
    "\324\001\n\030AccountStateNotification\022<\n\raccount_"
    "state\030\001 \001(\0132%.bgs.protocol.account.v1.Ac"
    "countState\022\031\n\rsubscriber_id\030\002 \001(\004B\002\030\001\022\?\n"
    "\014account_tags\030\003 \001(\0132).bgs.protocol.accou"
    "nt.v1.AccountFieldTags\022\036\n\026subscription_c"
    "ompleted\030\004 \001(\010\"\352\001\n\034GameAccountStateNotif"
    "ication\022E\n\022game_account_state\030\001 \001(\0132).bg"
    "s.protocol.account.v1.GameAccountState\022\031"
    "\n\rsubscriber_id\030\002 \001(\004B\002\030\001\022H\n\021game_accoun"
    "t_tags\030\003 \001(\0132-.bgs.protocol.account.v1.G"
    "ameAccountFieldTags\022\036\n\026subscription_comp"
    "leted\030\004 \001(\010\"\262\001\n\027GameAccountNotification\022"
    "\?\n\rgame_accounts\030\001 \003(\0132(.bgs.protocol.ac"
    "count.v1.GameAccountList\022\025\n\rsubscriber_i"
    "d\030\002 \001(\004\022\?\n\014account_tags\030\003 \001(\0132).bgs.prot"
    "ocol.account.v1.AccountFieldTags\"\250\001\n\036Gam"
    "eAccountSessionNotification\022@\n\014game_acco"
    "unt\030\001 \001(\0132*.bgs.protocol.account.v1.Game"
    "AccountHandle\022D\n\014session_info\030\002 \001(\0132..bg"
    "s.protocol.account.v1.GameSessionUpdateI"
    "nfo2\373\r\n\016AccountService\022y\n\016ResolveAccount"
    "\022..bgs.protocol.account.v1.ResolveAccoun"
    "tRequest\032/.bgs.protocol.account.v1.Resol"
    "veAccountResponse\"\006\202\371+\002\010\r\022|\n\tSubscribe\0222"
    ".bgs.protocol.account.v1.SubscriptionUpd"
    "ateRequest\0323.bgs.protocol.account.v1.Sub"
    "scriptionUpdateResponse\"\006\202\371+\002\010\031\022_\n\013Unsub"
    "scribe\0222.bgs.protocol.account.v1.Subscri"
    "ptionUpdateRequest\032\024.bgs.protocol.NoData"
    "\"\006\202\371+\002\010\032\022|\n\017GetAccountState\022/.bgs.protoc"
    "ol.account.v1.GetAccountStateRequest\0320.b"
    "gs.protocol.account.v1.GetAccountStateRe"
    "sponse\"\006\202\371+\002\010\036\022\210\001\n\023GetGameAccountState\0223"
    ".bgs.protocol.account.v1.GetGameAccountS"
    "tateRequest\0324.bgs.protocol.account.v1.Ge"
    "tGameAccountStateResponse\"\006\202\371+\002\010\037\022p\n\013Get"
    "Licenses\022+.bgs.protocol.account.v1.GetLi"
    "censesRequest\032,.bgs.protocol.account.v1."
    "GetLicensesResponse\"\006\202\371+\002\010 \022\227\001\n\030GetGameT"
    "imeRemainingInfo\0228.bgs.protocol.account."
    "v1.GetGameTimeRemainingInfoRequest\0329.bgs"
    ".protocol.account.v1.GetGameTimeRemainin"
    "gInfoResponse\"\006\202\371+\002\010!\022\213\001\n\022GetGameSession"
    "Info\0222.bgs.protocol.account.v1.GetGameSe"
    "ssionInfoRequest\0323.bgs.protocol.account."
    "v1.GetGameSessionInfoResponse\"\014\202\371+\002P\001\202\371+"
    "\002\010\"\022p\n\013GetCAISInfo\022+.bgs.protocol.accoun"
    "t.v1.GetCAISInfoRequest\032,.bgs.protocol.a"
    "ccount.v1.GetCAISInfoResponse\"\006\202\371+\002\010#\022\202\001"
    "\n\021GetAuthorizedData\0221.bgs.protocol.accou"
    "nt.v1.GetAuthorizedDataRequest\0322.bgs.pro"
    "tocol.account.v1.GetAuthorizedDataRespon"
    "se\"\006\202\371+\002\010%\022\216\001\n\025GetSignedAccountState\0225.b"
    "gs.protocol.account.v1.GetSignedAccountS"
    "tateRequest\0326.bgs.protocol.account.v1.Ge"
    "tSignedAccountStateResponse\"\006\202\371+\002\010,\022y\n\016G"
    "etAccountInfo\022..bgs.protocol.account.v1."
    "GetAccountInfoRequest\032/.bgs.protocol.acc"
    "ount.v1.GetAccountInfoResponse\"\006\202\371+\002\010-\022\251"
    "\001\n\036GetAccountPlatformRestrictions\022>.bgs."
    "protocol.account.v1.GetAccountPlatformRe"
    "strictionsRequest\032\?.bgs.protocol.account"
    ".v1.GetAccountPlatformRestrictionsRespon"
    "se\"\006\202\371+\002\010.\032=\202\371+&\n$bnet.protocol.account."
    "AccountService\212\371+\002\020\001\202\371+\t*\007account2\234\004\n\017Ac"
    "countListener\022m\n\025OnAccountStateUpdated\0221"
    ".bgs.protocol.account.v1.AccountStateNot"
    "ification\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371"
    "+\002\010\001\022u\n\031OnGameAccountStateUpdated\0225.bgs."
    "protocol.account.v1.GameAccountStateNoti"
    "fication\032\031.bgs.protocol.NO_RESPONSE\"\006\202\371+"
    "\002\010\002\022r\n\025OnGameAccountsUpdated\0220.bgs.proto"
    "col.account.v1.GameAccountNotification\032\031"
    ".bgs.protocol.NO_RESPONSE\"\014\202\371+\002P\001\202\371+\002\010\003\022"
    "x\n\024OnGameSessionUpdated\0227.bgs.protocol.a"
    "ccount.v1.GameAccountSessionNotification"
    "\032\031.bgs.protocol.NO_RESPONSE\"\014\202\371+\002P\001\202\371+\002\010"
    "\004\0325\202\371+%\n#bnet.protocol.account.AccountNo"
    "tify\202\371+\0028\001\212\371+\002\010\001B\003\200\001\000", 6221);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/account_service.proto", &protobuf_RegisterTypes);
  ResolveAccountRequest::default_instance_ = new ResolveAccountRequest();
  ResolveAccountResponse::default_instance_ = new ResolveAccountResponse();
  GameAccountFlagUpdateRequest::default_instance_ = new GameAccountFlagUpdateRequest();
  SubscriptionUpdateRequest::default_instance_ = new SubscriptionUpdateRequest();
  SubscriptionUpdateResponse::default_instance_ = new SubscriptionUpdateResponse();
  GetAccountStateRequest::default_instance_ = new GetAccountStateRequest();
  GetAccountStateResponse::default_instance_ = new GetAccountStateResponse();
  GetSignedAccountStateRequest::default_instance_ = new GetSignedAccountStateRequest();
  GetSignedAccountStateResponse::default_instance_ = new GetSignedAccountStateResponse();
  GetGameAccountStateRequest::default_instance_ = new GetGameAccountStateRequest();
  GetGameAccountStateResponse::default_instance_ = new GetGameAccountStateResponse();
  GetLicensesRequest::default_instance_ = new GetLicensesRequest();
  GetLicensesResponse::default_instance_ = new GetLicensesResponse();
  GetGameSessionInfoRequest::default_instance_ = new GetGameSessionInfoRequest();
  GetGameSessionInfoResponse::default_instance_ = new GetGameSessionInfoResponse();
  GetGameTimeRemainingInfoRequest::default_instance_ = new GetGameTimeRemainingInfoRequest();
  GetGameTimeRemainingInfoResponse::default_instance_ = new GetGameTimeRemainingInfoResponse();
  GetCAISInfoRequest::default_instance_ = new GetCAISInfoRequest();
  GetCAISInfoResponse::default_instance_ = new GetCAISInfoResponse();
  GetAuthorizedDataRequest::default_instance_ = new GetAuthorizedDataRequest();
  GetAuthorizedDataResponse::default_instance_ = new GetAuthorizedDataResponse();
  GetAccountInfoRequest::default_instance_ = new GetAccountInfoRequest();
  GetAccountInfoResponse::default_instance_ = new GetAccountInfoResponse();
  GetAccountPlatformRestrictionsRequest::default_instance_ = new GetAccountPlatformRestrictionsRequest();
  GetAccountPlatformRestrictionsResponse::default_instance_ = new GetAccountPlatformRestrictionsResponse();
  AccountStateNotification::default_instance_ = new AccountStateNotification();
  GameAccountStateNotification::default_instance_ = new GameAccountStateNotification();
  GameAccountNotification::default_instance_ = new GameAccountNotification();
  GameAccountSessionNotification::default_instance_ = new GameAccountSessionNotification();
  ResolveAccountRequest::default_instance_->InitAsDefaultInstance();
  ResolveAccountResponse::default_instance_->InitAsDefaultInstance();
  GameAccountFlagUpdateRequest::default_instance_->InitAsDefaultInstance();
  SubscriptionUpdateRequest::default_instance_->InitAsDefaultInstance();
  SubscriptionUpdateResponse::default_instance_->InitAsDefaultInstance();
  GetAccountStateRequest::default_instance_->InitAsDefaultInstance();
  GetAccountStateResponse::default_instance_->InitAsDefaultInstance();
  GetSignedAccountStateRequest::default_instance_->InitAsDefaultInstance();
  GetSignedAccountStateResponse::default_instance_->InitAsDefaultInstance();
  GetGameAccountStateRequest::default_instance_->InitAsDefaultInstance();
  GetGameAccountStateResponse::default_instance_->InitAsDefaultInstance();
  GetLicensesRequest::default_instance_->InitAsDefaultInstance();
  GetLicensesResponse::default_instance_->InitAsDefaultInstance();
  GetGameSessionInfoRequest::default_instance_->InitAsDefaultInstance();
  GetGameSessionInfoResponse::default_instance_->InitAsDefaultInstance();
  GetGameTimeRemainingInfoRequest::default_instance_->InitAsDefaultInstance();
  GetGameTimeRemainingInfoResponse::default_instance_->InitAsDefaultInstance();
  GetCAISInfoRequest::default_instance_->InitAsDefaultInstance();
  GetCAISInfoResponse::default_instance_->InitAsDefaultInstance();
  GetAuthorizedDataRequest::default_instance_->InitAsDefaultInstance();
  GetAuthorizedDataResponse::default_instance_->InitAsDefaultInstance();
  GetAccountInfoRequest::default_instance_->InitAsDefaultInstance();
  GetAccountInfoResponse::default_instance_->InitAsDefaultInstance();
  GetAccountPlatformRestrictionsRequest::default_instance_->InitAsDefaultInstance();
  GetAccountPlatformRestrictionsResponse::default_instance_->InitAsDefaultInstance();
  AccountStateNotification::default_instance_->InitAsDefaultInstance();
  GameAccountStateNotification::default_instance_->InitAsDefaultInstance();
  GameAccountNotification::default_instance_->InitAsDefaultInstance();
  GameAccountSessionNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2faccount_5fservice_2eproto);
}

}
}
}
}
