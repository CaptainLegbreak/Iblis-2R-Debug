// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto, as protoc writes it in range.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/range.pb.h"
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
#include "bgs/low/pb/client/global_extensions/range.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* UnsignedIntRange_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsignedIntRange_reflection_ = NULL;
const ::google::protobuf::Descriptor* SignedIntRange_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SignedIntRange_reflection_ = NULL;
const ::google::protobuf::Descriptor* FloatRange_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FloatRange_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsignedIntRange_descriptor_, &UnsignedIntRange::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SignedIntRange_descriptor_, &SignedIntRange::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FloatRange_descriptor_, &FloatRange::default_instance());
}

}  // namespace

// 0x0000000144EFBDF0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\range.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\range.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n/bgs/low/pb/client/global_extensions/ra"
    "nge.proto\022\014bgs.protocol\",\n\020UnsignedIntRa"
    "nge\022\013\n\003min\030\001 \001(\004\022\013\n\003max\030\002 \001(\004\"*\n\016SignedI"
    "ntRange\022\013\n\003min\030\001 \001(\003\022\013\n\003max\030\002 \001(\003\"&\n\nFlo"
    "atRange\022\013\n\003min\030\001 \001(\002\022\013\n\003max\030\002 \001(\002", 193);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/global_extensions/range.proto", &protobuf_RegisterTypes);
  UnsignedIntRange::default_instance_ = new UnsignedIntRange();
  SignedIntRange::default_instance_ = new SignedIntRange();
  FloatRange::default_instance_ = new FloatRange();
  UnsignedIntRange::default_instance_->InitAsDefaultInstance();
  SignedIntRange::default_instance_->InitAsDefaultInstance();
  FloatRange::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto);
}

}
}
