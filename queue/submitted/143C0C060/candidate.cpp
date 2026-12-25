// iblis: std:c++17
// protobuf_AddDesc_item_5fchronicle_5fadded_2eproto, as protoc writes it in item_chronicle_added.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_chronicle_added.pb.h"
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
#include "item_chronicle_added.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ItemChronicleAdded_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ItemChronicleAdded_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_item_5fchronicle_5fadded_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    ItemChronicleAdded_descriptor_, &ItemChronicleAdded::default_instance());
}

}  // namespace

// 0x0000000143C0C060
void protobuf_AddDesc_item_5fchronicle_5fadded_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_chronicle_added.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_chronicle_added.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\032item_chronicle_added.proto\022 Blizzard.T"
    "elemetry.Fenway.Client\032\032telemetry_extens"
    "ions.proto\032\026common_user_data.proto\032\031comm"
    "on_game_context.proto\"\307\001\n\022ItemChronicleA"
    "dded\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.Telem"
    "etry.Fenway.Client.UserData\022\020\n\010entry_id\030"
    "\002 \001(\r\022\022\n\nentry_type\030\003 \001(\t\022C\n\014game_contex"
    "t\030\004 \001(\0132-.Blizzard.Telemetry.Fenway.Clie"
    "nt.GameContext:\007\302\314%\003\240\006\001B\030\302\314%\024\n\022ItemChron"
    "icleAdded", 369);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "item_chronicle_added.proto", &protobuf_RegisterTypes);
  ItemChronicleAdded::default_instance_ = new ItemChronicleAdded();
  ItemChronicleAdded::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_item_5fchronicle_5fadded_2eproto);
}

}
}
}
}
