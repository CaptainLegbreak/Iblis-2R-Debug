// iblis: std:c++17
// protobuf_AddDesc_client_5fchanged_5finput_5fmethod_2eproto, as protoc writes it in client_changed_input_method.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_changed_input_method.pb.h"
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
#include "client_changed_input_method.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ChangedInputMethod_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChangedInputMethod_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChangedInputMethod_InputMethodUsage_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChangedInputMethod_InputMethodUsage_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_client_5fchanged_5finput_5fmethod_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChangedInputMethod_descriptor_, &ChangedInputMethod::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ChangedInputMethod_InputMethodUsage_descriptor_, &ChangedInputMethod_InputMethodUsage::default_instance());
}

}  // namespace

// 0x0000000143C1F6F0
void protobuf_AddDesc_client_5fchanged_5finput_5fmethod_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_changed_input_method.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_changed_input_method.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n!client_changed_input_method.proto\022 Bli"
    "zzard.Telemetry.Fenway.Client\032\032telemetry"
    "_extensions.proto\032\026common_user_data.prot"
    "o\032\031common_game_context.proto\"\222\003\n\022Changed"
    "InputMethod\022=\n\tuser_data\030\001 \001(\0132*.Blizzar"
    "d.Telemetry.Fenway.Client.UserData\022a\n\022in"
    "put_method_usage\030\002 \001(\0132E.Blizzard.Teleme"
    "try.Fenway.Client.ChangedInputMethod.Inp"
    "utMethodUsage\022C\n\014game_context\030\003 \001(\0132-.Bl"
    "izzard.Telemetry.Fenway.Client.GameConte"
    "xt\032\213\001\n\020InputMethodUsage\022\030\n\020new_input_met"
    "hod\030\001 \001(\t\022\035\n\025previous_input_method\030\002 \001(\t"
    "\022&\n\036previous_input_use_duration_ms\030\003 \001(\004"
    "\022\026\n\016open_ui_panels\030\004 \003(\t:\007\302\314%\003\240\006\000B\030\302\314%\024\n"
    "\022ChangedInputMethod", 579);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "client_changed_input_method.proto", &protobuf_RegisterTypes);
  ChangedInputMethod::default_instance_ = new ChangedInputMethod();
  ChangedInputMethod_InputMethodUsage::default_instance_ = new ChangedInputMethod_InputMethodUsage();
  ChangedInputMethod::default_instance_->InitAsDefaultInstance();
  ChangedInputMethod_InputMethodUsage::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_client_5fchanged_5finput_5fmethod_2eproto);
}

}
}
}
}
