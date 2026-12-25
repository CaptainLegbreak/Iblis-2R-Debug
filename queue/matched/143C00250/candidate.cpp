// iblis: std:c++17
// protobuf_AddDesc_item_5ftransmogrified_2eproto, as protoc writes it in item_transmogrified.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_transmogrified.pb.h"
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
#include "item_transmogrified.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemTransmogrified_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemTransmogrified_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_item_5ftransmogrified_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ItemTransmogrified_descriptor_, &ItemTransmogrified::default_instance());
}

}  // namespace

// 0x0000000143C00250
void protobuf_AddDesc_item_5ftransmogrified_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_transmogrified.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_transmogrified.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fitem_5fdetailed_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\031item_transmogrified.proto\022 Blizzard.Te"
    "lemetry.Fenway.Client\032\032telemetry_extensi"
    "ons.proto\032\026common_user_data.proto\032 commo"
    "n_item_detailed_state.proto\032\031common_game"
    "_context.proto\"\251\002\n\022ItemTransmogrified\022=\n"
    "\tuser_data\030\001 \001(\0132*.Blizzard.Telemetry.Fe"
    "nway.Client.UserData\022C\n\014game_context\030\002 \001"
    "(\0132-.Blizzard.Telemetry.Fenway.Client.Ga"
    "meContext\022B\n\013input_items\030\003 \003(\0132-.Blizzar"
    "d.Telemetry.Fenway.Client.ItemDetails\022B\n"
    "\013output_item\030\004 \001(\0132-.Blizzard.Telemetry."
    "Fenway.Client.ItemDetails:\007\302\314%\003\240\006\001B\030\302\314%\024"
    "\n\022ItemTransmogrified", 500);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "item_transmogrified.proto", &protobuf_RegisterTypes);
  ItemTransmogrified::default_instance_ = new ItemTransmogrified();
  ItemTransmogrified::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_item_5ftransmogrified_2eproto);
}

}
}
}
}
