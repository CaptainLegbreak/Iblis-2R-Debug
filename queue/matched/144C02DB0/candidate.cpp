// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5futilities_5fservice_2eproto, as protoc writes it in game_utilities_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/game_utilities_service.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/game_utilities_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace game_utilities {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* ProcessTaskRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ProcessTaskRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* ProcessTaskResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ProcessTaskResponse_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAllValuesForAttributeRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAllValuesForAttributeRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetAllValuesForAttributeResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetAllValuesForAttributeResponse_reflection_ = NULL;

}  // namespace


// 0x0000000144C02DB0
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5futilities_5fservice_2eproto() {
  delete ProcessTaskRequest::default_instance_;
  delete ProcessTaskRequest_reflection_;
  delete ProcessTaskResponse::default_instance_;
  delete ProcessTaskResponse_reflection_;
  delete GetAllValuesForAttributeRequest::default_instance_;
  delete GetAllValuesForAttributeRequest_reflection_;
  delete GetAllValuesForAttributeResponse::default_instance_;
  delete GetAllValuesForAttributeResponse_reflection_;
}

}
}
}
}
}
