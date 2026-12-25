// iblis: std:c++17
// protobuf_AddDesc_common_5fstat_5fentry_2eproto, as protoc writes it in common_stat_entry.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_stat_entry.pb.h"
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
#include "common_stat_entry.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* StatEntry_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  StatEntry_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_common_5fstat_5fentry_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    StatEntry_descriptor_, &StatEntry::default_instance());
}

}  // namespace

// 0x0000000143C4A920
void protobuf_AddDesc_common_5fstat_5fentry_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_stat_entry.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_stat_entry.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\027common_stat_entry.proto\022 Blizzard.Tele"
    "metry.Fenway.Client\"4\n\tStatEntry\022\n\n\002id\030\001"
    " \001(\r\022\014\n\004name\030\002 \001(\t\022\r\n\005value\030\003 \001(\003", 113);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "common_stat_entry.proto", &protobuf_RegisterTypes);
  StatEntry::default_instance_ = new StatEntry();
  StatEntry::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_common_5fstat_5fentry_2eproto);
}

}
}
}
}
