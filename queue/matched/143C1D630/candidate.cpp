// iblis: std:c++17
// protobuf_AddDesc_client_5fmouse_5fclick_2eproto, as protoc writes it in client_mouse_click.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_mouse_click.pb.h"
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
#include "client_mouse_click.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* MouseClick_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MouseClick_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* MouseClick_MouseButton_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_client_5fmouse_5fclick_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    MouseClick_descriptor_, &MouseClick::default_instance());
}

}  // namespace

// 0x0000000143C1D630
void protobuf_AddDesc_client_5fmouse_5fclick_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_mouse_click.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_mouse_click.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\030client_mouse_click.proto\022 Blizzard.Tel"
    "emetry.Fenway.Client\032\032telemetry_extensio"
    "ns.proto\032\026common_user_data.proto\"\216\002\n\nMou"
    "seClick\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.Te"
    "lemetry.Fenway.Client.UserData\022\017\n\007mouse_"
    "x\030\002 \001(\005\022\017\n\007mouse_y\030\003 \001(\005\022N\n\014mouse_button"
    "\030\004 \001(\01628.Blizzard.Telemetry.Fenway.Clien"
    "t.MouseClick.MouseButton\022\024\n\014screen_width"
    "\030\005 \001(\005\022\025\n\rscreen_height\030\006 \001(\005\"\"\n\013MouseBu"
    "tton\022\010\n\004Left\020\000\022\t\n\005Right\020\001B\020\302\314%\014\n\nMouseCl"
    "ick", 403);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "client_mouse_click.proto", &protobuf_RegisterTypes);
  MouseClick::default_instance_ = new MouseClick();
  MouseClick::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_client_5fmouse_5fclick_2eproto);
}

}
}
}
}
