// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5ftypes_2eproto, as protoc writes it in recent_players_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/recent_players_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace recent_players {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* AddRecentPlayersOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AddRecentPlayersOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* RecentPlayerOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RecentPlayerOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* ClearRecentPlayersOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ClearRecentPlayersOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* RecentPlayerRemovedAssignment_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RecentPlayerRemovedAssignment_reflection_ = NULL;
const ::google::protobuf::Descriptor* RecentPlayer_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RecentPlayer_reflection_ = NULL;
const ::google::protobuf::Descriptor* RecentPlayersState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RecentPlayersState_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AddRecentPlayersOptions_descriptor_, &AddRecentPlayersOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RecentPlayerOptions_descriptor_, &RecentPlayerOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ClearRecentPlayersOptions_descriptor_, &ClearRecentPlayersOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RecentPlayerRemovedAssignment_descriptor_, &RecentPlayerRemovedAssignment::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RecentPlayer_descriptor_, &RecentPlayer::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RecentPlayersState_descriptor_, &RecentPlayersState::default_instance());
}

}  // namespace

// 0x0000000144C853F0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::bgs::protocol::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n:bgs/low/pb/client/api/client/v1/recent"
    "_players_types.proto\022%bgs.protocol.recen"
    "t_players.v1.client\032!bgs/low/pb/client/r"
    "pc_types.proto\0325bgs/low/pb/client/api/cl"
    "ient/v2/attribute_types.proto\"\213\001\n\027AddRec"
    "entPlayersOptions\022_\n\rrecent_player\030\002 \003(\013"
    "2:.bgs.protocol.recent_players.v1.client"
    ".RecentPlayerOptionsB\014\212\371+\010*\006\n\004\010\001\020\024\022\017\n\007pr"
    "ogram\030\003 \001(\007\"p\n\023RecentPlayerOptions\022\034\n\nac"
    "count_id\030\001 \001(\004B\010\212\371+\004\022\002\020\000\022;\n\tattribute\030\005 "
    "\003(\0132\032.bgs.protocol.v2.AttributeB\014\212\371+\010*\006\n"
    "\004\010\000\020\024\",\n\031ClearRecentPlayersOptions\022\017\n\007pr"
    "ogram\030\001 \001(\007\"+\n\035RecentPlayerRemovedAssign"
    "ment\022\n\n\002id\030\001 \001(\004\"\237\001\n\014RecentPlayer\022\n\n\002id\030"
    "\001 \001(\004\022\017\n\007program\030\002 \001(\007\022-\n\tattribute\030\004 \003("
    "\0132\032.bgs.protocol.v2.Attribute\022\030\n\020creatio"
    "n_time_us\030\005 \001(\004\022\030\n\020modified_time_us\030\006 \001("
    "\004\022\017\n\007counter\030\007 \001(\004\"Y\n\022RecentPlayersState"
    "\022C\n\006player\030\001 \003(\01323.bgs.protocol.recent_p"
    "layers.v1.client.RecentPlayerP\001", 791);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/recent_players_types.proto", &protobuf_RegisterTypes);
  AddRecentPlayersOptions::default_instance_ = new AddRecentPlayersOptions();
  RecentPlayerOptions::default_instance_ = new RecentPlayerOptions();
  ClearRecentPlayersOptions::default_instance_ = new ClearRecentPlayersOptions();
  RecentPlayerRemovedAssignment::default_instance_ = new RecentPlayerRemovedAssignment();
  RecentPlayer::default_instance_ = new RecentPlayer();
  RecentPlayersState::default_instance_ = new RecentPlayersState();
  AddRecentPlayersOptions::default_instance_->InitAsDefaultInstance();
  RecentPlayerOptions::default_instance_->InitAsDefaultInstance();
  ClearRecentPlayersOptions::default_instance_->InitAsDefaultInstance();
  RecentPlayerRemovedAssignment::default_instance_->InitAsDefaultInstance();
  RecentPlayer::default_instance_->InitAsDefaultInstance();
  RecentPlayersState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5ftypes_2eproto);
}

}
}
}
}
}
