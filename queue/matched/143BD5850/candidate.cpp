// iblis: std:c++17
// protobuf_AddDesc_client_5fsettings_5fupdated_2eproto, as protoc writes it in client_settings_updated.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_settings_updated.pb.h"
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
#include "client_settings_updated.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* SettingsUpdated_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SettingsUpdated_reflection_ = NULL;
const ::google::protobuf::Descriptor* SettingsUpdated_SettingOption_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  SettingsUpdated_SettingOption_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_client_5fsettings_5fupdated_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SettingsUpdated_descriptor_, &SettingsUpdated::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    SettingsUpdated_SettingOption_descriptor_, &SettingsUpdated_SettingOption::default_instance());
}

}  // namespace

// 0x0000000143BD5850
void protobuf_AddDesc_client_5fsettings_5fupdated_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_settings_updated.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_settings_updated.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\035client_settings_updated.proto\022 Blizzar"
    "d.Telemetry.Fenway.Client\032\032telemetry_ext"
    "ensions.proto\032\026common_user_data.proto\"\232\002"
    "\n\017SettingsUpdated\022=\n\tuser_data\030\001 \001(\0132*.B"
    "lizzard.Telemetry.Fenway.Client.UserData"
    "\022W\n\016setting_option\030\002 \001(\0132\?.Blizzard.Tele"
    "metry.Fenway.Client.SettingsUpdated.Sett"
    "ingOption\032_\n\rSettingOption\022\023\n\013option_nam"
    "e\030\001 \001(\t\022\021\n\told_value\030\002 \001(\t\022\021\n\tnew_value\030"
    "\003 \001(\t\022\023\n\013in_frontend\030\004 \001(\010:\016\302\314%\003\240\006\001\302\314%\003\260"
    "\t\001B\025\302\314%\021\n\017SettingsUpdated", 425);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "client_settings_updated.proto", &protobuf_RegisterTypes);
  SettingsUpdated::default_instance_ = new SettingsUpdated();
  SettingsUpdated_SettingOption::default_instance_ = new SettingsUpdated_SettingOption();
  SettingsUpdated::default_instance_->InitAsDefaultInstance();
  SettingsUpdated_SettingOption::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_client_5fsettings_5fupdated_2eproto);
}

}
}
}
}
