// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto, as protoc writes it in attribute_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/attribute_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/attribute_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace v2 {

namespace {

const ::google::protobuf::Descriptor* Variant_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Variant_reflection_ = NULL;
struct VariantOneofInstance {
  bool bool_value_;
  ::google::protobuf::int64 int_value_;
  double float_value_;
  const ::google::protobuf::string* string_value_;
  const ::google::protobuf::string* blob_value_;
  ::google::protobuf::uint64 uint_value_;
}* Variant_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* Attribute_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Attribute_reflection_ = NULL;
const ::google::protobuf::Descriptor* AttributeFilter_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AttributeFilter_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* AttributeFilter_Operation_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Variant_descriptor_, &Variant::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Attribute_descriptor_, &Attribute::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    AttributeFilter_descriptor_, &AttributeFilter::default_instance());
}

}  // namespace

// 0x0000000144BFDD50
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\attribute_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\attribute_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n5bgs/low/pb/client/api/client/v2/attrib"
    "ute_types.proto\022\017bgs.protocol.v2\"\227\001\n\007Var"
    "iant\022\024\n\nbool_value\030\001 \001(\010H\000\022\023\n\tint_value\030"
    "\002 \001(\003H\000\022\025\n\013float_value\030\003 \001(\001H\000\022\026\n\014string"
    "_value\030\004 \001(\tH\000\022\024\n\nblob_value\030\005 \001(\014H\000\022\024\n\n"
    "uint_value\030\006 \001(\004H\000B\006\n\004type\"B\n\tAttribute\022"
    "\014\n\004name\030\001 \001(\t\022\'\n\005value\030\002 \001(\0132\030.bgs.proto"
    "col.v2.Variant\"\320\001\n\017AttributeFilter\0226\n\002op"
    "\030\001 \001(\0162*.bgs.protocol.v2.AttributeFilter"
    ".Operation\022-\n\tattribute\030\002 \003(\0132\032.bgs.prot"
    "ocol.v2.Attribute\"V\n\tOperation\022\016\n\nMATCH_"
    "NONE\020\000\022\r\n\tMATCH_ANY\020\001\022\r\n\tMATCH_ALL\020\002\022\033\n\027"
    "MATCH_ALL_MOST_SPECIFIC\020\003", 505);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/api/client/v2/attribute_types.proto", &protobuf_RegisterTypes);
  Variant::default_instance_ = new Variant();
  Variant_default_oneof_instance_ = new VariantOneofInstance();
  Attribute::default_instance_ = new Attribute();
  AttributeFilter::default_instance_ = new AttributeFilter();
  Variant::default_instance_->InitAsDefaultInstance();
  Attribute::default_instance_->InitAsDefaultInstance();
  AttributeFilter::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fattribute_5ftypes_2eproto);
}

}
}
}
