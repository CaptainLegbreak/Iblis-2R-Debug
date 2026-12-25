// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmethod_5foptions_2eproto, as protoc writes it in method_options.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/method_options.pb.h"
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
#include "bgs/low/pb/client/global_extensions/method_options.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* BGSMethodOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BGSMethodOptions_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmethod_5foptions_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BGSMethodOptions_descriptor_, &BGSMethodOptions::default_instance());
}

}  // namespace

// 0x0000000144EEF220
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmethod_5foptions_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\method_options.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\method_options.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();   // 0x0000000145729230
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frouting_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fregister_5fmethod_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n8bgs/low/pb/client/global_extensions/me"
    "thod_options.proto\022\014bgs.protocol\032 google"
    "/protobuf/descriptor.proto\0321bgs/low/pb/c"
    "lient/global_extensions/routing.proto\032\?b"
    "gs/low/pb/client/global_extensions/regis"
    "ter_method_types.proto\"\310\003\n\020BGSMethodOpti"
    "ons\022\n\n\002id\030\001 \001(\r\022H\n\027client_identity_routi"
    "ng\030\002 \001(\0162\'.bgs.protocol.ClientIdentityRo"
    "utingType\022\025\n\renable_fanout\030\003 \001(\010\022!\n\031lega"
    "cy_fanout_replacement\030\004 \001(\t\022\023\n\013forward_k"
    "ey\030\005 \001(\t\022\022\n\nidempotent\030\006 \001(\010\022&\n\036handle_d"
    "estination_unreachable\030\007 \001(\010\022\036\n\026custom_r"
    "egion_resolver\030\010 \001(\t\022\037\n\027explicit_region_"
    "routing\030\t \001(\010\022\020\n\010obsolete\030\n \001(\010\022D\n\024clien"
    "t_register_type\030\013 \001(\0162&.bgs.protocol.Cli"
    "entRegisterMethodType\022\036\n\026forward_key_pro"
    "to_file\030\014 \001(\t\022\032\n\022forward_shard_name\030\r \001("
    "\t:X\n\016method_options\022\036.google.protobuf.Me"
    "thodOptions\030\220\277\005 \001(\0132\036.bgs.protocol.BGSMe"
    "thodOptionsB\"\n\014bgs.protocolB\022MethodOptio"
    "nsProto", 807);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/global_extensions/method_options.proto", &protobuf_RegisterTypes);
  BGSMethodOptions::default_instance_ = new BGSMethodOptions();
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::MethodOptions::default_instance(),
    90000, 11, false, false,
    &::bgs::protocol::BGSMethodOptions::default_instance());
  method_options = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::MethodOptions, ::google::protobuf::internal::MessageTypeTraits< ::bgs::protocol::BGSMethodOptions >, 11, false >(kMethodOptionsFieldNumber, ::bgs::protocol::BGSMethodOptions::default_instance());
  BGSMethodOptions::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2fmethod_5foptions_2eproto);
}

}
}
