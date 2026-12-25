// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsemantic_5fversion_2eproto, as protoc writes it in semantic_version.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/semantic_version.pb.h"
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
#include "bgs/low/pb/client/semantic_version.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* SemanticVersion_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SemanticVersion_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fsemantic_5fversion_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SemanticVersion_descriptor_, &SemanticVersion::default_instance());
}

}  // namespace

// 0x0000000144D4C600
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fsemantic_5fversion_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\semantic_version.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\semantic_version.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n(bgs/low/pb/client/semantic_version.pro"
    "to\022\014bgs.protocol\"n\n\017SemanticVersion\022\025\n\rm"
    "ajor_version\030\001 \001(\r\022\025\n\rminor_version\030\002 \001("
    "\r\022\025\n\rpatch_version\030\003 \001(\r\022\026\n\016version_stri"
    "ng\030\004 \001(\t", 168);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/semantic_version.proto", &protobuf_RegisterTypes);
  SemanticVersion::default_instance_ = new SemanticVersion();
  SemanticVersion::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fsemantic_5fversion_2eproto);
}

}
}
