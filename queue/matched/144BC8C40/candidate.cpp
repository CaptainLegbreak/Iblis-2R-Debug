// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5fservice_2eproto, as protoc writes it in leaderboard_service.pb.cc.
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


// 0x0000000144BC8C40
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5fservice_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv1_2fleaderboard_5fservice_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/api/client/v1/leaderboard_service.proto");
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
  GOOGLE_CHECK(file != NULL);
  GetRanksRequest_descriptor_ = file->message_type(0);
  static const int GetRanksRequest_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksRequest, leaderboard_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksRequest, continuation_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksRequest, count_),
  };
  GetRanksRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksRequest_descriptor_,
      GetRanksRequest::default_instance_,
      GetRanksRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksRequest));
  GetRanksResponse_descriptor_ = file->message_type(1);
  static const int GetRanksResponse_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksResponse, total_count_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksResponse, continuation_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksResponse, ranks_),
  };
  GetRanksResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksResponse_descriptor_,
      GetRanksResponse::default_instance_,
      GetRanksResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksResponse));
  GetRanksByPositionRequest_descriptor_ = file->message_type(2);
  static const int GetRanksByPositionRequest_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRequest, leaderboard_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRequest, positions_),
  };
  GetRanksByPositionRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByPositionRequest_descriptor_,
      GetRanksByPositionRequest::default_instance_,
      GetRanksByPositionRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByPositionRequest));
  GetRanksByPositionResponse_descriptor_ = file->message_type(3);
  static const int GetRanksByPositionResponse_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionResponse, ranks_),
  };
  GetRanksByPositionResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByPositionResponse_descriptor_,
      GetRanksByPositionResponse::default_instance_,
      GetRanksByPositionResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByPositionResponse));
  GetRanksByPositionRangeRequest_descriptor_ = file->message_type(4);
  static const int GetRanksByPositionRangeRequest_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeRequest, leaderboard_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeRequest, start_position_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeRequest, end_position_),
  };
  GetRanksByPositionRangeRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByPositionRangeRequest_descriptor_,
      GetRanksByPositionRangeRequest::default_instance_,
      GetRanksByPositionRangeRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByPositionRangeRequest));
  GetRanksByPositionRangeResponse_descriptor_ = file->message_type(5);
  static const int GetRanksByPositionRangeResponse_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeResponse, total_count_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeResponse, ranks_),
  };
  GetRanksByPositionRangeResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByPositionRangeResponse_descriptor_,
      GetRanksByPositionRangeResponse::default_instance_,
      GetRanksByPositionRangeResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByPositionRangeResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByPositionRangeResponse));
  GetRanksByEntityRangeRequest_descriptor_ = file->message_type(6);
  static const int GetRanksByEntityRangeRequest_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeRequest, leaderboard_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeRequest, entity_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeRequest, ranks_above_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeRequest, ranks_below_),
  };
  GetRanksByEntityRangeRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByEntityRangeRequest_descriptor_,
      GetRanksByEntityRangeRequest::default_instance_,
      GetRanksByEntityRangeRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByEntityRangeRequest));
  GetRanksByEntityRangeResponse_descriptor_ = file->message_type(7);
  static const int GetRanksByEntityRangeResponse_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeResponse, ranks_),
  };
  GetRanksByEntityRangeResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByEntityRangeResponse_descriptor_,
      GetRanksByEntityRangeResponse::default_instance_,
      GetRanksByEntityRangeResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityRangeResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByEntityRangeResponse));
  GetRanksByEntityIdsRequest_descriptor_ = file->message_type(8);
  static const int GetRanksByEntityIdsRequest_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityIdsRequest, leaderboard_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityIdsRequest, entity_ids_),
  };
  GetRanksByEntityIdsRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByEntityIdsRequest_descriptor_,
      GetRanksByEntityIdsRequest::default_instance_,
      GetRanksByEntityIdsRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityIdsRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityIdsRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByEntityIdsRequest));
  GetRanksByEntityIdsResponse_descriptor_ = file->message_type(9);
  static const int GetRanksByEntityIdsResponse_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityIdsResponse, ranks_),
  };
  GetRanksByEntityIdsResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByEntityIdsResponse_descriptor_,
      GetRanksByEntityIdsResponse::default_instance_,
      GetRanksByEntityIdsResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityIdsResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByEntityIdsResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByEntityIdsResponse));
  GetRanksByClubIdRequest_descriptor_ = file->message_type(10);
  static const int GetRanksByClubIdRequest_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdRequest, leaderboard_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdRequest, club_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdRequest, continuation_),
  };
  GetRanksByClubIdRequest_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByClubIdRequest_descriptor_,
      GetRanksByClubIdRequest::default_instance_,
      GetRanksByClubIdRequest_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdRequest, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdRequest, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByClubIdRequest));
  GetRanksByClubIdResponse_descriptor_ = file->message_type(11);
  static const int GetRanksByClubIdResponse_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdResponse, ranks_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdResponse, continuation_),
  };
  GetRanksByClubIdResponse_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GetRanksByClubIdResponse_descriptor_,
      GetRanksByClubIdResponse::default_instance_,
      GetRanksByClubIdResponse_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdResponse, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GetRanksByClubIdResponse, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GetRanksByClubIdResponse));
}

}
}
}
}
}
