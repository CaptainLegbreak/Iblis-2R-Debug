// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fembed_5ftypes_2eproto, as protoc writes it in embed_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/embed_types.pb.h"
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
#include "bgs/low/pb/client/embed_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* EmbedImage_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  EmbedImage_reflection_ = NULL;
const ::google::protobuf::Descriptor* Provider_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Provider_reflection_ = NULL;
const ::google::protobuf::Descriptor* EmbedHTML_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  EmbedHTML_reflection_ = NULL;
const ::google::protobuf::Descriptor* EmbedInfo_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  EmbedInfo_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fembed_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    EmbedImage_descriptor_, &EmbedImage::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Provider_descriptor_, &Provider::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    EmbedHTML_descriptor_, &EmbedHTML::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    EmbedInfo_descriptor_, &EmbedInfo::default_instance());
}

}  // namespace

// 0x0000000144EBF640
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fembed_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\embed_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\embed_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n#bgs/low/pb/client/embed_types.proto\022\014b"
    "gs.protocol\"8\n\nEmbedImage\022\013\n\003url\030\001 \001(\t\022\r"
    "\n\005width\030\002 \001(\r\022\016\n\006height\030\003 \001(\r\"\030\n\010Provide"
    "r\022\014\n\004name\030\001 \001(\t\";\n\tEmbedHTML\022\017\n\007content\030"
    "\001 \001(\t\022\r\n\005width\030\002 \001(\r\022\016\n\006height\030\003 \001(\r\"\321\001\n"
    "\tEmbedInfo\022\r\n\005title\030\001 \001(\t\022\014\n\004type\030\002 \001(\t\022"
    "\024\n\014original_url\030\003 \001(\t\022+\n\tthumbnail\030\004 \001(\013"
    "2\030.bgs.protocol.EmbedImage\022(\n\010provider\030\005"
    " \001(\0132\026.bgs.protocol.Provider\022\023\n\013descript"
    "ion\030\006 \001(\t\022%\n\004html\030\010 \001(\0132\027.bgs.protocol.E"
    "mbedHTML", 408);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/embed_types.proto", &protobuf_RegisterTypes);
  EmbedImage::default_instance_ = new EmbedImage();
  Provider::default_instance_ = new Provider();
  EmbedHTML::default_instance_ = new EmbedHTML();
  EmbedInfo::default_instance_ = new EmbedInfo();
  EmbedImage::default_instance_->InitAsDefaultInstance();
  Provider::default_instance_->InitAsDefaultInstance();
  EmbedHTML::default_instance_->InitAsDefaultInstance();
  EmbedInfo::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fembed_5ftypes_2eproto);
}

}
}
