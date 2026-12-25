// iblis: std:c++17
// protobuf_AddDesc_telemetry_5fextensions_2eproto, as protoc writes it in telemetry_extensions.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "telemetry_extensions.pb.h"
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
#include "telemetry_extensions.ltcg.h"

namespace Blizzard {
namespace Telemetry {

namespace {

const ::google::protobuf::Descriptor* FileOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FileOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* MessageOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MessageOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogMessageOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogMessageOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* FieldOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FieldOptions_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogFieldOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogFieldOptions_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_telemetry_5fextensions_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FileOptions_descriptor_, &FileOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MessageOptions_descriptor_, &MessageOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogMessageOptions_descriptor_, &LogMessageOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    FieldOptions_descriptor_, &FieldOptions::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LogFieldOptions_descriptor_, &LogFieldOptions::default_instance());
}

}  // namespace

// 0x0000000144FACEB0
void protobuf_AddDesc_telemetry_5fextensions_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::protobuf_AddDesc_google_2fprotobuf_2fdescriptor_2eproto();   // 0x0000000145729230
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\032telemetry_extensions.proto\022\022Blizzard.T"
    "elemetry\032 google/protobuf/descriptor.pro"
    "to\"(\n\013FileOptions\022\031\n\021telemetry_message\030\001"
    " \001(\t\"\256\001\n\016MessageOptions\022\020\n\010realtime\030d \001("
    "\010\022\021\n\010longterm\030\226\001 \001(\010\022\023\n\nmetric_set\030\310\001 \001("
    "\010\022\017\n\006metric\030\311\001 \001(\010\022\033\n\022entity_time_series"
    "\030\255\002 \001(\010\022\020\n\007logging\030\221\003 \001(\010\022\024\n\013attribution"
    "\030\365\003 \001(\t\022\014\n\003crm\030\331\004 \001(\t\"2\n\021LogMessageOptio"
    "ns\022\014\n\004grok\030\001 \001(\t\022\017\n\007is_json\030\002 \001(\010\"\205\001\n\014Fi"
    "eldOptions\022\023\n\013mapped_type\030\001 \001(\t\022\030\n\020elast"
    "ic_analyzer\030d \001(\t\022\021\n\010realtime\030\310\001 \001(\010\022\032\n\021"
    "elastic_path_move\030\254\002 \001(\t\022\027\n\016crm_field_na"
    "me\030\220\003 \001(\t\"\'\n\017LogFieldOptions\022\024\n\014syslog_f"
    "ield\030\001 \001(\t:]\n\024TelemetryFileOptions\022\034.goo"
    "gle.protobuf.FileOptions\030\310\331\004 \001(\0132\037.Blizz"
    "ard.Telemetry.FileOptions:f\n\027TelemetryMe"
    "ssageOptions\022\037.google.protobuf.MessageOp"
    "tions\030\310\331\004 \001(\0132\".Blizzard.Telemetry.Messa"
    "geOptions:l\n\032TelemetryLogMessageOptions\022"
    "\037.google.protobuf.MessageOptions\030\311\331\004 \001(\013"
    "2%.Blizzard.Telemetry.LogMessageOptions:"
    "`\n\025TelemetryFieldOptions\022\035.google.protob"
    "uf.FieldOptions\030\310\331\004 \001(\0132 .Blizzard.Telem"
    "etry.FieldOptions:f\n\030TelemetryLogFieldOp"
    "tions\022\035.google.protobuf.FieldOptions\030\311\331\004"
    " \001(\0132#.Blizzard.Telemetry.LogFieldOption"
    "sB \n\034com.blizzard.telemetry.protoP\001", 1075);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "telemetry_extensions.proto", &protobuf_RegisterTypes);
  FileOptions::default_instance_ = new FileOptions();
  MessageOptions::default_instance_ = new MessageOptions();
  LogMessageOptions::default_instance_ = new LogMessageOptions();
  FieldOptions::default_instance_ = new FieldOptions();
  LogFieldOptions::default_instance_ = new LogFieldOptions();
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::FileOptions::default_instance(),
    77000, 11, false, false,
    &::Blizzard::Telemetry::FileOptions::default_instance());
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::MessageOptions::default_instance(),
    77000, 11, false, false,
    &::Blizzard::Telemetry::MessageOptions::default_instance());
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::MessageOptions::default_instance(),
    77001, 11, false, false,
    &::Blizzard::Telemetry::LogMessageOptions::default_instance());
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::FieldOptions::default_instance(),
    77000, 11, false, false,
    &::Blizzard::Telemetry::FieldOptions::default_instance());
  ::google::protobuf::internal::ExtensionSet::RegisterMessageExtension(
    &::google::protobuf::FieldOptions::default_instance(),
    77001, 11, false, false,
    &::Blizzard::Telemetry::LogFieldOptions::default_instance());
  TelemetryFileOptions = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::FileOptions, ::google::protobuf::internal::MessageTypeTraits< ::Blizzard::Telemetry::FileOptions >, 11, false >(kTelemetryFileOptionsFieldNumber, ::Blizzard::Telemetry::FileOptions::default_instance());
  TelemetryMessageOptions = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::MessageOptions, ::google::protobuf::internal::MessageTypeTraits< ::Blizzard::Telemetry::MessageOptions >, 11, false >(kTelemetryMessageOptionsFieldNumber, ::Blizzard::Telemetry::MessageOptions::default_instance());
  TelemetryLogMessageOptions = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::MessageOptions, ::google::protobuf::internal::MessageTypeTraits< ::Blizzard::Telemetry::LogMessageOptions >, 11, false >(kTelemetryLogMessageOptionsFieldNumber, ::Blizzard::Telemetry::LogMessageOptions::default_instance());
  TelemetryFieldOptions = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::FieldOptions, ::google::protobuf::internal::MessageTypeTraits< ::Blizzard::Telemetry::FieldOptions >, 11, false >(kTelemetryFieldOptionsFieldNumber, ::Blizzard::Telemetry::FieldOptions::default_instance());
  TelemetryLogFieldOptions = new ::google::protobuf::internal::ExtensionIdentifier< ::google::protobuf::FieldOptions, ::google::protobuf::internal::MessageTypeTraits< ::Blizzard::Telemetry::LogFieldOptions >, 11, false >(kTelemetryLogFieldOptionsFieldNumber, ::Blizzard::Telemetry::LogFieldOptions::default_instance());
  FileOptions::default_instance_->InitAsDefaultInstance();
  MessageOptions::default_instance_->InitAsDefaultInstance();
  LogMessageOptions::default_instance_->InitAsDefaultInstance();
  FieldOptions::default_instance_->InitAsDefaultInstance();
  LogFieldOptions::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_telemetry_5fextensions_2eproto);
}

}
}
