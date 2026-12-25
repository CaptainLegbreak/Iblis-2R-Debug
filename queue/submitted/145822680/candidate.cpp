// iblis: std:c++17
// protobuf_AddDesc_item_5fpicked_5fup_2eproto, as protoc writes it in item_picked_up.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_picked_up.pb.h"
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
#include "item_picked_up.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemPickedUp_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemPickedUp_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_item_5fpicked_5fup_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ItemPickedUp_descriptor_, &ItemPickedUp::default_instance());
}

}  // namespace

// 0x0000000145822680
void protobuf_AddDesc_item_5fpicked_5fup_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_picked_up.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_picked_up.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\024item_picked_up.proto\022 Blizzard.Telemet"
    "ry.Fenway.Client\032\032telemetry_extensions.p"
    "roto\032\026common_user_data.proto\032\034common_inv"
    "entory_state.proto\032\031common_game_context."
    "proto\"\321\001\n\014ItemPickedUp\022=\n\tuser_data\030\001 \001("
    "\0132*.Blizzard.Telemetry.Fenway.Client.Use"
    "rData\0224\n\004item\030\002 \001(\0132&.Blizzard.Telemetry"
    ".Fenway.Client.Item\022C\n\014game_context\030\003 \001("
    "\0132-.Blizzard.Telemetry.Fenway.Client.Gam"
    "eContext:\007\302\314%\003\240\006\000B\022\302\314%\016\n\014ItemPickedUp", 397);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "item_picked_up.proto", &protobuf_RegisterTypes);
  ItemPickedUp::default_instance_ = new ItemPickedUp();
  ItemPickedUp::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_item_5fpicked_5fup_2eproto);
}

}
}
}
}
