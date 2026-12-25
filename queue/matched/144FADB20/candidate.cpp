// iblis: std:c++17
// protobuf_ShutdownFile_telemetry_5fextensions_2eproto, as protoc writes it in telemetry_extensions.pb.cc.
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


// 0x0000000144FADB20
void protobuf_ShutdownFile_telemetry_5fextensions_2eproto() {
  delete FileOptions::default_instance_;
  delete FileOptions_reflection_;
  delete MessageOptions::default_instance_;
  delete MessageOptions_reflection_;
  delete LogMessageOptions::default_instance_;
  delete LogMessageOptions_reflection_;
  delete FieldOptions::default_instance_;
  delete FieldOptions_reflection_;
  delete LogFieldOptions::default_instance_;
  delete LogFieldOptions_reflection_;
  delete TelemetryFileOptions;   // 0x000000014B89BB10
  delete TelemetryMessageOptions;   // 0x000000014B89BB18
  delete TelemetryLogMessageOptions;   // 0x000000014B89BB20
  delete TelemetryFieldOptions;   // 0x000000014B89BB28
  delete TelemetryLogFieldOptions;   // 0x000000014B89BB30
}

}
}
