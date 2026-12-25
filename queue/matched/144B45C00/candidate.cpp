// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto, as protoc writes it in account_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/account_types.pb.h"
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
#include "bgs/low/pb/client/account_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace account {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* AccountId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountId_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountLicense_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountLicense_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountHandle_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountHandle_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountReference_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountReference_reflection_ = NULL;
const ::google::protobuf::Descriptor* Identity_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Identity_reflection_ = NULL;
const ::google::protobuf::Descriptor* ProgramTag_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ProgramTag_reflection_ = NULL;
const ::google::protobuf::Descriptor* RegionTag_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RegionTag_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountFieldTags_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountFieldTags_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountFieldTags_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountFieldTags_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountFieldOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountFieldOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountFieldOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountFieldOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* SubscriberReference_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SubscriberReference_reflection_ = NULL;
const ::google::protobuf::Descriptor* OptIns_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  OptIns_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountLevelInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountLevelInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* PrivacyInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PrivacyInfo_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* PrivacyInfo_GameInfoPrivacy_descriptor_ = NULL;
const ::google::protobuf::Descriptor* ParentalControlInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ParentalControlInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* PlayScheduleRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayScheduleRestriction_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameLevelInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameLevelInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameTimeInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameTimeInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameTimeRemainingInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameTimeRemainingInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameStatus_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameStatus_reflection_ = NULL;
const ::google::protobuf::Descriptor* RAFInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RAFInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameSessionInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameSessionInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameSessionUpdateInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameSessionUpdateInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameSessionLocation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameSessionLocation_reflection_ = NULL;
const ::google::protobuf::Descriptor* CAIS_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  CAIS_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountList_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountList_reflection_ = NULL;
const ::google::protobuf::Descriptor* SecurityStatus_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SecurityStatus_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountState_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountStateTagged_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountStateTagged_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountState_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameAccountStateTagged_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameAccountStateTagged_reflection_ = NULL;
const ::google::protobuf::Descriptor* AuthorizedData_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AuthorizedData_reflection_ = NULL;
const ::google::protobuf::Descriptor* IgrId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  IgrId_reflection_ = NULL;
struct IgrIdOneofInstance {
  const ::bgs::protocol::account::v1::GameAccountHandle* game_account_;
  ::google::protobuf::uint32 external_id_;
  const ::google::protobuf::string* uuid_;
}* IgrId_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* IgrAddress_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  IgrAddress_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountPrivacySetting_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountPrivacySetting_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountInfo_reflection_ = NULL;
const ::google::protobuf::Descriptor* RestrictionStatus_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RestrictionStatus_reflection_ = NULL;
const ::google::protobuf::Descriptor* AccountPlatformRestrictionInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AccountPlatformRestrictionInfo_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* IdentityVerificationStatus_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountId_descriptor_, &AccountId::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountLicense_descriptor_, &AccountLicense::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountHandle_descriptor_, &GameAccountHandle::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountReference_descriptor_, &AccountReference::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Identity_descriptor_, &Identity::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ProgramTag_descriptor_, &ProgramTag::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RegionTag_descriptor_, &RegionTag::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountFieldTags_descriptor_, &AccountFieldTags::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountFieldTags_descriptor_, &GameAccountFieldTags::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountFieldOptions_descriptor_, &AccountFieldOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountFieldOptions_descriptor_, &GameAccountFieldOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SubscriberReference_descriptor_, &SubscriberReference::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    OptIns_descriptor_, &OptIns::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountLevelInfo_descriptor_, &AccountLevelInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PrivacyInfo_descriptor_, &PrivacyInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ParentalControlInfo_descriptor_, &ParentalControlInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PlayScheduleRestriction_descriptor_, &PlayScheduleRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameLevelInfo_descriptor_, &GameLevelInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameTimeInfo_descriptor_, &GameTimeInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameTimeRemainingInfo_descriptor_, &GameTimeRemainingInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameStatus_descriptor_, &GameStatus::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RAFInfo_descriptor_, &RAFInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameSessionInfo_descriptor_, &GameSessionInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameSessionUpdateInfo_descriptor_, &GameSessionUpdateInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameSessionLocation_descriptor_, &GameSessionLocation::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    CAIS_descriptor_, &CAIS::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountList_descriptor_, &GameAccountList::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SecurityStatus_descriptor_, &SecurityStatus::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountState_descriptor_, &AccountState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountStateTagged_descriptor_, &AccountStateTagged::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountState_descriptor_, &GameAccountState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameAccountStateTagged_descriptor_, &GameAccountStateTagged::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AuthorizedData_descriptor_, &AuthorizedData::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    IgrId_descriptor_, &IgrId::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    IgrAddress_descriptor_, &IgrAddress::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountPrivacySetting_descriptor_, &AccountPrivacySetting::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountInfo_descriptor_, &AccountInfo::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RestrictionStatus_descriptor_, &RestrictionStatus::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AccountPlatformRestrictionInfo_descriptor_, &AccountPlatformRestrictionInfo::default_instance());
}

}  // namespace

