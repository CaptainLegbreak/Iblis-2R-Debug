// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto, as protoc writes it in field_options.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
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
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* BGSFieldOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BGSFieldOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* FieldRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FieldRestriction_reflection_ = NULL;
struct FieldRestrictionOneofInstance {
  const ::bgs::protocol::SignedFieldRestriction* signed__;
  const ::bgs::protocol::UnsignedFieldRestriction* unsigned__;
  const ::bgs::protocol::FloatFieldRestriction* float__;
  const ::bgs::protocol::StringFieldRestriction* string_;
  const ::bgs::protocol::RepeatedFieldRestriction* repeated_;
  const ::bgs::protocol::MessageFieldRestriction* message_;
  const ::bgs::protocol::EntityIdRestriction* entity_id_;
  const ::bgs::protocol::StringFieldRestriction* bytes_;
}* FieldRestriction_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* RepeatedFieldRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RepeatedFieldRestriction_reflection_ = NULL;
struct RepeatedFieldRestrictionOneofInstance {
  const ::bgs::protocol::SignedFieldRestriction* signed__;
  const ::bgs::protocol::UnsignedFieldRestriction* unsigned__;
  const ::bgs::protocol::FloatFieldRestriction* float__;
  const ::bgs::protocol::StringFieldRestriction* string_;
  const ::bgs::protocol::EntityIdRestriction* entity_id_;
  const ::bgs::protocol::StringFieldRestriction* bytes_;
}* RepeatedFieldRestriction_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* SignedFieldRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SignedFieldRestriction_reflection_ = NULL;
const ::google::protobuf::Descriptor* UnsignedFieldRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UnsignedFieldRestriction_reflection_ = NULL;
const ::google::protobuf::Descriptor* FloatFieldRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FloatFieldRestriction_reflection_ = NULL;
const ::google::protobuf::Descriptor* StringFieldRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  StringFieldRestriction_reflection_ = NULL;
const ::google::protobuf::Descriptor* EntityIdRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  EntityIdRestriction_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* EntityIdRestriction_Kind_descriptor_ = NULL;
const ::google::protobuf::Descriptor* MessageFieldRestriction_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MessageFieldRestriction_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* LogOption_descriptor_ = NULL;

}  // namespace


// 0x0000000144E87700
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto() {
  delete BGSFieldOptions::default_instance_;
  delete BGSFieldOptions_reflection_;
  delete FieldRestriction::default_instance_;
  delete FieldRestriction_default_oneof_instance_;
  delete FieldRestriction_reflection_;
  delete RepeatedFieldRestriction::default_instance_;
  delete RepeatedFieldRestriction_default_oneof_instance_;
  delete RepeatedFieldRestriction_reflection_;
  delete SignedFieldRestriction::default_instance_;
  delete SignedFieldRestriction_reflection_;
  delete UnsignedFieldRestriction::default_instance_;
  delete UnsignedFieldRestriction_reflection_;
  delete FloatFieldRestriction::default_instance_;
  delete FloatFieldRestriction_reflection_;
  delete StringFieldRestriction::default_instance_;
  delete StringFieldRestriction_reflection_;
  delete EntityIdRestriction::default_instance_;
  delete EntityIdRestriction_reflection_;
  delete MessageFieldRestriction::default_instance_;
  delete MessageFieldRestriction_reflection_;
  delete field_options;   // 0x000000014B89AA20
  delete valid;   // 0x000000014B89AA28
}

}
}
