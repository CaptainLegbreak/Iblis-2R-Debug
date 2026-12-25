// iblis: std:c++17
// protobuf_AssignDesc_client_5fgame_5fclosed_2eproto, as protoc writes it in client_game_closed.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_game_closed.pb.h"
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
#include "client_game_closed.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameClientClosed_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientClosed_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameClientClosed_ClosingContext_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameClientClosed_ClosingContext_reflection_ = NULL;

}  // namespace


// 0x0000000143BC7620
void protobuf_AssignDesc_client_5fgame_5fclosed_2eproto() {
  protobuf_AddDesc_client_5fgame_5fclosed_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "client_game_closed.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_game_closed.pb.cc"
  GOOGLE_CHECK(file != NULL);
  GameClientClosed_descriptor_ = file->message_type(0);
  static const int GameClientClosed_offsets_[13] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, closing_context_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, cpu_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, gpu_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, memory_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, accessibility_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, audio_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, automap_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, gameplay_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, global_game_creation_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, graphics_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, online_game_creation_settings_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, ui_settings_),
  };
  GameClientClosed_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GameClientClosed_descriptor_,
      GameClientClosed::default_instance_,
      GameClientClosed_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GameClientClosed));
  GameClientClosed_ClosingContext_descriptor_ = GameClientClosed_descriptor_->nested_type(0);
  static const int GameClientClosed_ClosingContext_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed_ClosingContext, closed_at_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed_ClosingContext, duration_open_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed_ClosingContext, location_closed_from_),
  };
  GameClientClosed_ClosingContext_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GameClientClosed_ClosingContext_descriptor_,
      GameClientClosed_ClosingContext::default_instance_,
      GameClientClosed_ClosingContext_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed_ClosingContext, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameClientClosed_ClosingContext, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GameClientClosed_ClosingContext));
}

}
}
}
}