// 0x0000000144B45C00
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 1075 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 1076 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmessage_5foptions_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n%bgs/low/pb/client/account_types.proto\022"
    "\027bgs.protocol.account.v1\032$bgs/low/pb/cli"
    "ent/entity_types.proto\0329bgs/low/pb/clien"
    "t/global_extensions/message_options.prot"
    "o\0327bgs/low/pb/client/global_extensions/f"
    "ield_options.proto\")\n\tAccountId\022\024\n\002id\030\001 "
    "\002(\007B\010\212\371+\004\022\002\020\000:\006\202\371+\002\010\001\"-\n\016AccountLicense\022"
    "\n\n\002id\030\001 \002(\r\022\017\n\007expires\030\002 \001(\004\"k\n\021GameAcco"
    "untHandle\022\024\n\002id\030\001 \002(\007B\010\212\371+\004\022\002\020\000\022\031\n\007progr"
    "am\030\002 \002(\007B\010\212\371+\004\022\002\020\000\022\035\n\006region\030\003 \002(\rB\r\212\371+\t"
    "\022\007\n\005\010\001\020\377\001:\006\202\371+\002\010\001\"\306\001\n\020AccountReference\022\n"
    "\n\002id\030\001 \001(\007\022\025\n\005email\030\002 \001(\tB\006\202\371+\002\010\001\022:\n\006han"
    "dle\030\003 \001(\0132*.bgs.protocol.account.v1.Game"
    "AccountHandle\022\032\n\nbattle_tag\030\004 \001(\tB\006\202\371+\002\010"
    "\001\022\034\n\014phone_number\030\005 \001(\tB\006\202\371+\002\010\001\022\021\n\006regio"
    "n\030\n \001(\r:\0010:\006\202\371+\002\010\001\"\211\001\n\010Identity\0223\n\007accou"
    "nt\030\001 \001(\0132\".bgs.protocol.account.v1.Accou"
    "ntId\022@\n\014game_account\030\002 \001(\0132*.bgs.protoco"
    "l.account.v1.GameAccountHandle:\006\202\371+\002\020\001\"*"
    "\n\nProgramTag\022\017\n\007program\030\001 \001(\007\022\013\n\003tag\030\002 \001"
    "(\007\"(\n\tRegionTag\022\016\n\006region\030\001 \001(\007\022\013\n\003tag\030\002"
    " \001(\007\"\315\002\n\020AccountFieldTags\022\036\n\026account_lev"
    "el_info_tag\030\002 \001(\007\022\030\n\020privacy_info_tag\030\003 "
    "\001(\007\022!\n\031parental_control_info_tag\030\004 \001(\007\022A"
    "\n\024game_level_info_tags\030\007 \003(\0132#.bgs.proto"
    "col.account.v1.ProgramTag\022=\n\020game_status"
    "_tags\030\t \003(\0132#.bgs.protocol.account.v1.Pr"
    "ogramTag\022=\n\021game_account_tags\030\013 \003(\0132\".bg"
    "s.protocol.account.v1.RegionTag\022\033\n\023secur"
    "ity_status_tag\030\014 \001(\007\"~\n\024GameAccountField"
    "Tags\022\033\n\023game_level_info_tag\030\002 \001(\007\022\032\n\022gam"
    "e_time_info_tag\030\003 \001(\007\022\027\n\017game_status_tag"
    "\030\004 \001(\007\022\024\n\014raf_info_tag\030\005 \001(\007\"\202\002\n\023Account"
    "FieldOptions\022\022\n\nall_fields\030\001 \001(\010\022 \n\030fiel"
    "d_account_level_info\030\002 \001(\010\022\032\n\022field_priv"
    "acy_info\030\003 \001(\010\022#\n\033field_parental_control"
    "_info\030\004 \001(\010\022\035\n\025field_game_level_info\030\006 \001"
    "(\010\022\031\n\021field_game_status\030\007 \001(\010\022\033\n\023field_g"
    "ame_accounts\030\010 \001(\010\022\035\n\025field_security_sta"
    "tus\030\t \001(\010\"\235\001\n\027GameAccountFieldOptions\022\022\n"
    "\nall_fields\030\001 \001(\010\022\035\n\025field_game_level_in"
    "fo\030\002 \001(\010\022\034\n\024field_game_time_info\030\003 \001(\010\022\031"
    "\n\021field_game_status\030\004 \001(\010\022\026\n\016field_raf_i"
    "nfo\030\005 \001(\010\"\222\003\n\023SubscriberReference\022\024\n\tobj"
    "ect_id\030\001 \001(\004:\0010\022)\n\tentity_id\030\002 \001(\0132\026.bgs"
    ".protocol.EntityId\022E\n\017account_options\030\003 "
    "\001(\0132,.bgs.protocol.account.v1.AccountFie"
    "ldOptions\022\?\n\014account_tags\030\004 \001(\0132).bgs.pr"
    "otocol.account.v1.AccountFieldTags\022N\n\024ga"
    "me_account_options\030\005 \001(\01320.bgs.protocol."
    "account.v1.GameAccountFieldOptions\022H\n\021ga"
    "me_account_tags\030\006 \001(\0132-.bgs.protocol.acc"
    "ount.v1.GameAccountFieldTags\022\030\n\rsubscrib"
    "er_id\030\007 \001(\004:\0010\"\031\n\006OptIns\022\017\n\003ids\030\001 \003(\004B\002\020"
    "\001\"\200\005\n\020AccountLevelInfo\0229\n\010licenses\030\003 \003(\013"
    "2\'.bgs.protocol.account.v1.AccountLicens"
    "e\022\030\n\020default_currency\030\004 \001(\007\022\017\n\007country\030\005"
    " \001(\t\022\030\n\020preferred_region\030\006 \001(\r\022\031\n\tfull_n"
    "ame\030\007 \001(\tB\006\202\371+\002\010\001\022\032\n\nbattle_tag\030\010 \001(\tB\006\202"
    "\371+\002\010\001\022\r\n\005muted\030\t \001(\010\022\025\n\rmanual_review\030\n "
    "\001(\010\022\030\n\020account_paid_any\030\013 \001(\010\022R\n\025identit"
    "y_check_status\030\014 \001(\01623.bgs.protocol.acco"
    "unt.v1.IdentityVerificationStatus\022\025\n\005ema"
    "il\030\r \001(\tB\006\202\371+\002\010\001\022\030\n\020headless_account\030\016 \001"
    "(\010\022\024\n\014test_account\030\017 \001(\010\022\030\n\020is_sms_prote"
    "cted\030\021 \001(\010\022!\n\031ratings_board_minimum_age\030"
    "\022 \001(\r\022\034\n\014phone_number\030\023 \001(\tB\006\202\371+\002\010\001\022\031\n\tb"
    "irthdate\030\024 \001(\tB\006\202\371+\002\010\001\0222\n*legal_country_"
    "feature_restrictions_applied\030\025 \001(\010\0220\n\007op"
    "t_ins\030\026 \001(\0132\037.bgs.protocol.account.v1.Op"
    "tIns\"\302\002\n\013PrivacyInfo\022\024\n\014is_using_rid\030\003 \001"
    "(\010\022#\n\033is_visible_for_view_friends\030\004 \001(\010\022"
    "$\n\034is_hidden_from_friend_finder\030\005 \001(\010\022`\n"
    "\021game_info_privacy\030\006 \001(\01624.bgs.protocol."
    "account.v1.PrivacyInfo.GameInfoPrivacy:\017"
    "PRIVACY_FRIENDS\022\"\n\032only_allow_friend_whi"
    "spers\030\007 \001(\010\"L\n\017GameInfoPrivacy\022\016\n\nPRIVAC"
    "Y_ME\020\000\022\023\n\017PRIVACY_FRIENDS\020\001\022\024\n\020PRIVACY_E"
    "VERYONE\020\002\"\325\001\n\023ParentalControlInfo\022\020\n\010tim"
    "ezone\030\003 \001(\t\022\027\n\017minutes_per_day\030\004 \001(\r\022\030\n\020"
    "minutes_per_week\030\005 \001(\r\022\031\n\021can_receive_vo"
    "ice\030\006 \001(\010\022\026\n\016can_send_voice\030\007 \001(\010\022\025\n\rpla"
    "y_schedule\030\010 \003(\010\022\026\n\016can_join_group\030\t \001(\010"
    "\022\027\n\017can_use_profile\030\n \001(\010\"B\n\027PlaySchedul"
    "eRestriction\022\025\n\rplay_schedule\030\001 \003(\010\022\020\n\010t"
    "imezone\030\002 \001(\t\"\374\001\n\rGameLevelInfo\022\020\n\010is_tr"
    "ial\030\004 \001(\010\022\023\n\013is_lifetime\030\005 \001(\010\022\025\n\ris_res"
    "tricted\030\006 \001(\010\022\017\n\007is_beta\030\007 \001(\010\022\024\n\004name\030\010"
    " \001(\tB\006\202\371+\002\010\001\022\017\n\007program\030\t \001(\007\0229\n\010license"
    "s\030\n \003(\0132\'.bgs.protocol.account.v1.Accoun"
    "tLicense\022\031\n\021realm_permissions\030\013 \001(\r\022\037\n\023l"
    "ast_logout_time_ms\030\014 \001(\004B\002\030\001\"\205\001\n\014GameTim"
    "eInfo\022\036\n\026is_unlimited_play_time\030\003 \001(\010\022\031\n"
    "\021play_time_expires\030\005 \001(\004\022\027\n\017is_subscript"
    "ion\030\006 \001(\010\022!\n\031is_recurring_subscription\030\007"
    " \001(\010\"\261\001\n\025GameTimeRemainingInfo\022\031\n\021minute"
    "s_remaining\030\001 \001(\r\022(\n parental_daily_minu"
    "tes_remaining\030\002 \001(\r\022)\n!parental_weekly_m"
    "inutes_remaining\030\003 \001(\r\022(\n\034seconds_remain"
    "ing_until_kick\030\004 \001(\rB\002\030\001\"\220\001\n\nGameStatus\022"
    "\024\n\014is_suspended\030\004 \001(\010\022\021\n\tis_banned\030\005 \001(\010"
    "\022\032\n\022suspension_expires\030\006 \001(\004\022\017\n\007program\030"
    "\007 \001(\007\022\021\n\tis_locked\030\010 \001(\010\022\031\n\021is_bam_unloc"
    "kable\030\t \001(\010\"\033\n\007RAFInfo\022\020\n\010raf_info\030\001 \001(\014"
    "\"\250\002\n\017GameSessionInfo\022\026\n\nstart_time\030\003 \001(\r"
    "B\002\030\001\022>\n\010location\030\004 \001(\0132,.bgs.protocol.ac"
    "count.v1.GameSessionLocation\022\026\n\016has_bene"
    "factor\030\005 \001(\010\022\024\n\014is_using_igr\030\006 \001(\010\022 \n\030pa"
    "rental_controls_active\030\007 \001(\010\022\026\n\016start_ti"
    "me_sec\030\010 \001(\004\022.\n\006igr_id\030\t \001(\0132\036.bgs.proto"
    "col.account.v1.IgrId\022\023\n\013platform_id\030\n \001("
    "\007\022\020\n\010igr_paid\030\013 \001(\010\"D\n\025GameSessionUpdate"
    "Info\022+\n\004cais\030\010 \001(\0132\035.bgs.protocol.accoun"
    "t.v1.CAIS\"H\n\023GameSessionLocation\022\022\n\nip_a"
    "ddress\030\001 \001(\t\022\017\n\007country\030\002 \001(\r\022\014\n\004city\030\003 "
    "\001(\t\"O\n\004CAIS\022\026\n\016played_minutes\030\001 \001(\r\022\026\n\016r"
    "ested_minutes\030\002 \001(\r\022\027\n\017last_heard_time\030\003"
    " \001(\004\"]\n\017GameAccountList\022\016\n\006region\030\003 \001(\r\022"
    ":\n\006handle\030\004 \003(\0132*.bgs.protocol.account.v"
    "1.GameAccountHandle\"\231\001\n\016SecurityStatus\022\033"
    "\n\023sms_protect_enabled\030\001 \001(\010\022\026\n\016email_ver"
    "ified\030\002 \001(\010\022\035\n\025authenticator_enabled\030\003 \001"
    "(\010\022\023\n\013sqa_enabled\030\004 \001(\010\022\036\n\026authenticator"
    "_required\030\005 \001(\010\"\251\004\n\014AccountState\022E\n\022acco"
    "unt_level_info\030\001 \001(\0132).bgs.protocol.acco"
    "unt.v1.AccountLevelInfo\022:\n\014privacy_info\030"
    "\002 \001(\0132$.bgs.protocol.account.v1.PrivacyI"
    "nfo\022K\n\025parental_control_info\030\003 \001(\0132,.bgs"
    ".protocol.account.v1.ParentalControlInfo"
    "\022\?\n\017game_level_info\030\005 \003(\0132&.bgs.protocol"
    ".account.v1.GameLevelInfo\0228\n\013game_status"
    "\030\006 \003(\0132#.bgs.protocol.account.v1.GameSta"
    "tus\022\?\n\rgame_accounts\030\007 \003(\0132(.bgs.protoco"
    "l.account.v1.GameAccountList\022@\n\017security"
    "_status\030\010 \001(\0132\'.bgs.protocol.account.v1."
    "SecurityStatus\022K\n\021government_curfew\030\t \001("
    "\01320.bgs.protocol.account.v1.PlaySchedule"
    "Restriction\"\223\001\n\022AccountStateTagged\022<\n\rac"
    "count_state\030\001 \001(\0132%.bgs.protocol.account"
    ".v1.AccountState\022\?\n\014account_tags\030\002 \001(\0132)"
    ".bgs.protocol.account.v1.AccountFieldTag"
    "s\"\200\002\n\020GameAccountState\022\?\n\017game_level_inf"
    "o\030\001 \001(\0132&.bgs.protocol.account.v1.GameLe"
    "velInfo\022=\n\016game_time_info\030\002 \001(\0132%.bgs.pr"
    "otocol.account.v1.GameTimeInfo\0228\n\013game_s"
    "tatus\030\003 \001(\0132#.bgs.protocol.account.v1.Ga"
    "meStatus\0222\n\010raf_info\030\004 \001(\0132 .bgs.protoco"
    "l.account.v1.RAFInfo\"\251\001\n\026GameAccountStat"
    "eTagged\022E\n\022game_account_state\030\001 \001(\0132).bg"
    "s.protocol.account.v1.GameAccountState\022H"
    "\n\021game_account_tags\030\002 \001(\0132-.bgs.protocol"
    ".account.v1.GameAccountFieldTags\"/\n\016Auth"
    "orizedData\022\014\n\004data\030\001 \001(\t\022\017\n\007license\030\002 \003("
    "\r\"~\n\005IgrId\022F\n\014game_account\030\001 \001(\0132*.bgs.p"
    "rotocol.account.v1.GameAccountHandleB\002\030\001"
    "H\000\022\025\n\013external_id\030\002 \001(\007H\000\022\016\n\004uuid\030\003 \001(\tH"
    "\000B\006\n\004type\"4\n\nIgrAddress\022\026\n\016client_addres"
    "s\030\001 \001(\t\022\016\n\006region\030\002 \001(\r\"\234\001\n\025AccountPriva"
    "cySetting\022\024\n\014is_using_rid\030\001 \001(\010\022#\n\033is_vi"
    "sible_for_view_friends\030\002 \001(\010\022$\n\034is_hidde"
    "n_from_friend_finder\030\003 \001(\010\022\"\n\032only_allow"
    "_friend_whispers\030\004 \001(\010\"\343\003\n\013AccountInfo\022\032"
    "\n\nbattle_tag\030\001 \001(\tB\006\202\371+\002\010\001\022\025\n\005email\030\002 \001("
    "\tB\006\202\371+\002\010\001\022\034\n\014phone_number\030\003 \001(\tB\006\202\371+\002\010\001\022"
    "\031\n\tfull_name\030\004 \001(\tB\006\202\371+\002\010\001\022\031\n\tbirthdate\030"
    "\005 \001(\tB\006\202\371+\002\010\001\022\017\n\007country\030\006 \001(\t\022\030\n\020defaul"
    "t_currency\030\007 \001(\t\022\030\n\020preferred_region\030\010 \001"
    "(\r\022!\n\031ratings_board_minimum_age\030\t \001(\r\022\034\n"
    "\024has_parental_control\030\n \001(\010\022\031\n\021is_email_"
    "verified\030\013 \001(\010\022\030\n\020is_sms_protected\030\014 \001(\010"
    "\022\033\n\023is_headless_account\030\r \001(\010\022\023\n\013is_empl"
    "oyee\030\016 \001(\010\022\027\n\017is_test_account\030\017 \001(\010\022G\n\017p"
    "rivacy_setting\030\020 \001(\0132..bgs.protocol.acco"
    "unt.v1.AccountPrivacySetting\":\n\021Restrict"
    "ionStatus\022\016\n\006active\030\001 \001(\010\022\025\n\rexpiration_"
    "us\030\002 \001(\004\"\277\001\n\036AccountPlatformRestrictionI"
    "nfo\022=\n\tsquelched\030\002 \001(\0132*.bgs.protocol.ac"
    "count.v1.RestrictionStatus\022^\n*legal_coun"
    "try_feature_restrictions_applied\030\003 \001(\0132*"
    ".bgs.protocol.account.v1.RestrictionStat"
    "us*\265\001\n\032IdentityVerificationStatus\022\021\n\rIDE"
    "NT_NO_DATA\020\000\022\021\n\rIDENT_PENDING\020\001\022\021\n\rIDENT"
    "_OVER_18\020\002\022\022\n\016IDENT_UNDER_18\020\003\022\020\n\014IDENT_"
    "FAILED\020\004\022\021\n\rIDENT_SUCCESS\020\005\022\022\n\016IDENT_SUC"
    "C_MNL\020\006\022\021\n\rIDENT_UNKNOWN\020\007", 7386);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/account_types.proto", &protobuf_RegisterTypes);
  AccountId::default_instance_ = new AccountId();
  AccountLicense::default_instance_ = new AccountLicense();
  GameAccountHandle::default_instance_ = new GameAccountHandle();
  AccountReference::default_instance_ = new AccountReference();
  Identity::default_instance_ = new Identity();
  ProgramTag::default_instance_ = new ProgramTag();
  RegionTag::default_instance_ = new RegionTag();
  AccountFieldTags::default_instance_ = new AccountFieldTags();
  GameAccountFieldTags::default_instance_ = new GameAccountFieldTags();
  AccountFieldOptions::default_instance_ = new AccountFieldOptions();
  GameAccountFieldOptions::default_instance_ = new GameAccountFieldOptions();
  SubscriberReference::default_instance_ = new SubscriberReference();
  OptIns::default_instance_ = new OptIns();
  AccountLevelInfo::default_instance_ = new AccountLevelInfo();
  PrivacyInfo::default_instance_ = new PrivacyInfo();
  ParentalControlInfo::default_instance_ = new ParentalControlInfo();
  PlayScheduleRestriction::default_instance_ = new PlayScheduleRestriction();
  GameLevelInfo::default_instance_ = new GameLevelInfo();
  GameTimeInfo::default_instance_ = new GameTimeInfo();
  GameTimeRemainingInfo::default_instance_ = new GameTimeRemainingInfo();
  GameStatus::default_instance_ = new GameStatus();
  RAFInfo::default_instance_ = new RAFInfo();
  GameSessionInfo::default_instance_ = new GameSessionInfo();
  GameSessionUpdateInfo::default_instance_ = new GameSessionUpdateInfo();
  GameSessionLocation::default_instance_ = new GameSessionLocation();
  CAIS::default_instance_ = new CAIS();
  GameAccountList::default_instance_ = new GameAccountList();
  SecurityStatus::default_instance_ = new SecurityStatus();
  AccountState::default_instance_ = new AccountState();
  AccountStateTagged::default_instance_ = new AccountStateTagged();
  GameAccountState::default_instance_ = new GameAccountState();
  GameAccountStateTagged::default_instance_ = new GameAccountStateTagged();
  AuthorizedData::default_instance_ = new AuthorizedData();
  IgrId::default_instance_ = new IgrId();
  IgrId_default_oneof_instance_ = new IgrIdOneofInstance();
  IgrAddress::default_instance_ = new IgrAddress();
  AccountPrivacySetting::default_instance_ = new AccountPrivacySetting();
  AccountInfo::default_instance_ = new AccountInfo();
  RestrictionStatus::default_instance_ = new RestrictionStatus();
  AccountPlatformRestrictionInfo::default_instance_ = new AccountPlatformRestrictionInfo();
  AccountId::default_instance_->InitAsDefaultInstance();
  AccountLicense::default_instance_->InitAsDefaultInstance();
  GameAccountHandle::default_instance_->InitAsDefaultInstance();
  AccountReference::default_instance_->InitAsDefaultInstance();
  Identity::default_instance_->InitAsDefaultInstance();
  ProgramTag::default_instance_->InitAsDefaultInstance();
  RegionTag::default_instance_->InitAsDefaultInstance();
  AccountFieldTags::default_instance_->InitAsDefaultInstance();
  GameAccountFieldTags::default_instance_->InitAsDefaultInstance();
  AccountFieldOptions::default_instance_->InitAsDefaultInstance();
  GameAccountFieldOptions::default_instance_->InitAsDefaultInstance();
  SubscriberReference::default_instance_->InitAsDefaultInstance();
  OptIns::default_instance_->InitAsDefaultInstance();
  AccountLevelInfo::default_instance_->InitAsDefaultInstance();
  PrivacyInfo::default_instance_->InitAsDefaultInstance();
  ParentalControlInfo::default_instance_->InitAsDefaultInstance();
  PlayScheduleRestriction::default_instance_->InitAsDefaultInstance();
  GameLevelInfo::default_instance_->InitAsDefaultInstance();
  GameTimeInfo::default_instance_->InitAsDefaultInstance();
  GameTimeRemainingInfo::default_instance_->InitAsDefaultInstance();
  GameStatus::default_instance_->InitAsDefaultInstance();
  RAFInfo::default_instance_->InitAsDefaultInstance();
  GameSessionInfo::default_instance_->InitAsDefaultInstance();
  GameSessionUpdateInfo::default_instance_->InitAsDefaultInstance();
  GameSessionLocation::default_instance_->InitAsDefaultInstance();
  CAIS::default_instance_->InitAsDefaultInstance();
  GameAccountList::default_instance_->InitAsDefaultInstance();
  SecurityStatus::default_instance_->InitAsDefaultInstance();
  AccountState::default_instance_->InitAsDefaultInstance();
  AccountStateTagged::default_instance_->InitAsDefaultInstance();
  GameAccountState::default_instance_->InitAsDefaultInstance();
  GameAccountStateTagged::default_instance_->InitAsDefaultInstance();
  AuthorizedData::default_instance_->InitAsDefaultInstance();
  IgrId::default_instance_->InitAsDefaultInstance();
  IgrAddress::default_instance_->InitAsDefaultInstance();
  AccountPrivacySetting::default_instance_->InitAsDefaultInstance();
  AccountInfo::default_instance_->InitAsDefaultInstance();
  RestrictionStatus::default_instance_->InitAsDefaultInstance();
  AccountPlatformRestrictionInfo::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2faccount_5ftypes_2eproto);
}

}
}
}
}
