// iblis: std:c++17
// protobuf_AddDesc_item_5ftrade_5fcompleted_2eproto, as protoc writes it in item_trade_completed.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "item_trade_completed.pb.h"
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
#include "item_trade_completed.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* TradeTransactionCompleted_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  TradeTransactionCompleted_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_item_5ftrade_5fcompleted_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    TradeTransactionCompleted_descriptor_, &TradeTransactionCompleted::default_instance());
}

}  // namespace

// 0x0000000145825D00
void protobuf_AddDesc_item_5ftrade_5fcompleted_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_trade_completed.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\item_trade_completed.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::Blizzard::Telemetry::protobuf_AddDesc_telemetry_5fextensions_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fuser_5fdata_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5finventory_5fstate_2eproto();
  ::Blizzard::Telemetry::Fenway::Client::protobuf_AddDesc_common_5fgame_5fcontext_2eproto();
  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\032item_trade_completed.proto\022 Blizzard.T"
    "elemetry.Fenway.Client\032\032telemetry_extens"
    "ions.proto\032\026common_user_data.proto\032\034comm"
    "on_inventory_state.proto\032\031common_game_co"
    "ntext.proto\"\202\003\n\031TradeTransactionComplete"
    "d\022=\n\tuser_data\030\001 \001(\0132*.Blizzard.Telemetr"
    "y.Fenway.Client.UserData\022I\n\031current_play"
    "er_item_offer\030\002 \003(\0132&.Blizzard.Telemetry"
    ".Fenway.Client.Item\022B\n\022other_player_offe"
    "r\030\003 \003(\0132&.Blizzard.Telemetry.Fenway.Clie"
    "nt.Item\022!\n\031current_player_gold_offer\030\004 \001"
    "(\004\022\037\n\027other_player_gold_offer\030\005 \001(\004\022C\n\014g"
    "ame_context\030\006 \001(\0132-.Blizzard.Telemetry.F"
    "enway.Client.GameContext:\016\302\314%\003\240\006\001\302\314%\003\260\t\001"
    "B\037\302\314%\033\n\031TradeTransactionCompleted", 593);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "item_trade_completed.proto", &protobuf_RegisterTypes);
  TradeTransactionCompleted::default_instance_ = new TradeTransactionCompleted();
  TradeTransactionCompleted::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_item_5ftrade_5fcompleted_2eproto);
}

}
}
}
}
