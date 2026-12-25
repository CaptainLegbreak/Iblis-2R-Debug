// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5fservice_2eproto, as protoc writes it in leaderboard_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace leaderboard {
namespace v1 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* GetRanksRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByPositionRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByPositionRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByPositionResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByPositionResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByPositionRangeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByPositionRangeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByPositionRangeResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByPositionRangeResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByEntityRangeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByEntityRangeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByEntityRangeResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByEntityRangeResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByEntityIdsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByEntityIdsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByEntityIdsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByEntityIdsResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByClubIdRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByClubIdRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetRanksByClubIdResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetRanksByClubIdResponse_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksRequest_descriptor_, &GetRanksRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksResponse_descriptor_, &GetRanksResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByPositionRequest_descriptor_, &GetRanksByPositionRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByPositionResponse_descriptor_, &GetRanksByPositionResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByPositionRangeRequest_descriptor_, &GetRanksByPositionRangeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByPositionRangeResponse_descriptor_, &GetRanksByPositionRangeResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByEntityRangeRequest_descriptor_, &GetRanksByEntityRangeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByEntityRangeResponse_descriptor_, &GetRanksByEntityRangeResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByEntityIdsRequest_descriptor_, &GetRanksByEntityIdsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByEntityIdsResponse_descriptor_, &GetRanksByEntityIdsResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByClubIdRequest_descriptor_, &GetRanksByClubIdRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetRanksByClubIdResponse_descriptor_, &GetRanksByClubIdResponse::default_instance());
}

}  // namespace

