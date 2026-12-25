// iblis: std:c++17
// protobuf_AssignDesc_game_5fended_2eproto, as protoc writes it in game_ended.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_ended.pb.h"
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
#include "game_ended.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* GameEnded_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameEnded_reflection_ = NULL;
const ::google::protobuf::Descriptor* GameEnded_GameSessionDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  GameEnded_GameSessionDetails_reflection_ = NULL;

}  // namespace


// 0x0000000143BE7400
void protobuf_AssignDesc_game_5fended_2eproto() {
  protobuf_AddDesc_game_5fended_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "game_ended.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_ended.pb.cc"
  GOOGLE_CHECK(file != NULL);
  GameEnded_descriptor_ = file->message_type(0);
  static const int GameEnded_offsets_[7] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, game_session_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, stats_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, inventory_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, skill_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, character_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, game_context_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, user_data_),
  };
  GameEnded_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GameEnded_descriptor_,
      GameEnded::default_instance_,
      GameEnded_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GameEnded));
  GameEnded_GameSessionDetails_descriptor_ = GameEnded_descriptor_->nested_type(0);
  static const int GameEnded_GameSessionDetails_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded_GameSessionDetails, session_duration_ms_),
  };
  GameEnded_GameSessionDetails_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      GameEnded_GameSessionDetails_descriptor_,
      GameEnded_GameSessionDetails::default_instance_,
      GameEnded_GameSessionDetails_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded_GameSessionDetails, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(GameEnded_GameSessionDetails, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(GameEnded_GameSessionDetails));
}

}
}
}
}
