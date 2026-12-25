// iblis: std:c++17
// protobuf_AssignDesc_client_5fgame_5fopened_2eproto, as protoc writes it in client_game_opened.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_game_opened.pb.h"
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
#include "client_game_opened.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameClientOpened_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientOpened_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameClientOpened_OpeningContext_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientOpened_OpeningContext_reflection_ = NULL;

}  // namespace


// 0x0000000143BCFD60
void protobuf_AssignDesc_client_5fgame_5fopened_2eproto() {
  protobuf_AddDesc_client_5fgame_5fopened_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "client_game_opened.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_opened.pb.cc"
  GOOGLE_CHECK(file != NULL);
  GameClientOpened_descriptor_ = file->message_type(0);
  static const int GameClientOpened_offsets_[15] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, opening_context_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, cpu_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, gpu_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, memory_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, accessibility_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, audio_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, automap_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, gameplay_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, global_game_creation_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, graphics_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, online_game_creation_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, ui_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, total_offline_characters_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, total_online_characters_),
  };
  GameClientOpened_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GameClientOpened_descriptor_,
      GameClientOpened::default_instance_,
      GameClientOpened_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GameClientOpened));
  GameClientOpened_OpeningContext_descriptor_ = GameClientOpened_descriptor_->nested_type(0);
  static const int GameClientOpened_OpeningContext_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened_OpeningContext, opened_at_timestamp_),
  };
  GameClientOpened_OpeningContext_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GameClientOpened_OpeningContext_descriptor_,
      GameClientOpened_OpeningContext::default_instance_,
      GameClientOpened_OpeningContext_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened_OpeningContext, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientOpened_OpeningContext, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GameClientOpened_OpeningContext));
}

}
}
}
}
