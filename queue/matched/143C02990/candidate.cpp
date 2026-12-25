// iblis: std:c++17
// protobuf_AddDesc_item_5fbought_2eproto, as protoc writes it in item_bought.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_bought.pb.h"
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
#include "item_bought.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemBought_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemBought_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_item_5fbought_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ItemBought_descriptor_, &ItemBought::default_instance());
}

}  // namespace

// 0x0000000143C02990
void protobuf_AddDesc_item_5fbought_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_bought.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_bought.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fitem_5fdetailed_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\021item_bought.proto\022 Blizzard.Telemetry."
    "Fenway.Client\032\032telemetry_extensions.prot"
    "o\032\026common_user_data.proto\032 common_item_d"
    "etailed_state.proto\032\031common_game_context"
    ".proto\"\206\002\n\nItemBought\022=\n\tuser_data\030\001 \001(\013"
    "2*.Blizzard.Telemetry.Fenway.Client.User"
    "Data\022C\n\014item_details\030\002 \001(\0132-.Blizzard.Te"
    "lemetry.Fenway.Client.ItemDetails\022C\n\014gam"
    "e_context\030\003 \001(\0132-.Blizzard.Telemetry.Fen"
    "way.Client.GameContext\022\026\n\016purchase_price"
    "\030\004 \001(\004\022\016\n\006gamble\030\005 \001(\010:\007\302\314%\003\240\006\000B\020\302\314%\014\n\nI"
    "temBought", 449);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "item_bought.proto", &protobuf_RegisterTypes);
  ItemBought::default_instance_ = new ItemBought();
  ItemBought::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_item_5fbought_2eproto);
}

}
}
}
}
