// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fattribute_5ftypes_2eproto, as protoc writes it in attribute_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/attribute_types.pb.h"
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
#include "bgs/low/pb/client/attribute_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* Variant_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Variant_reflection_ = NULL;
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
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fattribute_5ftypes_2eproto);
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

// 0x0000000144BBA710
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fattribute_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\attribute_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\attribute_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\'bgs/low/pb/client/attribute_types.prot"
    "o\022\014bgs.protocol\032$bgs/low/pb/client/entit"
    "y_types.proto\"\341\001\n\007Variant\022\022\n\nbool_value\030"
    "\002 \001(\010\022\021\n\tint_value\030\003 \001(\003\022\023\n\013float_value\030"
    "\004 \001(\001\022\024\n\014string_value\030\005 \001(\t\022\022\n\nblob_valu"
    "e\030\006 \001(\014\022\025\n\rmessage_value\030\007 \001(\014\022\024\n\014fourcc"
    "_value\030\010 \001(\t\022\022\n\nuint_value\030\t \001(\004\022/\n\017enti"
    "ty_id_value\030\n \001(\0132\026.bgs.protocol.EntityI"
    "d\"\?\n\tAttribute\022\014\n\004name\030\001 \002(\t\022$\n\005value\030\002 "
    "\002(\0132\025.bgs.protocol.Variant\"\312\001\n\017Attribute"
    "Filter\0223\n\002op\030\001 \002(\0162\'.bgs.protocol.Attrib"
    "uteFilter.Operation\022*\n\tattribute\030\002 \003(\0132\027"
    ".bgs.protocol.Attribute\"V\n\tOperation\022\016\n\n"
    "MATCH_NONE\020\000\022\r\n\tMATCH_ANY\020\001\022\r\n\tMATCH_ALL"
    "\020\002\022\033\n\027MATCH_ALL_MOST_SPECIFIC\020\003B\036\n\014bgs.p"
    "rotocolB\016AttributeProto", 623);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/attribute_types.proto", &protobuf_RegisterTypes);
  Variant::default_instance_ = new Variant();
  Attribute::default_instance_ = new Attribute();
  AttributeFilter::default_instance_ = new AttributeFilter();
  Variant::default_instance_->InitAsDefaultInstance();
  Attribute::default_instance_->InitAsDefaultInstance();
  AttributeFilter::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fattribute_5ftypes_2eproto);
}

}
}
