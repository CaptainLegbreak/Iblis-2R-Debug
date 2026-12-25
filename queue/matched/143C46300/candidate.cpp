// iblis: std:c++17
// protobuf_AddDesc_common_5finventory_5fstate_2eproto, as protoc writes it in common_inventory_state.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_inventory_state.pb.h"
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
#include "common_inventory_state.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* Item_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Item_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* Item_Quality_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* Item_Container_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* Item_EquippedSlot_descriptor_ = NULL;
const ::google::protobuf::Descriptor* InventoryState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  InventoryState_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_common_5finventory_5fstate_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Item_descriptor_, &Item::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    InventoryState_descriptor_, &InventoryState::default_instance());
}

}  // namespace

// 0x0000000143C46300
void protobuf_AddDesc_common_5finventory_5fstate_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_inventory_state.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_inventory_state.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\034common_inventory_state.proto\022 Blizzard"
    ".Telemetry.Fenway.Client\"\312\005\n\004Item\022\n\n\002id\030"
    "\001 \001(\r\022\021\n\titem_code\030\002 \001(\t\022\?\n\007quality\030\003 \001("
    "\0162..Blizzard.Telemetry.Fenway.Client.Ite"
    "m.Quality\022C\n\tcontainer\030\004 \001(\01620.Blizzard."
    "Telemetry.Fenway.Client.Item.Container\022J"
    "\n\requipped_slot\030\005 \001(\01623.Blizzard.Telemet"
    "ry.Fenway.Client.Item.EquippedSlot\"v\n\007Qu"
    "ality\022\007\n\003Any\020\000\022\007\n\003Low\020\001\022\n\n\006Normal\020\002\022\010\n\004H"
    "igh\020\003\022\t\n\005Magic\020\004\022\007\n\003Set\020\005\022\010\n\004Rare\020\006\022\n\n\006U"
    "nique\020\007\022\013\n\007Crafted\020\010\022\014\n\010Tempered\020\t\"\223\001\n\tC"
    "ontainer\022\010\n\004None\020\000\022\014\n\010BackPack\020\001\022\010\n\004Belt"
    "\020\002\022\010\n\004Body\020\003\022\014\n\010Hireling\020\004\022\020\n\014PrivateSta"
    "sh\020\005\022\017\n\013SharedStash\020\006\022\023\n\017TransmogrifyBox"
    "\020\007\022\024\n\020TradeInteraction\020\010\"\302\001\n\014EquippedSlo"
    "t\022\t\n\005Empty\020\000\022\010\n\004Head\020\001\022\010\n\004Neck\020\002\022\t\n\005Tors"
    "o\020\003\022\014\n\010RightArm\020\004\022\013\n\007LeftArm\020\005\022\r\n\tRightH"
    "and\020\006\022\014\n\010LeftHand\020\007\022\t\n\005Waist\020\010\022\010\n\004Feet\020\t"
    "\022\n\n\006Gloves\020\n\022\027\n\023RightArmAlternative\020\013\022\026\n"
    "\022LeftArmAlternative\020\014\"\205\001\n\016InventoryState"
    "\0225\n\005items\030\001 \003(\0132&.Blizzard.Telemetry.Fen"
    "way.Client.Item\022\024\n\014gold_carried\030\002 \001(\004\022\021\n"
    "\tgold_bank\030\003 \001(\004\022\023\n\013charm_count\030\004 \001(\r", 917);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "common_inventory_state.proto", &protobuf_RegisterTypes);
  Item::default_instance_ = new Item();
  InventoryState::default_instance_ = new InventoryState();
  Item::default_instance_->InitAsDefaultInstance();
  InventoryState::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_common_5finventory_5fstate_2eproto);
}

}
}
}
}
