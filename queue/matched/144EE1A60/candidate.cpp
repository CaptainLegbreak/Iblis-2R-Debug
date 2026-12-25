// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5flistener_2eproto, as protoc writes it in recent_players_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/recent_players_listener.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/recent_players_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace recent_players {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* RecentPlayersAddedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RecentPlayersAddedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* RecentPlayersRemovedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RecentPlayersRemovedNotification_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5flistener_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RecentPlayersAddedNotification_descriptor_, &RecentPlayersAddedNotification::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RecentPlayersRemovedNotification_descriptor_, &RecentPlayersRemovedNotification::default_instance());
}

}  // namespace

// 0x0000000144EE1A60
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5flistener_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_listener.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\recent_players_listener.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::recent_players::v1::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n=bgs/low/pb/client/api/client/v1/recent"
    "_players_listener.proto\022%bgs.protocol.re"
    "cent_players.v1.client\032:bgs/low/pb/clien"
    "t/api/client/v1/recent_players_types.pro"
    "to\032!bgs/low/pb/client/rpc_types.proto\"\177\n"
    "\036RecentPlayersAddedNotification\022\030\n\020agent"
    "_account_id\030\001 \001(\004\022C\n\006player\030\002 \003(\01323.bgs."
    "protocol.recent_players.v1.client.Recent"
    "Player\"\222\001\n RecentPlayersRemovedNotificat"
    "ion\022\030\n\020agent_account_id\030\001 \001(\004\022T\n\006player\030"
    "\002 \003(\0132D.bgs.protocol.recent_players.v1.c"
    "lient.RecentPlayerRemovedAssignment2\367\002\n\025"
    "RecentPlayersListener\022\200\001\n\024OnRecentPlayer"
    "sAdded\022E.bgs.protocol.recent_players.v1."
    "client.RecentPlayersAddedNotification\032\031."
    "bgs.protocol.NO_RESPONSE\"\006\202\371+\002\010\001\022\204\001\n\026OnR"
    "ecentPlayersRemoved\022G.bgs.protocol.recen"
    "t_players.v1.client.RecentPlayersRemoved"
    "Notification\032\031.bgs.protocol.NO_RESPONSE\""
    "\006\202\371+\002\010\002\032T\202\371+>\n<bnet.protocol.recent_play"
    "ers.v1.client.RecentPlayersListener\202\371+\0028"
    "\001\212\371+\002\010\001\212\371+\002\030\001", 853);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/recent_players_listener.proto", &protobuf_RegisterTypes);
  RecentPlayersAddedNotification::default_instance_ = new RecentPlayersAddedNotification();
  RecentPlayersRemovedNotification::default_instance_ = new RecentPlayersRemovedNotification();
  RecentPlayersAddedNotification::default_instance_->InitAsDefaultInstance();
  RecentPlayersRemovedNotification::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2frecent_5fplayers_5flistener_2eproto);
}

}
}
}
}
}
