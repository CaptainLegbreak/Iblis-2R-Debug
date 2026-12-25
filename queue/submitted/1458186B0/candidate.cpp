// iblis: std:c++17
// protobuf_AddDesc_frontend_5flobby_5factivity_5fchanged_2eproto, as protoc writes it in frontend_lobby_activity_changed.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "frontend_lobby_activity_changed.pb.h"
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
#include "frontend_lobby_activity_changed.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* LobbyActivityChanged_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LobbyActivityChanged_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_frontend_5flobby_5factivity_5fchanged_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    LobbyActivityChanged_descriptor_, &LobbyActivityChanged::default_instance());
}

}  // namespace

// 0x00000001458186B0
void protobuf_AddDesc_frontend_5flobby_5factivity_5fchanged_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_lobby_activity_changed.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\frontend_lobby_activity_changed.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n%frontend_lobby_activity_changed.proto\022"
    " Blizzard.Telemetry.Fenway.Client\032\032telem"
    "etry_extensions.proto\032\026common_user_data."
    "proto\"y\n\024LobbyActivityChanged\022=\n\tuser_da"
    "ta\030\001 \001(\0132*.Blizzard.Telemetry.Fenway.Cli"
    "ent.UserData\022\031\n\021duration_spent_ms\030\002 \001(\004:"
    "\007\302\314%\003\240\006\000B\032\302\314%\026\n\024LobbyActivityChanged", 276);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "frontend_lobby_activity_changed.proto", &protobuf_RegisterTypes);
  LobbyActivityChanged::default_instance_ = new LobbyActivityChanged();
  LobbyActivityChanged::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_frontend_5flobby_5factivity_5fchanged_2eproto);
}

}
}
}
}
