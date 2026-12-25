// iblis: std:c++17
// protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto, as protoc writes it in presence_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/presence_types.pb.h"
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
#include "bgs/low/pb/client/presence_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* RichPresenceLocalizationKey_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RichPresenceLocalizationKey_reflection_ = NULL;
const ::google::protobuf::Descriptor* FieldKey_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FieldKey_reflection_ = NULL;
const ::google::protobuf::Descriptor* Field_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Field_reflection_ = NULL;
const ::google::protobuf::Descriptor* FieldOperation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FieldOperation_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* FieldOperation_OperationType_descriptor_ = NULL;
const ::google::protobuf::Descriptor* PresenceState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PresenceState_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelState_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    RichPresenceLocalizationKey_descriptor_, &RichPresenceLocalizationKey::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FieldKey_descriptor_, &FieldKey::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Field_descriptor_, &Field::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FieldOperation_descriptor_, &FieldOperation::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PresenceState_descriptor_, &PresenceState::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChannelState_descriptor_, &ChannelState::default_instance());
}

}  // namespace

// 0x0000000144BBFD40
void protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fattribute_5ftypes_2eproto();
  ::bgs::protocol::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fentity_5ftypes_2eproto();
  ::bgs::protocol::channel::v1::protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fchannel_5ftypes_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n&bgs/low/pb/client/presence_types.proto"
    "\022\030bgs.protocol.presence.v1\032\'bgs/low/pb/c"
    "lient/attribute_types.proto\032$bgs/low/pb/"
    "client/entity_types.proto\032%bgs/low/pb/cl"
    "ient/channel_types.proto\"W\n\033RichPresence"
    "LocalizationKey\022\017\n\007program\030\001 \002(\007\022\016\n\006stre"
    "am\030\002 \002(\007\022\027\n\017localization_id\030\003 \002(\r\"L\n\010Fie"
    "ldKey\022\017\n\007program\030\001 \002(\r\022\r\n\005group\030\002 \002(\r\022\r\n"
    "\005field\030\003 \002(\r\022\021\n\tunique_id\030\004 \001(\004\"^\n\005Field"
    "\022/\n\003key\030\001 \002(\0132\".bgs.protocol.presence.v1"
    ".FieldKey\022$\n\005value\030\002 \002(\0132\025.bgs.protocol."
    "Variant\"\265\001\n\016FieldOperation\022.\n\005field\030\001 \002("
    "\0132\037.bgs.protocol.presence.v1.Field\022N\n\top"
    "eration\030\002 \001(\01626.bgs.protocol.presence.v1"
    ".FieldOperation.OperationType:\003SET\"#\n\rOp"
    "erationType\022\007\n\003SET\020\000\022\t\n\005CLEAR\020\001\"}\n\rPrese"
    "nceState\022)\n\tentity_id\030\001 \001(\0132\026.bgs.protoc"
    "ol.EntityId\022A\n\017field_operation\030\002 \003(\0132(.b"
    "gs.protocol.presence.v1.FieldOperation\"\356"
    "\001\n\014ChannelState\022)\n\tentity_id\030\001 \001(\0132\026.bgs"
    ".protocol.EntityId\022A\n\017field_operation\030\002 "
    "\003(\0132(.bgs.protocol.presence.v1.FieldOper"
    "ation\022\017\n\007healing\030\003 \001(\0102_\n\010presence\022%.bgs"
    ".protocol.channel.v1.ChannelState\030e \001(\0132"
    "&.bgs.protocol.presence.v1.ChannelState", 999);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "bgs/low/pb/client/presence_types.proto", &protobuf_RegisterTypes);
  RichPresenceLocalizationKey::default_instance_ = new RichPresenceLocalizationKey();
  FieldKey::default_instance_ = new FieldKey();
  Field::default_instance_ = new Field();
  FieldOperation::default_instance_ = new FieldOperation();
  PresenceState::default_instance_ = new PresenceState();
  ChannelState::default_instance_ = new ChannelState();
  ChannelState::presence = new ::google::protobuf::internal::ExtensionIdentifier< ::bgs::protocol::channel::v1::ChannelState, ::google::protobuf::internal::MessageTypeTraits< ::bgs::protocol::presence::v1::ChannelState >, 11, false >(ChannelState::kPresenceFieldNumber, ::bgs::protocol::presence::v1::ChannelState::default_instance());
  RichPresenceLocalizationKey::default_instance_->InitAsDefaultInstance();
  FieldKey::default_instance_->InitAsDefaultInstance();
  Field::default_instance_->InitAsDefaultInstance();
  FieldOperation::default_instance_->InitAsDefaultInstance();
  PresenceState::default_instance_->InitAsDefaultInstance();
  ChannelState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::bgs::protocol::channel::v1::ChannelState::default_instance(),
    101, 11, false, false,
    &::bgs::protocol::presence::v1::ChannelState::default_instance());
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto);
}

}
}
}
}