// 0x0000000144BC86C0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::leaderboard::v1::client::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n9bgs/low/pb/client/api/client/v1/leader"
    "board_service.proto\022\"bgs.protocol.leader"
    "board.v1.client\0327bgs/low/pb/client/api/c"
    "lient/v1/leaderboard_types.proto\032!bgs/lo"
    "w/pb/client/rpc_types.proto\"p\n\017GetRanksR"
    "equest\022%\n\016leaderboard_id\030\001 \001(\tB\r\212\371+\t\"\007\n\005"
    "\010\001\020\200\020\022\024\n\014continuation\030\002 \001(\004\022 \n\005count\030\003 \001"
    "(\r:\00210B\r\212\371+\t\022\007\n\005\010\001\020\310\001\"v\n\020GetRanksRespons"
    "e\022\023\n\013total_count\030\001 \001(\004\022\024\n\014continuation\030\002"
    " \001(\004\0227\n\005ranks\030\003 \003(\0132(.bgs.protocol.leade"
    "rboard.v1.client.Rank\"f\n\031GetRanksByPosit"
    "ionRequest\022%\n\016leaderboard_id\030\001 \001(\tB\r\212\371+\t"
    "\"\007\n\005\010\001\020\200\020\022\"\n\tpositions\030\002 \003(\004B\017\020\001\212\371+\t*\007\n\005"
    "\010\001\020\310\001\"U\n\032GetRanksByPositionResponse\0227\n\005r"
    "anks\030\001 \003(\0132(.bgs.protocol.leaderboard.v1"
    ".client.Rank\"u\n\036GetRanksByPositionRangeR"
    "equest\022%\n\016leaderboard_id\030\001 \001(\tB\r\212\371+\t\"\007\n\005"
    "\010\001\020\200\020\022\026\n\016start_position\030\002 \001(\004\022\024\n\014end_pos"
    "ition\030\003 \001(\004\"o\n\037GetRanksByPositionRangeRe"
    "sponse\022\023\n\013total_count\030\001 \001(\004\0227\n\005ranks\030\002 \003"
    "(\0132(.bgs.protocol.leaderboard.v1.client."
    "Rank\"\254\001\n\034GetRanksByEntityRangeRequest\022%\n"
    "\016leaderboard_id\030\001 \001(\tB\r\212\371+\t\"\007\n\005\010\001\020\200\020\022\037\n\t"
    "entity_id\030\002 \001(\tB\014\212\371+\010\"\006\n\004\010\001\020d\022!\n\013ranks_a"
    "bove\030\003 \001(\rB\014\212\371+\010\022\006\n\004\010\000\020d\022!\n\013ranks_below\030"
    "\004 \001(\rB\014\212\371+\010\022\006\n\004\010\000\020d\"X\n\035GetRanksByEntityR"
    "angeResponse\0227\n\005ranks\030\001 \003(\0132(.bgs.protoc"
    "ol.leaderboard.v1.client.Rank\"f\n\032GetRank"
    "sByEntityIdsRequest\022%\n\016leaderboard_id\030\001 "
    "\001(\tB\r\212\371+\t\"\007\n\005\010\001\020\200\020\022!\n\nentity_ids\030\002 \003(\tB\r"
    "\212\371+\t*\007\n\005\010\001\020\310\001\"V\n\033GetRanksByEntityIdsResp"
    "onse\0227\n\005ranks\030\001 \003(\0132(.bgs.protocol.leade"
    "rboard.v1.client.Rank\"q\n\027GetRanksByClubI"
    "dRequest\022%\n\016leaderboard_id\030\001 \001(\tB\r\212\371+\t\"\007"
    "\n\005\010\001\020\200\020\022\031\n\007club_id\030\002 \001(\004B\010\212\371+\004\022\002\020\000\022\024\n\014co"
    "ntinuation\030\003 \001(\004\"i\n\030GetRanksByClubIdResp"
    "onse\0227\n\005ranks\030\001 \003(\0132(.bgs.protocol.leade"
    "rboard.v1.client.Rank\022\024\n\014continuation\030\002 "
    "\001(\0042\231\010\n\022LeaderboardService\022}\n\010GetRanks\0223"
    ".bgs.protocol.leaderboard.v1.client.GetR"
    "anksRequest\0324.bgs.protocol.leaderboard.v"
    "1.client.GetRanksResponse\"\006\202\371+\002\010\013\022\233\001\n\022Ge"
    "tRanksByPosition\022=.bgs.protocol.leaderbo"
    "ard.v1.client.GetRanksByPositionRequest\032"
    ">.bgs.protocol.leaderboard.v1.client.Get"
    "RanksByPositionResponse\"\006\202\371+\002\010\014\022\252\001\n\027GetR"
    "anksByPositionRange\022B.bgs.protocol.leade"
    "rboard.v1.client.GetRanksByPositionRange"
    "Request\032C.bgs.protocol.leaderboard.v1.cl"
    "ient.GetRanksByPositionRangeResponse\"\006\202\371"
    "+\002\010\r\022\244\001\n\025GetRanksByEntityRange\022@.bgs.pro"
    "tocol.leaderboard.v1.client.GetRanksByEn"
    "tityRangeRequest\032A.bgs.protocol.leaderbo"
    "ard.v1.client.GetRanksByEntityRangeRespo"
    "nse\"\006\202\371+\002\010\016\022\236\001\n\023GetRanksByEntityIds\022>.bg"
    "s.protocol.leaderboard.v1.client.GetRank"
    "sByEntityIdsRequest\032\?.bgs.protocol.leade"
    "rboard.v1.client.GetRanksByEntityIdsResp"
    "onse\"\006\202\371+\002\010\017\022\225\001\n\020GetRanksByClubId\022;.bgs."
    "protocol.leaderboard.v1.client.GetRanksB"
    "yClubIdRequest\032<.bgs.protocol.leaderboar"
    "d.v1.client.GetRanksByClubIdResponse\"\006\202\371"
    "+\002\010\020\032Y\202\371+8\n6bnet.protocol.leaderboard.v1"
    ".client.LeaderboardService\202\371+\r*\013leaderbo"
    "ard\212\371+\002\020\001\212\371+\002\030\001B\003\200\001\000", 2580);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v1/leaderboard_service.proto", &protobuf_RegisterTypes);
  GetRanksRequest::default_instance_ = new GetRanksRequest();
  GetRanksResponse::default_instance_ = new GetRanksResponse();
  GetRanksByPositionRequest::default_instance_ = new GetRanksByPositionRequest();
  GetRanksByPositionResponse::default_instance_ = new GetRanksByPositionResponse();
  GetRanksByPositionRangeRequest::default_instance_ = new GetRanksByPositionRangeRequest();
  GetRanksByPositionRangeResponse::default_instance_ = new GetRanksByPositionRangeResponse();
  GetRanksByEntityRangeRequest::default_instance_ = new GetRanksByEntityRangeRequest();
  GetRanksByEntityRangeResponse::default_instance_ = new GetRanksByEntityRangeResponse();
  GetRanksByEntityIdsRequest::default_instance_ = new GetRanksByEntityIdsRequest();
  GetRanksByEntityIdsResponse::default_instance_ = new GetRanksByEntityIdsResponse();
  GetRanksByClubIdRequest::default_instance_ = new GetRanksByClubIdRequest();
  GetRanksByClubIdResponse::default_instance_ = new GetRanksByClubIdResponse();
  GetRanksRequest::default_instance_->InitAsDefaultInstance();
  GetRanksResponse::default_instance_->InitAsDefaultInstance();
  GetRanksByPositionRequest::default_instance_->InitAsDefaultInstance();
  GetRanksByPositionResponse::default_instance_->InitAsDefaultInstance();
  GetRanksByPositionRangeRequest::default_instance_->InitAsDefaultInstance();
  GetRanksByPositionRangeResponse::default_instance_->InitAsDefaultInstance();
  GetRanksByEntityRangeRequest::default_instance_->InitAsDefaultInstance();
  GetRanksByEntityRangeResponse::default_instance_->InitAsDefaultInstance();
  GetRanksByEntityIdsRequest::default_instance_->InitAsDefaultInstance();
  GetRanksByEntityIdsResponse::default_instance_->InitAsDefaultInstance();
  GetRanksByClubIdRequest::default_instance_->InitAsDefaultInstance();
  GetRanksByClubIdResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5fservice_2eproto);
}

}
}
}
}
}
