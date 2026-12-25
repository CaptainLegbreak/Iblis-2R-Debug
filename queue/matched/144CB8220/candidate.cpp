// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fresource_5fservice_2eproto, as protoc writes it in resource_service.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/resource_service.pb.h"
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
#include "bgs/low/pb/client/resource_service.ltcg.h"

namespace bgs {
namespace protocol {
namespace resources {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* ContentHandleRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ContentHandleRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetTitleIconsRequest_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetTitleIconsRequest_reflection_ = NULL;
const ::google::protobuf::Descriptor* GetTitleIconsResponse_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GetTitleIconsResponse_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fresource_5fservice_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ContentHandleRequest_descriptor_, &ContentHandleRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetTitleIconsRequest_descriptor_, &GetTitleIconsRequest::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GetTitleIconsResponse_descriptor_, &GetTitleIconsResponse::default_instance());
}

}  // namespace

// 0x0000000144CB8220
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fresource_5fservice_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\resource_service.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\resource_service.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fcontent_5fhandle_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2frpc_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n(bgs/low/pb/client/resource_service.pro"
    "to\022\031bgs.protocol.resources.v1\032,bgs/low/p"
    "b/client/content_handle_types.proto\032!bgs"
    "/low/pb/client/rpc_types.proto\"\\\n\024Conten"
    "tHandleRequest\022\017\n\007program\030\001 \002(\007\022\016\n\006strea"
    "m\030\002 \002(\007\022\033\n\007version\030\003 \001(\007:\n1701729619:\006\202\371"
    "+\002\020\001\"M\n\024GetTitleIconsRequest\022\025\n\ttitle_id"
    "s\030\001 \003(\rB\002\020\001\022\r\n\005usage\030\002 \001(\r\022\017\n\007version\030\003 "
    "\001(\r\"a\n\025GetTitleIconsResponse\022H\n\032title_ic"
    "on_content_handles\030\001 \003(\0132$.bgs.protocol."
    "TitleIconContentHandle2\266\002\n\020ResourcesServ"
    "ice\022h\n\020GetContentHandle\022/.bgs.protocol.r"
    "esources.v1.ContentHandleRequest\032\033.bgs.p"
    "rotocol.ContentHandle\"\006\202\371+\002\010\001\022z\n\rGetTitl"
    "eIcons\022/.bgs.protocol.resources.v1.GetTi"
    "tleIconsRequest\0320.bgs.protocol.resources"
    ".v1.GetTitleIconsResponse\"\006\202\371+\002\010\002\032<\202\371+#\n"
    "!bnet.protocol.resources.Resources\212\371+\002\020\001"
    "\202\371+\013*\tresourcesB\003\200\001\000", 740);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/resource_service.proto", &protobuf_RegisterTypes);
  ContentHandleRequest::default_instance_ = new ContentHandleRequest();
  GetTitleIconsRequest::default_instance_ = new GetTitleIconsRequest();
  GetTitleIconsResponse::default_instance_ = new GetTitleIconsResponse();
  ContentHandleRequest::default_instance_->InitAsDefaultInstance();
  GetTitleIconsRequest::default_instance_->InitAsDefaultInstance();
  GetTitleIconsResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fresource_5fservice_2eproto);
}

}
}
}
}
