// iblis: std:c++17
// protobuf_AddDesc_item_5fimbued_2eproto, as protoc writes it in item_imbued.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_imbued.pb.h"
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
#include "item_imbued.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemImbued_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemImbued_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_item_5fimbued_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ItemImbued_descriptor_, &ItemImbued::default_instance());
}

}  // namespace

// 0x000000014581F000
void protobuf_AddDesc_item_5fimbued_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_imbued.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_imbued.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\021item_imbued.proto\022 Blizzard.Telemetry."
    "Fenway.Client\032\032telemetry_extensions.prot"
    "o\032\026common_user_data.proto\032\034common_invent"
    "ory_state.proto\032\031common_game_context.pro"
    "to\"\317\001\n\nItemImbued\022=\n\tuser_data\030\001 \001(\0132*.B"
    "lizzard.Telemetry.Fenway.Client.UserData"
    "\0224\n\004item\030\002 \001(\0132&.Blizzard.Telemetry.Fenw"
    "ay.Client.Item\022C\n\014game_context\030\003 \001(\0132-.B"
    "lizzard.Telemetry.Fenway.Client.GameCont"
    "ext:\007\302\314%\003\240\006\000B\020\302\314%\014\n\nItemImbued", 390);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "item_imbued.proto", &protobuf_RegisterTypes);
  ItemImbued::default_instance_ = new ItemImbued();
  ItemImbued::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_item_5fimbued_2eproto);
}

}
}
}
}
