// iblis: std:c++17
// protobuf_AddDesc_common_5fgame_5fcontext_2eproto, as protoc writes it in common_game_context.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_game_context.pb.h"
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
#include "common_game_context.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* Level_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Level_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameContext_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameContext_reflection_ = NULL;

}  // namespace


namespace {

GOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);
__declspec(noinline) void protobuf_AssignDescriptorsOnce() {
  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,
                 &protobuf_AssignDesc_common_5fgame_5fcontext_2eproto);
}

void protobuf_RegisterTypes(const ::google::protobuf::string&) {
  protobuf_AssignDescriptorsOnce();
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    Level_descriptor_, &Level::default_instance());
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedMessage(
    GameContext_descriptor_, &GameContext::default_instance());
}

}  // namespace

// 0x0000000143C14470
void protobuf_AddDesc_common_5fgame_5fcontext_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_game_context.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_game_context.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::google::protobuf::DescriptorPool::InternalAddGeneratedFile(
    "\n\031common_game_context.proto\022 Blizzard.Te"
    "lemetry.Fenway.Client\"!\n\005Level\022\n\n\002id\030\001 \001"
    "(\r\022\014\n\004name\030\002 \001(\t\"\341\002\n\013GameContext\022\021\n\tgame"
    "_type\030\001 \001(\t\022\027\n\017game_difficulty\030\002 \001(\t\022\030\n\014"
    "is_expansion\030\003 \001(\010B\002\030\001\022\021\n\tis_ladder\030\004 \001("
    "\010\022\026\n\016completed_game\030\005 \001(\010\022\026\n\016completing_"
    "act\030\006 \001(\r\022\023\n\013preset_name\030\007 \001(\t\022\023\n\013in_fro"
    "ntend\030\010 \001(\010\022>\n\rcurrent_level\030\t \001(\0132\'.Bli"
    "zzard.Telemetry.Fenway.Client.Level\022\020\n\010p"
    "layer_x\030\n \001(\r\022\020\n\010player_y\030\013 \001(\r\022\021\n\tgame_"
    "seed\030\014 \001(\r\022\022\n\nbiome_name\030\r \001(\t\022\024\n\014game_v"
    "ersion\030\016 \001(\r", 452);
  ::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(
    "common_game_context.proto", &protobuf_RegisterTypes);
  Level::default_instance_ = new Level();
  GameContext::default_instance_ = new GameContext();
  Level::default_instance_->InitAsDefaultInstance();
  GameContext::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_common_5fgame_5fcontext_2eproto);
}

}
}
}
}
