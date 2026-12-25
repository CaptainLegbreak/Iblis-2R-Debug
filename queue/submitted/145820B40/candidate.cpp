// iblis: std:c++17
// protobuf_AddDesc_item_5fmoved_2eproto, as protoc writes it in item_moved.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_moved.pb.h"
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
#include "item_moved.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemMoved_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemMoved_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_item_5fmoved_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ItemMoved_descriptor_, &ItemMoved::default_instance());
}

}  // namespace

// 0x0000000145820B40
void protobuf_AddDesc_item_5fmoved_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_moved.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_moved.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\020item_moved.proto\022 Blizzard.Telemetry.F"
    "enway.Client\032\032telemetry_extensions.proto"
    "\032\026common_user_data.proto\032\034common_invento"
    "ry_state.proto\032\031common_game_context.prot"
    "o\"\316\001\n\tItemMoved\022=\n\tuser_data\030\001 \001(\0132*.Bli"
    "zzard.Telemetry.Fenway.Client.UserData\0224"
    "\n\004item\030\002 \001(\0132&.Blizzard.Telemetry.Fenway"
    ".Client.Item\022C\n\014game_context\030\003 \001(\0132-.Bli"
    "zzard.Telemetry.Fenway.Client.GameContex"
    "t:\007\302\314%\003\240\006\000B\017\302\314%\013\n\tItemMoved", 387);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "item_moved.proto", &protobuf_RegisterTypes);
  ItemMoved::default_instance_ = new ItemMoved();
  ItemMoved::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_item_5fmoved_2eproto);
}

}
}
}
}
