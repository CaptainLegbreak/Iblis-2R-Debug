// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto, as protoc writes it in field_options.pb.cc.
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


// 0x0000000144E86A40
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/global_extensions/field_options.proto");
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
  GOOGLE_CHECK(file != NULL);
  BGSFieldOptions_descriptor_ = file->message_type(0);
  static const int BGSFieldOptions_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSFieldOptions, log_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSFieldOptions, shard_key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSFieldOptions, fanout_key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSFieldOptions, client_instance_key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSFieldOptions, realized_enum_),
  };
  BGSFieldOptions_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      BGSFieldOptions_descriptor_,
      BGSFieldOptions::default_instance_,
      BGSFieldOptions_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSFieldOptions, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSFieldOptions, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(BGSFieldOptions));
  FieldRestriction_descriptor_ = file->message_type(1);
  static const int FieldRestriction_offsets_[9] = {
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, signed__),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, unsigned__),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, float__),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, string_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, repeated_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, message_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, entity_id_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(FieldRestriction_default_oneof_instance_, bytes_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FieldRestriction, type_),
  };
  FieldRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      FieldRestriction_descriptor_,
      FieldRestriction::default_instance_,
      FieldRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FieldRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FieldRestriction, _unknown_fields_),
      -1,
      FieldRestriction_default_oneof_instance_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FieldRestriction, _oneof_case_[0]),
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(FieldRestriction));
  RepeatedFieldRestriction_descriptor_ = file->message_type(2);
  static const int RepeatedFieldRestriction_offsets_[9] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RepeatedFieldRestriction, size_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RepeatedFieldRestriction, unique_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(RepeatedFieldRestriction_default_oneof_instance_, signed__),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(RepeatedFieldRestriction_default_oneof_instance_, unsigned__),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(RepeatedFieldRestriction_default_oneof_instance_, float__),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(RepeatedFieldRestriction_default_oneof_instance_, string_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(RepeatedFieldRestriction_default_oneof_instance_, entity_id_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(RepeatedFieldRestriction_default_oneof_instance_, bytes_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RepeatedFieldRestriction, type_),
  };
  RepeatedFieldRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      RepeatedFieldRestriction_descriptor_,
      RepeatedFieldRestriction::default_instance_,
      RepeatedFieldRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RepeatedFieldRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RepeatedFieldRestriction, _unknown_fields_),
      -1,
      RepeatedFieldRestriction_default_oneof_instance_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(RepeatedFieldRestriction, _oneof_case_[0]),
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(RepeatedFieldRestriction));
  SignedFieldRestriction_descriptor_ = file->message_type(3);
  static const int SignedFieldRestriction_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedFieldRestriction, limits_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedFieldRestriction, exclude_),
  };
  SignedFieldRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      SignedFieldRestriction_descriptor_,
      SignedFieldRestriction::default_instance_,
      SignedFieldRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedFieldRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(SignedFieldRestriction, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(SignedFieldRestriction));
  UnsignedFieldRestriction_descriptor_ = file->message_type(4);
  static const int UnsignedFieldRestriction_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedFieldRestriction, limits_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedFieldRestriction, exclude_),
  };
  UnsignedFieldRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      UnsignedFieldRestriction_descriptor_,
      UnsignedFieldRestriction::default_instance_,
      UnsignedFieldRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedFieldRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UnsignedFieldRestriction, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(UnsignedFieldRestriction));
  FloatFieldRestriction_descriptor_ = file->message_type(5);
  static const int FloatFieldRestriction_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatFieldRestriction, limits_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatFieldRestriction, exclude_),
  };
  FloatFieldRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      FloatFieldRestriction_descriptor_,
      FloatFieldRestriction::default_instance_,
      FloatFieldRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatFieldRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(FloatFieldRestriction, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(FloatFieldRestriction));
  StringFieldRestriction_descriptor_ = file->message_type(6);
  static const int StringFieldRestriction_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StringFieldRestriction, size_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StringFieldRestriction, exclude_),
  };
  StringFieldRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      StringFieldRestriction_descriptor_,
      StringFieldRestriction::default_instance_,
      StringFieldRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StringFieldRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(StringFieldRestriction, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(StringFieldRestriction));
  EntityIdRestriction_descriptor_ = file->message_type(7);
  static const int EntityIdRestriction_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(EntityIdRestriction, needed_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(EntityIdRestriction, kind_),
  };
  EntityIdRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      EntityIdRestriction_descriptor_,
      EntityIdRestriction::default_instance_,
      EntityIdRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(EntityIdRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(EntityIdRestriction, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(EntityIdRestriction));
  EntityIdRestriction_Kind_descriptor_ = EntityIdRestriction_descriptor_->enum_type(0);
  MessageFieldRestriction_descriptor_ = file->message_type(8);
  static const int MessageFieldRestriction_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MessageFieldRestriction, needed_),
  };
  MessageFieldRestriction_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      MessageFieldRestriction_descriptor_,
      MessageFieldRestriction::default_instance_,
      MessageFieldRestriction_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MessageFieldRestriction, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MessageFieldRestriction, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(MessageFieldRestriction));
  LogOption_descriptor_ = file->enum_type(0);
}

}
}
