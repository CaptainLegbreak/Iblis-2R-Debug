// iblis: std:c++17
// protobuf_AddDesc_common_5fitem_5fdetailed_5fstate_2eproto, as protoc writes it in common_item_detailed_state.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_item_detailed_state.pb.h"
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
#include "common_item_detailed_state.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemDetails_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* ItemDetails_Container_descriptor_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_common_5fitem_5fdetailed_5fstate_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ItemDetails_descriptor_, &ItemDetails::default_instance());
}

}  // namespace

// 0x0000000143BF8D20
void protobuf_AddDesc_common_5fitem_5fdetailed_5fstate_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_item_detailed_state.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_item_detailed_state.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n common_item_detailed_state.proto\022 Bliz"
    "zard.Telemetry.Fenway.Client\"\347\006\n\013ItemDet"
    "ails\022\020\n\010modifier\030\001 \001(\005\022\024\n\014primary_type\030\002"
    " \001(\005\022\027\n\017secondary_types\030\003 \003(\005\022J\n\tcontain"
    "er\030\004 \001(\01627.Blizzard.Telemetry.Fenway.Cli"
    "ent.ItemDetails.Container\022\025\n\requipped_sl"
    "ot\030\005 \001(\r\022\014\n\004code\030\006 \001(\t\022\033\n\023rare_prefix_na"
    "me_id\030\007 \001(\r\022\033\n\023rare_suffix_name_id\030\010 \001(\r"
    "\022\034\n\024bonus_prefix_name_id\030\t \001(\r\022\034\n\024magic_"
    "prefix_name_id\030\n \003(\r\022\034\n\024magic_suffix_nam"
    "e_id\030\013 \003(\r\022\016\n\006broken\030\014 \001(\010\022\020\n\010ethereal\030\r"
    " \001(\010\022\020\n\010socketed\030\016 \001(\010\022\021\n\tthrowable\030\017 \001("
    "\010\022\022\n\ndurability\030\020 \001(\010\022\026\n\016max_durability\030"
    "\021 \001(\005\022\031\n\021requires_strength\030\022 \001(\010\022\032\n\022requ"
    "ires_dexterity\030\023 \001(\010\022\026\n\016requires_level\030\024"
    " \001(\010\022\035\n\025min_level_requirement\030\025 \001(\005\022\035\n\025s"
    "trength_mod_required\030\026 \001(\005\022\036\n\026dexterity_"
    "mod_required\030\027 \001(\005\022\020\n\010quantity\030\030 \001(\r\022\014\n\004"
    "cost\030\031 \001(\r\022\027\n\017base_max_damage\030\032 \001(\005\022\027\n\017b"
    "ase_min_damage\030\033 \001(\005\"\237\001\n\tContainer\022\010\n\004No"
    "ne\020\000\022\014\n\010BackPack\020\001\022\016\n\nPlayerBelt\020\002\022\016\n\nPl"
    "ayerBody\020\003\022\014\n\010Hireling\020\004\022\020\n\014PrivateStash"
    "\020\005\022\017\n\013SharedStash\020\006\022\023\n\017TransmogrifyBox\020\007"
    "\022\024\n\020TradeInteraction\020\010", 942);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "common_item_detailed_state.proto", &protobuf_RegisterTypes);
  ItemDetails::default_instance_ = new ItemDetails();
  ItemDetails::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_common_5fitem_5fdetailed_5fstate_2eproto);
}

}
}
}
}
