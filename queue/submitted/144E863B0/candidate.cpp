// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto, as protoc writes it in field_options.pb.cc.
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


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    BGSFieldOptions_descriptor_, &BGSFieldOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FieldRestriction_descriptor_, &FieldRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RepeatedFieldRestriction_descriptor_, &RepeatedFieldRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SignedFieldRestriction_descriptor_, &SignedFieldRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    UnsignedFieldRestriction_descriptor_, &UnsignedFieldRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FloatFieldRestriction_descriptor_, &FloatFieldRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    StringFieldRestriction_descriptor_, &StringFieldRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    EntityIdRestriction_descriptor_, &EntityIdRestriction::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MessageFieldRestriction_descriptor_, &MessageFieldRestriction::default_instance());
}

}  // namespace

// 0x0000000144E863B0
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();   // 0x0000000145729230
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2frange_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n7bgs/low/pb/client/global_extensions/fi"
    "eld_options.proto\022\014bgs.protocol\032 google/"
    "protobuf/descriptor.proto\032/bgs/low/pb/cl"
    "ient/global_extensions/range.proto\"\222\001\n\017B"
    "GSFieldOptions\022$\n\003log\030\001 \001(\0162\027.bgs.protoc"
    "ol.LogOption\022\021\n\tshard_key\030\002 \001(\010\022\022\n\nfanou"
    "t_key\030\003 \001(\010\022\033\n\023client_instance_key\030\004 \001(\010"
    "\022\025\n\rrealized_enum\030\005 \001(\t\"\341\003\n\020FieldRestric"
    "tion\0226\n\006signed\030\001 \001(\0132$.bgs.protocol.Sign"
    "edFieldRestrictionH\000\022:\n\010unsigned\030\002 \001(\0132&"
    ".bgs.protocol.UnsignedFieldRestrictionH\000"
    "\0224\n\005float\030\003 \001(\0132#.bgs.protocol.FloatFiel"
    "dRestrictionH\000\0226\n\006string\030\004 \001(\0132$.bgs.pro"
    "tocol.StringFieldRestrictionH\000\022:\n\010repeat"
    "ed\030\005 \001(\0132&.bgs.protocol.RepeatedFieldRes"
    "trictionH\000\0228\n\007message\030\006 \001(\0132%.bgs.protoc"
    "ol.MessageFieldRestrictionH\000\0226\n\tentity_i"
    "d\030\007 \001(\0132!.bgs.protocol.EntityIdRestricti"
    "onH\000\0225\n\005bytes\030\010 \001(\0132$.bgs.protocol.Strin"
    "gFieldRestrictionH\000B\006\n\004type\"\261\003\n\030Repeated"
    "FieldRestriction\022,\n\004size\030\001 \001(\0132\036.bgs.pro"
    "tocol.UnsignedIntRange\022\016\n\006unique\030\002 \001(\010\0226"
    "\n\006signed\030\003 \001(\0132$.bgs.protocol.SignedFiel"
    "dRestrictionH\000\022:\n\010unsigned\030\004 \001(\0132&.bgs.p"
    "rotocol.UnsignedFieldRestrictionH\000\0224\n\005fl"
    "oat\030\005 \001(\0132#.bgs.protocol.FloatFieldRestr"
    "ictionH\000\0226\n\006string\030\006 \001(\0132$.bgs.protocol."
    "StringFieldRestrictionH\000\0226\n\tentity_id\030\007 "
    "\001(\0132!.bgs.protocol.EntityIdRestrictionH\000"
    "\0225\n\005bytes\030\010 \001(\0132$.bgs.protocol.StringFie"
    "ldRestrictionH\000B\006\n\004type\"W\n\026SignedFieldRe"
    "striction\022,\n\006limits\030\001 \001(\0132\034.bgs.protocol"
    ".SignedIntRange\022\017\n\007exclude\030\002 \003(\022\"[\n\030Unsi"
    "gnedFieldRestriction\022.\n\006limits\030\001 \001(\0132\036.b"
    "gs.protocol.UnsignedIntRange\022\017\n\007exclude\030"
    "\002 \003(\004\"R\n\025FloatFieldRestriction\022(\n\006limits"
    "\030\001 \001(\0132\030.bgs.protocol.FloatRange\022\017\n\007excl"
    "ude\030\002 \003(\002\"W\n\026StringFieldRestriction\022,\n\004s"
    "ize\030\001 \001(\0132\036.bgs.protocol.UnsignedIntRang"
    "e\022\017\n\007exclude\030\002 \003(\t\"\302\001\n\023EntityIdRestricti"
    "on\022\016\n\006needed\030\001 \001(\010\0224\n\004kind\030\002 \001(\0162&.bgs.p"
    "rotocol.EntityIdRestriction.Kind\"e\n\004Kind"
    "\022\007\n\003ANY\020\000\022\013\n\007ACCOUNT\020\001\022\020\n\014GAME_ACCOUNT\020\002"
    "\022\033\n\027ACCOUNT_OR_GAME_ACCOUNT\020\003\022\013\n\007SERVICE"
    "\020\004\022\013\n\007CHANNEL\020\005\")\n\027MessageFieldRestricti"
    "on\022\016\n\006needed\030\001 \001(\010* \n\tLogOption\022\n\n\006HIDDE"
    "N\020\001\022\007\n\003HEX\020\002:U\n\rfield_options\022\035.google.p"
    "rotobuf.FieldOptions\030\220\277\005 \001(\0132\035.bgs.proto"
    "col.BGSFieldOptions:N\n\005valid\022\035.google.pr"
    "otobuf.FieldOptions\030\221\277\005 \001(\0132\036.bgs.protoc"
    "ol.FieldRestrictionB!\n\014bgs.protocolB\021Fie"
    "ldOptionsProto", 2054);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/global_extensions/field_options.proto", &protobuf_RegisterTypes);
  BGSFieldOptions::default_instance_ = new BGSFieldOptions();
  FieldRestriction::default_instance_ = new FieldRestriction();
  FieldRestriction_default_oneof_instance_ = new FieldRestrictionOneofInstance();
  RepeatedFieldRestriction::default_instance_ = new RepeatedFieldRestriction();
  RepeatedFieldRestriction_default_oneof_instance_ = new RepeatedFieldRestrictionOneofInstance();
  SignedFieldRestriction::default_instance_ = new SignedFieldRestriction();
  UnsignedFieldRestriction::default_instance_ = new UnsignedFieldRestriction();
  FloatFieldRestriction::default_instance_ = new FloatFieldRestriction();
  StringFieldRestriction::default_instance_ = new StringFieldRestriction();
  EntityIdRestriction::default_instance_ = new EntityIdRestriction();
  MessageFieldRestriction::default_instance_ = new MessageFieldRestriction();
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::FieldOptions::default_instance(),
    90000, 11, false, false,
    &::bgs::protocol::BGSFieldOptions::default_instance());
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::FieldOptions::default_instance(),
    90001, 11, false, false,
    &::bgs::protocol::FieldRestriction::default_instance());
  field_options = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::FieldOptions, ::google::protobuf::internal::MessageTypeTraits< ::bgs::protocol::BGSFieldOptions >, 11, false >(kFieldOptionsFieldNumber, ::bgs::protocol::BGSFieldOptions::default_instance());
  valid = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::FieldOptions, ::google::protobuf::internal::MessageTypeTraits< ::bgs::protocol::FieldRestriction >, 11, false >(kValidFieldNumber, ::bgs::protocol::FieldRestriction::default_instance());
  BGSFieldOptions::default_instance_->InitAsDefaultInstance();
  FieldRestriction::default_instance_->InitAsDefaultInstance();
  RepeatedFieldRestriction::default_instance_->InitAsDefaultInstance();
  SignedFieldRestriction::default_instance_->InitAsDefaultInstance();
  UnsignedFieldRestriction::default_instance_->InitAsDefaultInstance();
  FloatFieldRestriction::default_instance_->InitAsDefaultInstance();
  StringFieldRestriction::default_instance_->InitAsDefaultInstance();
  EntityIdRestriction::default_instance_->InitAsDefaultInstance();
  MessageFieldRestriction::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fglobal_5fextensions_2ffield_5foptions_2eproto);
}

}
}
