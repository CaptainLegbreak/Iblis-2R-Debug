// iblis: std:c++17
// protobuf_AddDesc_settings_5fgame_5fglobal_5fcreation_2eproto, as protoc writes it in settings_game_global_creation.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_global_creation.pb.h"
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
#include "settings_game_global_creation.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GlobalGameCreationSettings_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GlobalGameCreationSettings_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_settings_5fgame_5fglobal_5fcreation_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GlobalGameCreationSettings_descriptor_, &GlobalGameCreationSettings::default_instance());
}

}  // namespace

// 0x0000000143C32230
void protobuf_AddDesc_settings_5fgame_5fglobal_5fcreation_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_global_creation.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\settings_game_global_creation.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n#settings_game_global_creation.proto\022 B"
    "lizzard.Telemetry.Fenway.Client\"7\n\032Globa"
    "lGameCreationSettings\022\031\n\021item_drop_spaci"
    "ng\030\001 \001(\t", 128);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "settings_game_global_creation.proto", &protobuf_RegisterTypes);
  GlobalGameCreationSettings::default_instance_ = new GlobalGameCreationSettings();
  GlobalGameCreationSettings::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_settings_5fgame_5fglobal_5fcreation_2eproto);
}

}
}
}
}
