// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fservice_5foptions_2eproto, as protoc writes it in service_options.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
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
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* BGSServiceOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BGSServiceOptions_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* BGSServiceOptions_ServiceType_descriptor_ = NULL;
const ::google::protobuf::Descriptor* SDKServiceOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SDKServiceOptions_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fservice_5foptions_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BGSServiceOptions_descriptor_, &BGSServiceOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SDKServiceOptions_descriptor_, &SDKServiceOptions::default_instance());
}

}  // namespace

// 0x0000000144EF32A0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fservice_5foptions_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\service_options.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\service_options.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();   // 0x0000000145729230
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n9bgs/low/pb/client/global_extensions/se"
    "rvice_options.proto\022\014bgs.protocol\032 googl"
    "e/protobuf/descriptor.proto\"\316\002\n\021BGSServi"
    "ceOptions\022\027\n\017descriptor_name\030\001 \001(\t\022\017\n\007ve"
    "rsion\030\004 \001(\r\022\022\n\nshard_name\030\005 \001(\t\022\037\n\027resol"
    "ve_client_instance\030\006 \001(\010\0229\n\004type\030\007 \001(\0162+"
    ".bgs.protocol.BGSServiceOptions.ServiceT"
    "ype\022\020\n\010api_type\030\010 \001(\t\022\021\n\tis_global\030\t \001(\010"
    "\"z\n\013ServiceType\022\024\n\020SERVICE_TYPE_RPC\020\000\022\033\n"
    "\027SERVICE_TYPE_RPC_DIRECT\020\001\022\026\n\022SERVICE_TY"
    "PE_EVENT\020\002\022 \n\034SERVICE_TYPE_EVENT_BROADCA"
    "ST\020\003\"M\n\021SDKServiceOptions\022\017\n\007inbound\030\001 \001"
    "(\010\022\020\n\010outbound\030\002 \001(\010\022\025\n\ruse_client_id\030\003 "
    "\001(\010:[\n\017service_options\022\037.google.protobuf"
    ".ServiceOptions\030\220\277\005 \001(\0132\037.bgs.protocol.B"
    "GSServiceOptions:_\n\023sdk_service_options\022"
    "\037.google.protobuf.ServiceOptions\030\221\277\005 \001(\013"
    "2\037.bgs.protocol.SDKServiceOptionsB#\n\014bgs"
    ".protocolB\023ServiceOptionsProto", 750);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/global_extensions/service_options.proto", &protobuf_RegisterTypes);
  BGSServiceOptions::default_instance_ = new BGSServiceOptions();
  SDKServiceOptions::default_instance_ = new SDKServiceOptions();
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::ServiceOptions::default_instance(),
    90000, 11, false, false,
    &::bgs::protocol::BGSServiceOptions::default_instance());
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::ServiceOptions::default_instance(),
    90001, 11, false, false,
    &::bgs::protocol::SDKServiceOptions::default_instance());
  service_options = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::ServiceOptions, ::google::protobuf::internal::MessageTypeTraits< ::bgs::protocol::BGSServiceOptions >, 11, false >(kServiceOptionsFieldNumber, ::bgs::protocol::BGSServiceOptions::default_instance());
  sdk_service_options = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::ServiceOptions, ::google::protobuf::internal::MessageTypeTraits< ::bgs::protocol::SDKServiceOptions >, 11, false >(kSdkServiceOptionsFieldNumber, ::bgs::protocol::SDKServiceOptions::default_instance());
  BGSServiceOptions::default_instance_->InitAsDefaultInstance();
  SDKServiceOptions::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fservice_5foptions_2eproto);
}

}
}
