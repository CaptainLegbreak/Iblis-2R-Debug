// iblis: std:c++17
// protobuf_AddDesc_player_5freport_2eproto, as protoc writes it in player_report.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "player_report.pb.h"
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
#include "player_report.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* PlayerReport_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayerReport_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_player_5freport_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    PlayerReport_descriptor_, &PlayerReport::default_instance());
}

}  // namespace

// 0x0000000143C23690
void protobuf_AddDesc_player_5freport_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\player_report.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\player_report.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fcharacter_5fdetails_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\023player_report.proto\022 Blizzard.Telemetr"
    "y.Fenway.Client\032\032telemetry_extensions.pr"
    "oto\032\026common_user_data.proto\032\036common_char"
    "acter_details.proto\"\303\001\n\014PlayerReport\022\020\n\010"
    "category\030\001 \001(\t\022\023\n\013description\030\002 \001(\t\022=\n\tu"
    "ser_data\030\003 \001(\0132*.Blizzard.Telemetry.Fenw"
    "ay.Client.UserData\022M\n\021character_details\030"
    "\004 \001(\01322.Blizzard.Telemetry.Fenway.Client"
    ".CharacterDetailsB\022\302\314%\016\n\014PlayerReport", 357);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "player_report.proto", &protobuf_RegisterTypes);
  PlayerReport::default_instance_ = new PlayerReport();
  PlayerReport::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_player_5freport_2eproto);
}

}
}
}
}
