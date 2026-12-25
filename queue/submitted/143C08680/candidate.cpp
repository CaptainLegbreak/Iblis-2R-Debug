// iblis: std:c++17
// protobuf_AddDesc_client_5fkeybindings_5fupdated_2eproto, as protoc writes it in client_keybindings_updated.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_keybindings_updated.pb.h"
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
#include "client_keybindings_updated.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* KeybindingsUpdated_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  KeybindingsUpdated_reflection_ = NULL;
const ::google::protobuf::Descriptor* KeybindingsUpdated_KeybindingCommand_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  KeybindingsUpdated_KeybindingCommand_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_client_5fkeybindings_5fupdated_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    KeybindingsUpdated_descriptor_, &KeybindingsUpdated::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    KeybindingsUpdated_KeybindingCommand_descriptor_, &KeybindingsUpdated_KeybindingCommand::default_instance());
}

}  // namespace

// 0x0000000143C08680
void protobuf_AddDesc_client_5fkeybindings_5fupdated_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_keybindings_updated.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_keybindings_updated.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n client_keybindings_updated.proto\022 Bliz"
    "zard.Telemetry.Fenway.Client\032\032telemetry_"
    "extensions.proto\032\026common_user_data.proto"
    "\"\257\002\n\022KeybindingsUpdated\022=\n\tuser_data\030\001 \001"
    "(\0132*.Blizzard.Telemetry.Fenway.Client.Us"
    "erData\022c\n\023keybinding_commands\030\002 \003(\0132F.Bl"
    "izzard.Telemetry.Fenway.Client.Keybindin"
    "gsUpdated.KeybindingCommand\032e\n\021Keybindin"
    "gCommand\022\024\n\014command_name\030\001 \001(\t\022\024\n\014comman"
    "d_type\030\002 \001(\t\022\021\n\told_value\030\003 \001(\r\022\021\n\tnew_v"
    "alue\030\004 \001(\r:\016\302\314%\003\240\006\001\302\314%\003\260\t\001B\030\302\314%\024\n\022Keybin"
    "dingsUpdated", 452);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "client_keybindings_updated.proto", &protobuf_RegisterTypes);
  KeybindingsUpdated::default_instance_ = new KeybindingsUpdated();
  KeybindingsUpdated_KeybindingCommand::default_instance_ = new KeybindingsUpdated_KeybindingCommand();
  KeybindingsUpdated::default_instance_->InitAsDefaultInstance();
  KeybindingsUpdated_KeybindingCommand::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_client_5fkeybindings_5fupdated_2eproto);
}

}
}
}
}
