// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5futilities_5fservice_2eproto, as protoc writes it in game_utilities_service.pb.cc.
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


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5futilities_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ProcessTaskRequest_descriptor_, &ProcessTaskRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ProcessTaskResponse_descriptor_, &ProcessTaskResponse::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAllValuesForAttributeRequest_descriptor_, &GetAllValuesForAttributeRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetAllValuesForAttributeResponse_descriptor_, &GetAllValuesForAttributeResponse::default_instance());
}

}  // namespace

// 0x0000000144C02600
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5futilities_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\game_utilities_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\game_utilities_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::v2::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n<bgs/low/pb/client/api/client/v2/game_u"
    "tilities_service.proto\022%bgs.protocol.gam"
    "e_utilities.v2.client\0325bgs/low/pb/client"
    "/api/client/v2/attribute_types.proto\032!bg"
    "s/low/pb/client/rpc_types.proto\"p\n\022Proce"
    "ssTaskRequest\022-\n\tattribute\030\001 \003(\0132\032.bgs.p"
    "rotocol.v2.Attribute\022+\n\007payload\030\002 \003(\0132\032."
    "bgs.protocol.v2.Attribute\"A\n\023ProcessTask"
    "Response\022*\n\006result\030\001 \003(\0132\032.bgs.protocol."
    "v2.Attribute\"G\n\037GetAllValuesForAttribute"
    "Request\022$\n\rattribute_key\030\001 \001(\tB\r\212\371+\t\"\007\n\005"
    "\010\001\020\200\002\"U\n GetAllValuesForAttributeRespons"
    "e\0221\n\017attribute_value\030\001 \003(\0132\030.bgs.protoco"
    "l.v2.Variant2\267\003\n\024GameUtilitiesService\022\214\001"
    "\n\013ProcessTask\0229.bgs.protocol.game_utilit"
    "ies.v2.client.ProcessTaskRequest\032:.bgs.p"
    "rotocol.game_utilities.v2.client.Process"
    "TaskResponse\"\006\202\371+\002\010\001\022\263\001\n\030GetAllValuesFor"
    "Attribute\022F.bgs.protocol.game_utilities."
    "v2.client.GetAllValuesForAttributeReques"
    "t\032G.bgs.protocol.game_utilities.v2.clien"
    "t.GetAllValuesForAttributeResponse\"\006\202\371+\002"
    "\010\002\032Z\202\371+6\n4bnet.protocol.game_utilities.v"
    "2.client.GameUtilities\202\371+\020*\016game_utiliti"
    "es\212\371+\002\020\001\212\371+\002\030\001B\003\200\001\000", 979);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/game_utilities_service.proto", &protobuf_RegisterTypes);
  ProcessTaskRequest::default_instance_ = new ProcessTaskRequest();
  ProcessTaskResponse::default_instance_ = new ProcessTaskResponse();
  GetAllValuesForAttributeRequest::default_instance_ = new GetAllValuesForAttributeRequest();
  GetAllValuesForAttributeResponse::default_instance_ = new GetAllValuesForAttributeResponse();
  ProcessTaskRequest::default_instance_->InitAsDefaultInstance();
  ProcessTaskResponse::default_instance_->InitAsDefaultInstance();
  GetAllValuesForAttributeRequest::default_instance_->InitAsDefaultInstance();
  GetAllValuesForAttributeResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fgame_5futilities_5fservice_2eproto);
}

}
}
}
}
}
