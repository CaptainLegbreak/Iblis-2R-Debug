// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fcontent_5fhandle_5ftypes_2eproto, as protoc writes it in content_handle_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/content_handle_types.pb.h"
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
#include "bgs/low/pb/client/content_handle_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* ContentHandle_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ContentHandle_reflection_ = NULL;
const ::google::protobuf::Descriptor* TitleIconContentHandle_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  TitleIconContentHandle_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fcontent_5fhandle_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ContentHandle_descriptor_, &ContentHandle::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    TitleIconContentHandle_descriptor_, &TitleIconContentHandle::default_instance());
}

}  // namespace

// 0x0000000144CB4D80
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fcontent_5fhandle_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\content_handle_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\content_handle_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n,bgs/low/pb/client/content_handle_types"
    ".proto\022\014bgs.protocol\"O\n\rContentHandle\022\016\n"
    "\006region\030\001 \002(\007\022\r\n\005usage\030\002 \002(\007\022\014\n\004hash\030\003 \002"
    "(\014\022\021\n\tproto_url\030\004 \001(\t\"_\n\026TitleIconConten"
    "tHandle\022\020\n\010title_id\030\001 \001(\r\0223\n\016content_han"
    "dle\030\002 \001(\0132\033.bgs.protocol.ContentHandleB\""
    "\n\014bgs.protocolB\022ContentHandleProto", 274);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/content_handle_types.proto", &protobuf_RegisterTypes);
  ContentHandle::default_instance_ = new ContentHandle();
  TitleIconContentHandle::default_instance_ = new TitleIconContentHandle();
  ContentHandle::default_instance_->InitAsDefaultInstance();
  TitleIconContentHandle::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fcontent_5fhandle_5ftypes_2eproto);
}

}
}
